// FUN_0caafbbc @ 0xcaafbbc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0caafbbc(int *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  code *extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 uVar9;
  
  uVar2 = FUN_0caaf2b4(0x2cd075e0);
  if (3 < uVar2) {
    uVar2 = FUN_0c1e805c(0x2cd07698);
  }
  if ((param_1 == (int *)0x0) || (piVar8 = (int *)param_1[0xb], piVar8 == (int *)0x0)) {
    return uVar2;
  }
  if (*param_1 != 0) {
    FUN_0c1e80b8();
    piVar8 = (int *)param_1[0xb];
  }
  while (piVar3 = (int *)piVar8[1], piVar8 != piVar3) {
    if (piVar3 == (int *)0x0) {
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    iVar6 = *piVar3;
    *(int *)piVar3[1] = iVar6;
    *(int *)(iVar6 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c914ef4();
    piVar8 = (int *)param_1[0xb];
  }
  puVar4 = (undefined4 *)*param_1;
  if (puVar4 == (undefined4 *)0x0) {
    return 0;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4);
    return uVar2;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uVar9 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,piVar8,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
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
  uVar2 = puVar4[2] & 0x7fffffff;
  if (uVar2 == 0x7fffffff) {
    uVar2 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar2) {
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
    puVar7 = (undefined4 *)puVar5[0x12];
    if (puVar7 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar5 = (undefined4 *)0x0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar7 == puVar4) goto LAB_0ca456ce;
      do {
        puVar5 = puVar7;
        puVar7 = (undefined4 *)*puVar5;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar4 != puVar7);
    }
    *puVar5 = *puVar4;
  }
  *puVar4 = 0;
LAB_0ca456b8:
  iVar6 = FUN_0ca42720(puVar4 + 2);
  return -iVar6;
}


