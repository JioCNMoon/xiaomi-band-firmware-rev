// FUN_0c9eb570 @ 0xc9eb570  (thumb)

int * FUN_0c9eb570(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  bool bVar4;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf6e28,0xb3,0);
LAB_0c9eb620:
    FUN_0ca3dfe4(0x2ccf6e28,0xcd,0);
    param_1 = unaff_r9;
  }
  else {
    unaff_r6 = (uint *)(piVar3 + 1);
    do {
      bVar4 = *unaff_r6 == 0x7fffffff;
      if ((bVar4) && (bVar4 = (bool)hasExclusiveAccess(unaff_r6), bVar4)) {
        *unaff_r6 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar4) && (iVar2 = FUN_0ca67ca8(unaff_r6), iVar2 < 0)) &&
            ((iVar2 == -4 || (iVar2 == -0x7d))));
    piVar1 = (int *)*piVar3;
    iVar2 = (int)(short)piVar3[5];
    unaff_r9 = param_1;
    if (*(code **)(*piVar1 + 0xc) == (code *)0x0) {
      unaff_r8 = (int *)0x0;
LAB_0c9eb5ec:
      if (0 < iVar2) {
        *(short *)(piVar3 + 5) = (short)(iVar2 - 1U);
        if (((iVar2 - 1U & 0xffff) == 0) && (*(char *)((int)piVar3 + 0x16) != '\0')) {
          FUN_0ca67c64(unaff_r6);
          FUN_0ca57f88(piVar3);
          *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x20) = 0;
          return (int *)0x0;
        }
        goto LAB_0c9eb5ba;
      }
      goto LAB_0c9eb620;
    }
    if (iVar2 != 1) {
      if (0 < iVar2) {
        unaff_r8 = (int *)0x0;
        *(short *)(piVar3 + 5) = (short)piVar3[5] + -1;
        goto LAB_0c9eb5ba;
      }
      goto LAB_0c9eb620;
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))();
    unaff_r8 = piVar1;
    if (-1 < (int)piVar1) {
      iVar2 = (int)(short)piVar3[5];
      goto LAB_0c9eb5ec;
    }
  }
  piVar1 = (int *)FUN_0c9ef2d8(0xe03,0,0x3947decc,0x2ce25258,*(int *)(param_1 + 0x10) + 0x24,
                               unaff_r8);
LAB_0c9eb5ba:
  ExclusiveAccess(unaff_r6);
  bVar4 = *unaff_r6 != (*unaff_r6 & 0x7fffffff);
  if (!bVar4) {
    *unaff_r6 = 0x7fffffff;
    piVar1 = (int *)0x0;
  }
  if (bVar4 || piVar1 != (int *)0x0) {
    FUN_0ca67ffc(unaff_r6);
  }
  return unaff_r8;
}


