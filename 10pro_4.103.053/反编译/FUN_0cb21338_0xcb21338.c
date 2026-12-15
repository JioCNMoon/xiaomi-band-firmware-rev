// FUN_0cb21338 @ 0xcb21338  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0cb21338(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_44 [32];
  undefined2 auStack_24 [2];
  
  FUN_0cb2a138(0x2cd11fe0,0x2cbbff2c,0x2cd13724,0x2ce92b68,0x67a);
  if (param_2 == (char *)0x0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92b68,0x67b,0x2cd14804);
    iVar1 = 99;
  }
  else if (*param_2 == '\x05') {
    FUN_0cb2a138(0x2cd14844,0x2cbbff2c,0x2cd13724,0x2ce92b68,0x67f);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92b68,0x680,2);
    uRam20149fd0 = 2;
    uRam20149fd1 = 2;
    (*pcRam2014a020)();
    iVar1 = 99;
  }
  else if (((byte)(*param_2 - 2U) < 2) && (param_2[1] != '\0')) {
    pcVar5 = param_2 + 1;
    if (param_3 != (undefined4 *)0x0) {
      uVar2 = *(undefined4 *)(param_2 + 0x45);
      uVar3 = *(undefined4 *)(param_2 + 0x49);
      uVar4 = *(undefined4 *)(param_2 + 0x4d);
      *param_3 = *(undefined4 *)(param_2 + 0x41);
      param_3[1] = uVar2;
      param_3[2] = uVar3;
      param_3[3] = uVar4;
    }
    FUN_0cb2a138(0x2cd13ae4,0x2cbbff2c,0x2cd13724,0x2ce92b68,0x68e,pcVar5);
    FUN_0cb2a138(0x2cd13b0c,0x2cbbff2c,0x2cd13724,0x2ce92b68,0x68f,param_3);
    func_0x0cbbb0c0(0x20149f8c,pcVar5);
    func_0x0cbbb0c0(_FUN_0cb21514,pcVar5);
    if (cRam2014a030 != '\0') {
      uRam2014a02f = 0;
    }
    auStack_24[0] = 0;
    FUN_0cb211ac(param_1,auStack_24);
    if (((param_1 == 3) || (cRam2014a02d == '\0')) || (iVar1 = FUN_0cb21154(), iVar1 == 0)) {
      iVar1 = FUN_0cb20350(param_2,auStack_24,0);
      if (iVar1 != 0) {
        FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92b68,0x6ba,0x2cd154e4);
        iVar1 = 99;
      }
    }
    else {
      FUN_0cb2a138(0x2cd154b8,0x2cbbff2c,0x2cd13724,0x2ce92b68,0x69c);
      func_0x0cbbb510(auStack_44,0,0x20);
      FUN_0cb1f80c(0,0,param_2,auStack_24,auStack_44);
      FUN_0cb20350(param_2,auStack_24,auStack_44);
      iVar1 = 0;
    }
  }
  else {
    FUN_0cb2a138(0x2cd1481c,0x2cbbff2c,0x2cd13724,0x2ce92b68,0x687);
    FUN_0cb2a138(0x2cd14458,0x2cd11cc8,0x2cd13724,0x2ce92b68,0x688,4);
    uRam20149fd0 = 2;
    uRam20149fd1 = 4;
    (*pcRam2014a020)();
    iVar1 = 99;
  }
  return iVar1;
}


