// FUN_0c9fa7a8 @ 0xc9fa7a8  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9fa7a8(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint *unaff_r5;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  iVar3 = *(int *)(param_1 + 0x10);
  piVar4 = *(int **)(iVar3 + 0x20);
  if ((piVar4 == (int *)0x0) || (unaff_r4 = *piVar4, unaff_r4 == 0)) {
    FUN_0ca3dfe4(0x2ccf7d70,0x14c,0);
  }
  else {
    unaff_r5 = (uint *)(unaff_r4 + 0xf8);
    uVar2 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *unaff_r5;
    while( true ) {
      bVar6 = uVar5 == 0x7fffffff;
      if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(unaff_r5), bVar6)) {
        *unaff_r5 = uVar2;
      }
      if ((bVar6) || (uVar2 = FUN_0ca67ca8(unaff_r5), -1 < (int)uVar2)) break;
      if ((uVar2 != 0xfffffffc) && (uVar2 != 0xffffff83)) {
        return uVar2;
      }
      uVar2 = *(uint *)(iRam200b8060 + 0x34);
      uVar5 = *unaff_r5;
    }
    if ((char)piVar4[0x12] == '\0') {
      if (*(int *)(iVar3 + 0xc) == 2) goto LAB_0c9fa82a;
    }
    else if (*(int *)(iVar3 + 0xc) == 1) {
      if (*(char *)(unaff_r4 + 0xe0) != '\0') {
        *(undefined1 *)(unaff_r4 + 0xe2) = 1;
      }
LAB_0c9fa82a:
      FUN_0ca265b8(piVar4 + 2);
      uVar2 = FUN_0ca265b8(piVar4 + 10);
    }
    sVar1 = *(short *)(unaff_r4 + 0xe4);
    if (sVar1 != 0) {
      if ((sVar1 != 1) || (*(char *)(unaff_r4 + 0xe2) == '\0')) {
        *(short *)(unaff_r4 + 0xe4) = sVar1 + -1;
        ExclusiveAccess(unaff_r5);
        bVar6 = *unaff_r5 == (*unaff_r5 & 0x7fffffff);
        if (bVar6) {
          *unaff_r5 = 0x7fffffff;
          uVar2 = 0;
        }
        if (bVar6 && uVar2 == 0) {
          return 0;
        }
        FUN_0ca67ffc(unaff_r5);
        return 0;
      }
      goto LAB_0c9fa85c;
    }
  }
  uVar2 = FUN_0ca3dfe4(0x2ccf7d70,0x172);
LAB_0c9fa85c:
  ExclusiveAccess(unaff_r5);
  bVar6 = *unaff_r5 != (*unaff_r5 & 0x7fffffff);
  if (!bVar6) {
    *unaff_r5 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar6 || uVar2 != 0) {
    FUN_0ca67ffc(unaff_r5);
  }
  FUN_0c9fa200(unaff_r4);
  return 0;
}


