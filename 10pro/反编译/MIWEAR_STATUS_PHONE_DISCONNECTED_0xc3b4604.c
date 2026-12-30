// MIWEAR_STATUS_PHONE_DISCONNECTED @ 0xc3b4604  (thumb)

void MIWEAR_STATUS_PHONE_DISCONNECTED
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x43) != '\0') && (cRam2010a156 == '\x01')) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 1;
    FUN_0c130d20(6,0x2cb79c58,0x2cb79bdc,param_1,param_4);
    return;
  }
  iVar1 = (int)cRam2010a151;
  if (iVar1 == -1) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    FUN_0c130d20(6,0x2cb79c68,0x2cb79bdc,param_1,param_4);
    return;
  }
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 10;
    *(undefined1 *)(param_1 + 0x10) = 1;
    FUN_0c130d20(6,0x2cb79c78,0x2cb79bdc,param_1,param_4);
    return;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0c130d20(6,0x2cb79c88,0x2cb79bdc,(int)cRam2010a151,param_4);
  return;
}


