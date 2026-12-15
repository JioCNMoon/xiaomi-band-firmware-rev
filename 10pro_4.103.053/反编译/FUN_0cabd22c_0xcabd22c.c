// FUN_0cabd22c @ 0xcabd22c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0cabd22c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  code *extraout_r1;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar9;
  undefined4 in_lr;
  
  uVar5 = FUN_0caaf2b4(0x2cd0d1bc);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd0d1c8);
  }
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0x4c));
  iVar2 = *(int *)(*(int *)(param_1 + 0x5c) + 4);
  iVar4 = *(int *)(param_1 + 0x5c);
  while (iVar1 = iVar2, iVar4 != param_1 + 0x58) {
    uVar5 = FUN_0caaf2b4(0x2cd0d1bc);
    if (uVar5 < 4) {
      iVar2 = *(int *)(iVar1 + 4);
      iVar4 = iVar1;
    }
    else {
      FUN_0c1e805c(0x2cd0d1ec,*(undefined4 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc));
      iVar2 = *(int *)(iVar1 + 4);
      iVar4 = iVar1;
    }
  }
  puVar6 = *(undefined4 **)(param_1 + 0x4c);
  if (puVar6 == (undefined4 *)0x0) {
    iVar4 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5,unaff_r7,
                         in_lr);
    return iVar4;
  }
  if (puVar6 == (undefined4 *)0x0) {
    uVar9 = 0xca458e3;
    uVar3 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0,param_4,unaff_r7,in_lr);
    *(undefined2 *)(unaff_r4 + 2) = uVar3;
    if (extraout_r1 != (code *)0x0) {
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
    return 0x16;
  }
  if ((puVar6[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = puVar6[2] & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if (puVar6 == (undefined4 *)0x0) {
    puVar7 = puVar6;
    puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar5,unaff_r7,in_lr);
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
  iVar4 = FUN_0ca42720(puVar6 + 2);
  return -iVar4;
}


