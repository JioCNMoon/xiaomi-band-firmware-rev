// FUN_0c9fa278 @ 0xc9fa278  (thumb)

uint FUN_0c9fa278(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint *unaff_r4;
  int *unaff_r5;
  bool bVar3;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf7d70,0x3e4);
  }
  else {
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      unaff_r5 = (int *)0x200b8060;
      unaff_r4 = (uint *)(piVar2 + 0x3e);
      goto LAB_0c9fa294;
    }
  }
  FUN_0ca3dfe4(0x2ccf7d70,999);
  do {
    uVar1 = FUN_0ca67ca8(unaff_r4);
    if (-1 < (int)uVar1) break;
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return uVar1;
    }
LAB_0c9fa294:
    uVar1 = *unaff_r4;
    bVar3 = uVar1 == 0x7fffffff;
    if ((bVar3) && (bVar3 = (bool)hasExclusiveAccess(unaff_r4), bVar3)) {
      *unaff_r4 = *(uint *)(*unaff_r5 + 0x34);
    }
  } while (!bVar3);
  *(undefined1 *)((int)piVar2 + 0xe2) = 1;
  if ((short)piVar2[0x39] == 0) {
    ExclusiveAccess(unaff_r4);
    bVar3 = *unaff_r4 != (*unaff_r4 & 0x7fffffff);
    if (!bVar3) {
      *unaff_r4 = 0x7fffffff;
      unaff_r5 = (int *)0x0;
    }
    if (bVar3 || unaff_r5 != (int *)0x0) {
      FUN_0ca67ffc(unaff_r4);
    }
    FUN_0c9fa200(piVar2);
  }
  else {
    ExclusiveAccess(unaff_r4);
    bVar3 = *unaff_r4 == (*unaff_r4 & 0x7fffffff);
    if (bVar3) {
      *unaff_r4 = 0x7fffffff;
      uVar1 = 0;
    }
    if (!bVar3 || uVar1 != 0) {
      FUN_0ca67ffc(unaff_r4);
    }
  }
  return 0;
}


