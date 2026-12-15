// FUN_0c1e80b8 @ 0xc1e80b8  (thumb)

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

int FUN_0c1e80b8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int unaff_r4;
  int *unaff_r6;
  int aiStack_18 [2];
  
  if (param_1 == (int *)0x0) {
    aiStack_18[0] = 0x2cbf0ffc;
    aiStack_18[1] = 0x2cd7a1e4;
    iVar2 = FUN_0ca4ef40(3,0,0x2cbd0224,0x2cbcb8a4);
    return iVar2;
  }
  piVar5 = (int *)&stack0xfffffff0;
  if (param_1 == (int *)0x0) {
    iVar2 = 0xca4589f;
    uVar1 = FUN_0ca3dfe4(0x2ccfce7c,0x58,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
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
    if (*(char *)((int)param_1 + 5) != '\0') {
      uVar6 = param_1[2] & 0x7fffffff;
      if (uVar6 == 0x7fffffff) {
        uVar6 = 0xffffffff;
      }
      if ((*(uint *)(iRam200b8060 + 0x34) == uVar6) && (*(char *)((int)param_1 + 5) != '\x02')) {
        return 0x23;
      }
    }
    piVar5 = aiStack_18;
    aiStack_18[0] = param_4;
    if (param_1 == (int *)0x0) {
      FUN_0ca3dfe4(0x2ccfce14,0x9e,0);
LAB_0ca4565a:
      param_1[6] = param_4;
      FUN_0ca6818c(unaff_r6,1);
      return 0x82;
    }
    if ((int)((uint)*(byte *)(param_1 + 1) << 0x1e) < 0) {
      return 0x82;
    }
    uVar6 = param_1[2] & 0x7fffffff;
    if (uVar6 == 0x7fffffff) {
      uVar6 = 0xffffffff;
    }
    if ((*(uint *)(iRam200b8060 + 0x34) == uVar6) && (*(char *)((int)param_1 + 5) != '\x02')) {
      return 0x23;
    }
    unaff_r6 = param_1 + 2;
    iVar2 = FUN_0ca42614(unaff_r6,1,0);
    if (iVar2 != 0) {
      return -iVar2;
    }
    param_4 = 0;
    if ((*(byte *)(param_1 + 1) & 2) != 0) goto LAB_0ca4565a;
    if (1 < (uint)param_1[6]) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
      return 0;
    }
    iVar2 = *(int *)(iRam200b8060 + 0x74);
    if (*param_1 == 0) {
      *param_1 = *(int *)(iVar2 + 0x48);
      *(int **)(iVar2 + 0x48) = param_1;
      return 0;
    }
    iVar2 = 0xca45671;
    uVar1 = FUN_0ca3dfe4(0x2ccfce14,0x47);
    *(undefined2 *)((int)param_1 + 2) = uVar1;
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


