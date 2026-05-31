/**
 * @file payload.h
 * @brief SlimSat Payload System Header
 * 
 * @details This header file defines the Payload class which manages the
 * SlimSat payload subsystem. It handles sensor operations, measurement
 * collection, data processing, and command execution for the payload sensors
 * 
 * CAPE-Twiggs HSSSI-26 SlimSat Project
 * Copyright (c) 2025, Eric Tapio. All rights reserved.
 * Licensed under the MIT license. See LICENSE file in the project root for full license information.
 */

#ifndef SLIMSAT_PAYLOAD_HEADER
#define SLIMSAT_PAYLOAD_HEADER

#include <Arduino.h>
#include <payload_data.h>


/**
 * @brief SlimSat Payload System Class
 * 
 * @details The Payload class manages the complete payload subsystem including
 * sensor operations, measurement collection, data processing, and optionally any command handling.
 * It can be expanded and customized by the Payload Team as needed for specific
 * mission requirements.
 */
 
class Payload {
private:
	// The private portion of the class can be changed to whatever is needed to tailor 
    // the interface to support the sensor(s) used by the SlimSat Team

public:
	
	// **************************************************
	// The following public interface section shall not be modified.
	// Constructors
	Payload(void);

	void initializePayload(void);
	void performPayloadLoopIteration(PlDataRec& pl_data_rec);

	//
	// **************************************************
};

#endif