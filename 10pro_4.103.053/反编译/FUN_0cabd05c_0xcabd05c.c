// FUN_0cabd05c @ 0xcabd05c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cabd05c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  code *extraout_r1;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar9;
  
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0x4c));
  piVar1 = *(int **)(param_1 + 0x54);
  do {
    piVar8 = piVar1;
    if (piVar8 == (int *)(param_1 + 0x50)) {
      puVar4 = *(undefined4 **)(param_1 + 0x4c);
      goto FUN_0c1e80ec;
    }
    piVar1 = (int *)piVar8[1];
  } while (piVar8[3] != param_2);
  iVar3 = *piVar8;
  *(int *)piVar8[1] = iVar3;
  *(int *)(iVar3 + 4) = piVar8[1];
  *piVar8 = 0;
  piVar8[1] = 0;
  FUN_0c914ef4();
  puVar4 = *(undefined4 **)(param_1 + 0x4c);
FUN_0c1e80ec:
  if (puVar4 == (undefined4 *)0x0) {
    iVar3 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5);
    return iVar3;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uVar9 = 0xca458e3;
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,param_4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar9);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((puVar4[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar7 = puVar4[2] & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar7) {
    return 1;
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar5 = puVar4;
    puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar5[0x12] = *puVar4;
  }
  else {
    if ((1 < (uint)puVar4[6]) || (-1 < (int)((uint)*(byte *)(puVar4 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar5 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar6 = (undefined4 *)puVar5[0x12];
    if (puVar6 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar5 = (undefined4 *)0x0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar6 == puVar4) goto LAB_0ca456ce;
      do {
        puVar5 = puVar6;
        puVar6 = (undefined4 *)*puVar5;
        if (puVar6 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar4 != puVar6);
    }
    *puVar5 = *puVar4;
  }
  *puVar4 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(puVar4 + 2);
  return -iVar3;
}


