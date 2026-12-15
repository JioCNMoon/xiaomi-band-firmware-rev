// FUN_0cac0394 @ 0xcac0394  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cac0394(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 *unaff_r6;
  undefined4 uVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x2c);
  uVar1 = *(undefined2 *)(*(int *)(iVar7 + 0x2f4) + 0xe);
  FUN_0c1e80b8(*(undefined4 *)(iVar7 + 0x2f0));
  iVar6 = *(int *)(param_1 + 0x28);
  if (iVar6 != 0) {
    uVar2 = FUN_0caaf2b4(0x2cd0f060);
    if (4 < uVar2) {
      FUN_0c1e805c(0x2cd0f170,0x2ce4769c,uVar1,*(undefined1 *)(param_1 + 10),
                   *(undefined1 *)(param_1 + 0x14));
    }
    FUN_0c914ef4(*(undefined4 *)(param_1 + 0x28));
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c914ef4();
    iVar6 = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  puVar3 = *(undefined4 **)(iVar7 + 0x2f0);
  if (puVar3 == (undefined4 *)0x0) {
    iVar6 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5);
    return iVar6;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar8 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,iVar6,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar8);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((puVar3[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar2 = puVar3[2] & 0x7fffffff;
  if (uVar2 == 0x7fffffff) {
    uVar2 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar2) {
    return 1;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = puVar3;
    puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar4[0x12] = *puVar3;
  }
  else {
    if ((1 < (uint)puVar3[6]) || (-1 < (int)((uint)*(byte *)(puVar3 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar5 = (undefined4 *)puVar4[0x12];
    if (puVar5 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar4 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar5 == puVar3) goto LAB_0ca456ce;
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar3 != puVar5);
    }
    *puVar4 = *puVar3;
  }
  *puVar3 = 0;
LAB_0ca456b8:
  iVar6 = FUN_0ca42720(puVar3 + 2);
  return -iVar6;
}


