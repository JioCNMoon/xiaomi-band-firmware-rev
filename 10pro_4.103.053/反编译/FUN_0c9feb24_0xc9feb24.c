// FUN_0c9feb24 @ 0xc9feb24  (thumb)

int FUN_0c9feb24(int param_1)

{
  bool bVar1;
  int iVar2;
  int *unaff_r4;
  int *piVar3;
  uint unaff_r8;
  int unaff_r9;
  int *unaff_r10;
  
  piVar3 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (*piVar3 == 0) {
    FUN_0ca3dfe4(0x2ccf7fbc,0x14d);
LAB_0c9feb9a:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r8 & 0xff);
    }
    FUN_0ca67c64(unaff_r10);
    FUN_0ca57f88(unaff_r4);
  }
  else {
    unaff_r4 = (int *)FUN_0ca58054(0x20);
    if (unaff_r4 == (int *)0x0) {
      return -0xc;
    }
    unaff_r10 = unaff_r4 + 4;
    unaff_r4[1] = -1;
    FUN_0ca46190(unaff_r10,0);
    unaff_r8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      unaff_r8 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iVar2 = piVar3[4];
    if ((iVar2 == 0) && (*(code **)(*piVar3 + 8) != (code *)0x0)) {
      unaff_r9 = (**(code **)(*piVar3 + 8))();
      if (unaff_r9 < 0) goto LAB_0c9feb9a;
      iVar2 = piVar3[4];
    }
    *unaff_r4 = iVar2;
    piVar3[4] = (int)unaff_r4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(unaff_r8 & 0xff);
    }
    unaff_r9 = 0;
    *(int **)(param_1 + 0x14) = unaff_r4;
  }
  return unaff_r9;
}


