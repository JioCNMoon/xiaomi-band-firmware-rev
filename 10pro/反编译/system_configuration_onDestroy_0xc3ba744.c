// system_configuration_onDestroy @ 0xc3ba744  (FUN_0c3a2658)

undefined4 system_configuration_onDestroy(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 auStack_1c [2];
  
  Error_onUnregister();
  auStack_1c[0] = 0;
  uVar1 = func_0x0c22965c(0x2cd11304,0,auStack_1c,1,0);
  *(undefined4 *)(param_1 + 8) = uVar1;
  func_0x0c3ba174(param_1,0x2cb7216c);
  iVar2 = (int)cRam2010a157;
  if (iVar2 == -1) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    func_0x0c130d20(6,0x2cb7a584,0x2cb7a3e0);
    if (*(char *)(param_1 + 0x21) == '\0') {
      if (*(char *)(param_1 + 0x14) != '\0') {
        func_0x0c3b25d4(*(undefined4 *)(param_1 + 4),0x2cd46404,0);
        if (*(int *)(param_1 + 0x1c) != 0) {
          FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
          *(undefined4 *)(param_1 + 0x1c) = 0;
        }
        if (*(int *)(param_1 + 0x18) != 0) {
          FUN_0c3b23bc(*(undefined4 *)(param_1 + 4));
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        *(undefined1 *)(param_1 + 0x14) = 0;
        func_0x0c130d20(6,0x2cb7a418,0x2cb7a3e0);
      }
    }
    else {
      func_0x0c3ba570(param_1);
    }
  }
  else {
    iVar4 = iVar2;
    if (iVar2 < 1) {
      iVar4 = 1;
    }
    *(int *)(param_1 + 0x10) = iVar2;
    *(int *)(param_1 + 0xc) = iVar4 + -1;
    func_0x0c130d20(6,0x2cb7a594,0x2cb7a3e0,(int)cRam2010a157);
  }
  bVar3 = bRam2010a158;
  if (bRam2010a158 == 0) {
    func_0x0c130d20(6,0x2cb7a5a4,0x2cb7a3e0);
    if (*(char *)(param_1 + 0x21) != '\0') {
      func_0x0c3ba570(param_1);
      *(undefined1 *)(param_1 + 0x20) = 0;
      return 0;
    }
  }
  else {
    func_0x0c130d20(6,0x2cb7a5b4,0x2cb7a3e0,bRam2010a158);
    bVar3 = bRam2010a158;
    if ((*(char *)(param_1 + 0x21) != '\0') && (bRam2010a158 < *(byte *)(param_1 + 0x20))) {
      func_0x0c3ba570(param_1);
      *(byte *)(param_1 + 0x20) = bRam2010a158;
      return 0;
    }
  }
  *(byte *)(param_1 + 0x20) = bVar3;
  return 0;
}


