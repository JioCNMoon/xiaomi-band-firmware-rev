// FUN_0c0a528c @ 0xc0a528c  (thumb)

uint FUN_0c0a528c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_1[8] == 0) {
    uVar1 = 0xffff8f00;
  }
  else {
    uVar1 = param_1[0x39];
    if (uVar1 != 0) {
      while (iVar2 = param_1[0x39], iVar2 != 0) {
        uVar1 = (*(code *)param_1[8])
                          (param_1[0xb],param_1[0x32] - iVar2,iVar2,(code *)param_1[8],param_4);
        if ((int)uVar1 < 1) {
          return uVar1;
        }
        if ((uint)param_1[0x39] < uVar1) {
          return 0xffff9400;
        }
        param_1[0x39] = param_1[0x39] - uVar1;
      }
      iVar2 = param_1[0x30];
      if (*(char *)(*param_1 + 5) != '\x01') {
        iVar2 = iVar2 + 8;
      }
      param_1[0x32] = iVar2;
      CaptureBTMsgClient(param_1,param_1[0x12]);
      uVar1 = 0;
    }
  }
  return uVar1;
}


