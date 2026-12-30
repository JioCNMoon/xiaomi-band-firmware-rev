// QoS_Setup @ 0xc38eaa4  (FUN_0c3a2658)

int QoS_Setup(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c689664(0x818);
  if (iVar1 != 0) {
    Inquiry_Result_with_RSSI(iVar1,param_1);
  }
  return iVar1;
}


