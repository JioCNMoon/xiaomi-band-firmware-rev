// LE_Remove_Device_From_Resolving_List @ 0xc39d668  (thumb)

void LE_Remove_Device_From_Resolving_List(undefined4 *param_1)

{
  uRam200ce7e0 = *param_1;
  uRam200ce7e4 = param_1[1];
  uRam200ce7e8 = param_1[2];
  if (iRam2010b2f8 != 0) {
    LE_Set_Extended_Scan_Response_Data(iRam2010b2f8);
  }
  return;
}


