// FUN_0c534d9e @ 0xc534d9e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c534d9e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c4c91f8(_FUN_0c534e70,param_4);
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
          if (iVar2 == 0) goto LAB_0c534dea;
        } while (param_2 != iVar3);
      }
      switch(*(undefined1 *)(iVar2 + 1)) {
      case 0:
      case 1:
        FUN_0c534a8c(iVar1);
        return iVar1;
      case 2:
        FUN_0c534698(iVar1);
        return iVar1;
      case 3:
        FUN_0c5343b8(iVar1);
        return iVar1;
      case 4:
        FUN_0c534528(iVar1);
        return iVar1;
      case 5:
        FUN_0c5349e4(iVar1);
        return iVar1;
      default:
        return iVar1;
      }
    }
LAB_0c534dea:
    uVar4 = 0x2cb98ef0;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f080,uVar4);
  FUN_0c130d20(3,0x2cb991c4,0x2cb988f8,0x2cd2f080,param_2);
  return 0;
}


