// FUN_0c9eb4a0 @ 0xc9eb4a0  (thumb)

code * FUN_0c9eb4a0(int param_1)

{
  code *pcVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  uint *unaff_r5;
  code *unaff_r6;
  int unaff_r8;
  bool bVar5;
  
  piVar4 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (piVar4 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf6e28,0x84,0);
LAB_0c9eb51c:
    FUN_0ca3dfe4(0x2ccf6e28,0x9f,0);
  }
  else {
    unaff_r5 = (uint *)(piVar4 + 1);
    do {
      bVar5 = *unaff_r5 == 0x7fffffff;
      if ((bVar5) && (bVar5 = (bool)hasExclusiveAccess(unaff_r5), bVar5)) {
        *unaff_r5 = *(uint *)(iRam200b8060 + 0x34);
      }
    } while (((!bVar5) && (iVar2 = FUN_0ca67ca8(unaff_r5), iVar2 < 0)) &&
            ((iVar2 == -4 || (iVar2 == -0x7d))));
    pcVar1 = (code *)*piVar4;
    sVar3 = (short)piVar4[5];
    unaff_r6 = *(code **)(*(int *)pcVar1 + 8);
    unaff_r8 = param_1;
    if (unaff_r6 == (code *)0x0) {
LAB_0c9eb4e4:
      *(short *)(piVar4 + 5) = sVar3 + 1;
      if (0 < (short)(sVar3 + 1)) goto LAB_0c9eb4ee;
      goto LAB_0c9eb51c;
    }
    if (sVar3 != 0) {
      unaff_r6 = (code *)0x0;
      goto LAB_0c9eb4e4;
    }
    pcVar1 = (code *)(*unaff_r6)();
    unaff_r6 = pcVar1;
    if (-1 < (int)pcVar1) {
      sVar3 = (short)piVar4[5];
      goto LAB_0c9eb4e4;
    }
  }
  pcVar1 = (code *)FUN_0c9ef2d8(0xe03,0,0x3947dec9,0x2ce25244,*(int *)(unaff_r8 + 0x10) + 0x24,
                                unaff_r6);
LAB_0c9eb4ee:
  ExclusiveAccess(unaff_r5);
  bVar5 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
  if (!bVar5) {
    *unaff_r5 = 0x7fffffff;
    pcVar1 = (code *)0x0;
  }
  if (bVar5 || pcVar1 != (code *)0x0) {
    FUN_0ca67ffc(unaff_r5);
  }
  return unaff_r6;
}


