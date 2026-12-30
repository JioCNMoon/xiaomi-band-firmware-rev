// FUN_0c3b468c @ 0xc3b468c  (thumb)

undefined4 FUN_0c3b468c(int param_1)

{
  int iVar1;
  
  FUN_0c3b39e4();
  MIWEAR_STATUS_PHONE_DISCONNECTED(param_1);
  if (cRam2010a156 == '\0') {
    if (*(char *)(param_1 + 0x43) != '\0') {
      *(undefined1 *)(param_1 + 0x43) = 0;
      FUN_0c130d20(4,0x2cb79c98,0x2cb79bdc);
    }
  }
  else {
    FUN_0c130d20(6,0x2cb79ca8,0x2cb79bdc);
    FUN_0c3b23cc(*(undefined4 *)(param_1 + 4),0x2cd112bc,0);
  }
  iVar1 = (int)cRam2010a152;
  if (iVar1 == -1) {
    FUN_0c130d20(6,0x2cb79cb4,0x2cb79bdc);
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  else if ((cRam2010a151 == -1) && (cRam2010a156 == '\0')) {
    FUN_0c130d20(6,0x2cb79cc4,0x2cb79bdc);
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x1c) = iVar1;
    FUN_0c130d20(6,0x2cb79cd4,0x2cb79bdc,iVar1);
  }
  iVar1 = (int)sRam2010a154;
  if (iVar1 == -1) {
    FUN_0c130d20(6,0x2cb79ce4,0x2cb79bdc);
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  else if ((cRam2010a151 == -1) && (cRam2010a156 == '\0')) {
    FUN_0c130d20(6,0x2cb79cf4,0x2cb79bdc);
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x20) = iVar1;
    FUN_0c130d20(6,0x2cb79d04,0x2cb79bdc,iVar1);
  }
  FUN_0c3b4054(param_1,3);
  FUN_0c3b4054(param_1,4);
  FUN_0c3b4054(param_1,5);
  return 0;
}


