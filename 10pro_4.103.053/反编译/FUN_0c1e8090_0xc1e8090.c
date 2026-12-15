// FUN_0c1e8090 @ 0xc1e8090  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca458d6) */
/* WARNING: Removing unreachable block (ram,0x0ca458ee) */
/* WARNING: Removing unreachable block (ram,0x0ca458f6) */
/* WARNING: Removing unreachable block (ram,0x0ca45900) */
/* WARNING: Removing unreachable block (ram,0x0ca4590c) */
/* WARNING: Removing unreachable block (ram,0x0ca45912) */
/* WARNING: Removing unreachable block (ram,0x0ca458fc) */
/* WARNING: Removing unreachable block (ram,0x0ca4591e) */
/* WARNING: Removing unreachable block (ram,0x0ca456c2) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c1e8090(void)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int in_r3;
  int *piVar5;
  uint uVar6;
  int *unaff_r6;
  undefined4 in_cr4;
  undefined4 in_cr12;
  int iStack_28;
  int iStack_24;
  
  iVar2 = FUN_0c914ed4(0x1c);
  if (iVar2 != 0) {
    FUN_0ca457f4(iVar2,0);
    return iVar2;
  }
  piVar3 = (int *)FUN_0ca3dfe4(0x2cbcfed4,0x349,0);
  coprocessor_movefromRt(0xc,6,5,in_cr4,in_cr12);
  if (piVar3 == (int *)0x0) {
    iStack_28 = 0x2cbf0ffc;
    iStack_24 = 0x2cd7a1e4;
    iVar2 = FUN_0ca4ef40(3,0,0x2cbd0224,0x2cbcb8a4);
    return iVar2;
  }
  piVar5 = (int *)&stack0xffffffe0;
  if (piVar3 == (int *)0x0) {
    iVar2 = 0xca4589f;
    uRam00000002 = FUN_0ca3dfe4(0x2ccfce7c,0x58,0);
    if ((uRam00000013 & 0x7fffffff) == 0x7fffffff) {
      return 1;
    }
    uVar6 = uRam00000013 & 0x7fffffff;
    if (uVar6 == 0x7fffffff) {
      uVar6 = 0xffffffff;
    }
    if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
      return 1;
    }
  }
  else {
    if (*(char *)((int)piVar3 + 5) != '\0') {
      uVar6 = piVar3[2] & 0x7fffffff;
      if (uVar6 == 0x7fffffff) {
        uVar6 = 0xffffffff;
      }
      if ((*(uint *)(iRam200b8060 + 0x34) == uVar6) && (*(char *)((int)piVar3 + 5) != '\x02')) {
        return 0x23;
      }
    }
    piVar5 = &iStack_28;
    iStack_28 = in_r3;
    iStack_24 = iVar2;
    if (piVar3 == (int *)0x0) {
      FUN_0ca3dfe4(0x2ccfce14,0x9e,0);
LAB_0ca4565a:
      piVar3[6] = in_r3;
      FUN_0ca6818c(unaff_r6,1);
      return 0x82;
    }
    if ((int)((uint)*(byte *)(piVar3 + 1) << 0x1e) < 0) {
      return 0x82;
    }
    uVar6 = piVar3[2] & 0x7fffffff;
    if (uVar6 == 0x7fffffff) {
      uVar6 = 0xffffffff;
    }
    if ((*(uint *)(iRam200b8060 + 0x34) == uVar6) && (*(char *)((int)piVar3 + 5) != '\x02')) {
      return 0x23;
    }
    unaff_r6 = piVar3 + 2;
    iVar2 = FUN_0ca42614(unaff_r6,1,0);
    if (iVar2 != 0) {
      return -iVar2;
    }
    in_r3 = 0;
    if ((*(byte *)(piVar3 + 1) & 2) != 0) goto LAB_0ca4565a;
    if (1 < (uint)piVar3[6]) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)(piVar3 + 1) << 0x1f)) {
      return 0;
    }
    iVar2 = *(int *)(iRam200b8060 + 0x74);
    if (*piVar3 == 0) {
      *piVar3 = *(int *)(iVar2 + 0x48);
      *(int **)(iVar2 + 0x48) = piVar3;
      return 0;
    }
    iVar2 = 0xca45671;
    uVar1 = FUN_0ca3dfe4(0x2ccfce14,0x47);
    *(undefined2 *)((int)piVar3 + 2) = uVar1;
  }
  piVar3 = (int *)0xb;
  piVar5[-1] = iVar2;
  piVar5[-2] = (int)piVar5;
  if ((1 < uRam00000023) || (-1 < (int)((uint)bRam0000000f << 0x1f))) goto LAB_0ca456b8;
  piVar5 = *(int **)(*(int *)(iRam200b8060 + 0x74) + 0x48);
  if (piVar5 == (int *)0x0) {
LAB_0ca456a6:
    piVar4 = (int *)0x0;
    piVar3 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71);
LAB_0ca456b0:
    *piVar4 = *piVar3;
  }
  else {
    if (piVar5 != (int *)0xb) {
      do {
        piVar4 = piVar5;
        piVar5 = (int *)*piVar4;
        if (piVar5 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar5 != (int *)0xb);
      goto LAB_0ca456b0;
    }
    *(undefined4 *)(*(int *)(iRam200b8060 + 0x74) + 0x48) = uRam0000000b;
  }
  *piVar3 = 0;
LAB_0ca456b8:
  iVar2 = FUN_0ca42720(piVar3 + 2);
  return -iVar2;
}


