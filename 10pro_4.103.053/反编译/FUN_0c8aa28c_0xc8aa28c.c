// FUN_0c8aa28c @ 0xc8aa28c  (thumb)

int FUN_0c8aa28c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  
  iVar1 = func_0x0c597298();
  iVar2 = func_0x0c597550(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  iVar3 = func_0x0c596168(iVar1,0x2cdfbb74);
  if (iVar3 != 0) {
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        iVar3 = func_0x0c597210(iVar1,iVar2);
        if ((iVar3 != 0) && (iVar4 = func_0x0c596168(iVar3,0x2cdfbbc8), iVar4 != 0)) {
          return iVar3;
        }
        bVar6 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar6);
    }
    iVar1 = FUN_0c8aada4(iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  piVar5 = (int *)func_0x0c5961e0(0x200eb28c);
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    if (*piVar5 == iVar1) break;
    piVar5 = (int *)func_0x0c596278(0x200eb28c);
  }
                    /* WARNING: Could not recover jumptable at 0x0c8aae22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*(code *)piVar5[5])(iVar1);
  return iVar2;
}


