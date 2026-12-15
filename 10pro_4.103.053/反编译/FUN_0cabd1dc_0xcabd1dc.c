// FUN_0cabd1dc @ 0xcabd1dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cabd1dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  code *extraout_r1;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar10;
  undefined4 in_lr;
  
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0x4c));
  piVar3 = (int *)(*(int **)(param_1 + 0x5c))[1];
  piVar2 = *(int **)(param_1 + 0x5c);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x58)) {
    FUN_0c914ef4(piVar2[2]);
    FUN_0c914ef4(piVar2[3]);
    param_4 = *piVar2;
    *(int *)piVar2[1] = param_4;
    *(int *)(param_4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c914ef4(piVar2);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x4c);
  if (puVar6 == (undefined4 *)0x0) {
    iVar5 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5,unaff_r7,
                         in_lr);
    return iVar5;
  }
  if (puVar6 == (undefined4 *)0x0) {
    uVar10 = 0xca458e3;
    uVar4 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar4;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,param_4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                     unaff_r6[3],uVar10,unaff_r7,in_lr);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    return 0x16;
  }
  if ((puVar6[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar9 = puVar6[2] & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar9) {
    return 1;
  }
  if (puVar6 == (undefined4 *)0x0) {
    puVar7 = puVar6;
    puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar9,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar7[0x12] = *puVar6;
  }
  else {
    if ((1 < (uint)puVar6[6]) || (-1 < (int)((uint)*(byte *)(puVar6 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar7 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar8 = (undefined4 *)puVar7[0x12];
    if (puVar8 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar7 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar8,unaff_r7,in_lr);
    }
    else {
      if (puVar8 == puVar6) goto LAB_0ca456ce;
      do {
        puVar7 = puVar8;
        puVar8 = (undefined4 *)*puVar7;
        if (puVar8 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar6 != puVar8);
    }
    *puVar7 = *puVar6;
  }
  *puVar6 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(puVar6 + 2);
  return -iVar5;
}


