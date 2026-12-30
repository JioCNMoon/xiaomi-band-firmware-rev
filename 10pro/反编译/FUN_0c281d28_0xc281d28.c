// FUN_0c281d28 @ 0xc281d28  (thumb)

int FUN_0c281d28(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c2a6364();
  if (iVar1 != 0) {
    iVar2 = FUN_0c27f53c(iVar1,param_1);
    if (iVar2 == 0) {
      uVar4 = *param_1;
      piVar3 = (int *)0x2ccf87f8;
      iVar1 = 0x2ccfc66c;
      do {
        FUN_0c27f310(uVar4,iVar1);
        piVar3 = piVar3 + 1;
        iVar1 = *piVar3;
      } while (iVar1 != 0);
    }
    else {
      FUN_0c2a63a0(iVar1);
    }
    FUN_0c281c10(*param_1);
    return iVar2;
  }
  return 7;
}


