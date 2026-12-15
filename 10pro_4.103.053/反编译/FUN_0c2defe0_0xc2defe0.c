// FUN_0c2defe0 @ 0xc2defe0  (thumb)

int FUN_0c2defe0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c3038cc();
  if (iVar1 != 0) {
    iVar2 = FUN_0c2dc8fc(iVar1,param_1);
    if (iVar2 == 0) {
      uVar4 = *param_1;
      piVar3 = (int *)0x2cd997dc;
      iVar1 = 0x2cd9d650;
      do {
        FUN_0c2dc6e8(uVar4,iVar1);
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
      } while (iVar1 != 0);
    }
    else {
      FUN_0c303908(iVar1);
    }
    FUN_0c2deec8(*param_1);
    return iVar2;
  }
  return 7;
}


