// FUN_0ca1fbac @ 0xca1fbac  (thumb)

int FUN_0ca1fbac(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_60 [32];
  undefined1 auStack_40 [32];
  
  iVar1 = FUN_0ca58054(0x38);
  if (iVar1 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf9828,0x2ce2702c);
  }
  else {
    *(undefined4 *)(iVar1 + 0x28) = param_5;
    *(code **)(iVar1 + 0x2c) = param_3;
    *(undefined4 *)(iVar1 + 0x30) = param_4;
    *(undefined4 *)(iVar1 + 8) = param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_2;
    *(undefined4 *)(iVar1 + 0xc) = 0x2ce27040;
    *(undefined1 *)(iVar1 + 0x10) = 1;
    if (param_3 != (code *)0x0) {
      func_0x0cbbb510(auStack_60,0,0x20);
      iVar2 = (*param_3)(auStack_60,auStack_40,0x20,param_5);
      if (0 < iVar2) {
        *(int *)(iVar1 + 0x18) = iVar2;
        *(int *)(iVar1 + 0x1c) = iVar2 >> 0x1f;
      }
    }
    iVar2 = FUN_0ca1deb8(iVar1 + 8);
    if (-1 < iVar2) {
      return iVar1 + 8;
    }
    FUN_0ca57f88(iVar1);
    FUN_0ca4ef40(0xa03,0,0x2ccf9858,0x2ce2702c);
  }
  return 0;
}


