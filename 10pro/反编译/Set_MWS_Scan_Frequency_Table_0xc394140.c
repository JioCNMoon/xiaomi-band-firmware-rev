// Set_MWS_Scan_Frequency_Table @ 0xc394140  (thumb)

void Set_MWS_Scan_Frequency_Table(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_1c [8];
  
  FUN_0c360e74(*param_1,0x2ccdb8c0,0,5);
  hh_mode_state(*param_1,param_1[0x35]);
  param_1[0x35] = 0;
  FUN_0c130d20(3,0x2cb76718,0x2cb71b50,1);
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  FUN_0c6018c4(param_1 + 1,1);
  Set_MWS_Signaling(param_1);
  auStack_1c[0] = 0;
  iVar1 = FUN_0c112640(param_1[0x33],auStack_1c,1);
  if (iVar1 != 1) {
    FUN_0c130d20(6,0x2cb7677c,0x2cb766a0);
  }
  Set_MWS_Transport_Layer(param_1);
  if (-1 < (int)param_1[0x33]) {
    FUN_0c0f9e48();
    param_1[0x33] = 0xffffffff;
  }
  if (-1 < (int)param_1[0x32]) {
    *(undefined1 *)(param_1 + 0x36) = 0;
    FUN_0c2297a0(param_1[0x32],param_1 + 0x36,uRam2cd464e0);
    return;
  }
  FUN_0c130d20(6,0x2cb76734,0x2cb766a0);
  return;
}


