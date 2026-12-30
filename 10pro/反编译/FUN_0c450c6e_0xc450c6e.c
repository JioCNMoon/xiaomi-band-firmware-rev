// FUN_0c450c6e @ 0xc450c6e  (thumb)

int FUN_0c450c6e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c4c91f8(0x2cd1fb4c,param_4);
  func_0x0c4c7d40(iVar1,0);
  if (iVar1 == 0) {
    uVar4 = 0x2cbdfd78;
  }
  else {
    func_0x0c4c91b0(iVar1,0x10);
    iVar2 = func_0x0c4c9050(param_3);
    if (iVar2 != 0) {
      if (param_2 != 0) {
        iVar3 = 0;
        do {
          iVar2 = func_0x0c4c8810(param_3);
          iVar3 = iVar3 + 1;
          if (iVar2 == 0) goto LAB_0c450cba;
        } while (param_2 != iVar3);
      }
      switch(*(undefined1 *)(iVar2 + 1)) {
      case 0:
      case 1:
        FUN_0c450924(iVar1);
        return iVar1;
      case 2:
        FUN_0c4505f0(iVar1);
        return iVar1;
      case 3:
        FUN_0c450480(iVar1);
        return iVar1;
      case 4:
        FUN_0c45075c(iVar1);
        return iVar1;
      case 5:
        goto code_r0x0c450d2c;
      default:
        return iVar1;
      }
    }
LAB_0c450cba:
    uVar4 = 0x2cb98ef0;
  }
  FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1fa40,uVar4);
  FUN_0c130d20(3,0x2cb991c4,0x2cb98d18,0x2cd1fa40,param_2);
  return 0;
code_r0x0c450d2c:
  if (iRam200d0a40 == 0) {
    uVar4 = 0x2cb991a8;
  }
  else {
    func_0x0c4c8770(iVar1,0);
    iVar2 = FUN_0c9d5b40();
    if (iVar2 != 0) {
      func_0x0c4c8628(iVar1,0);
      return iVar1;
    }
    uVar4 = 0x2cb991b8;
  }
  FUN_0c130d20(3,0x2cb98944,0x2cb98d18,0x2cd1fa54,uVar4);
  return iVar1;
}


