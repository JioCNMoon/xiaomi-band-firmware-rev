// FUN_0cabac20 @ 0xcabac20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0cabac20(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar7;
  undefined4 *unaff_r6;
  uint uVar8;
  undefined4 unaff_r7;
  int iVar9;
  undefined4 uVar10;
  undefined4 in_lr;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar7 = *(int *)(param_1 + 0x70);
  FUN_0c1e80b8(*(undefined4 *)(iVar7 + 0xe8));
  uVar8 = *(uint *)(param_1 + 0x1a);
  puVar2 = *(undefined4 **)(iVar7 + 0xe8);
  if (0xfff < uVar8) {
    iVar7 = *(int *)(param_1 + 0x20);
    iVar9 = *(int *)(param_1 + 0x24);
    FUN_0c1e80ec();
    uVar3 = FUN_0caaf2b4(0x2cd0bc7c);
    if (2 < uVar3) {
      uVar11 = FUN_0ca9d318(uVar8);
      uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x412e8480);
      uVar11 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3f500000);
      uVar12 = FUN_0ca9d318(iVar9 - iVar7);
      uVar11 = norflash_calib_magic_word_valid_4
                         ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                          (int)((ulonglong)uVar12 >> 0x20));
      uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
      iVar7 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20);
      uVar6 = *(undefined4 *)(param_1 + 0x1a);
      uVar12 = FUN_0ca9d40c((int)uVar11,uVar10,0,0x40200000);
      uVar8 = FUN_0c1e805c(0x2cd0be94,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,uVar10,uVar12,
                           uVar6,iVar7);
      return uVar8;
    }
    return uVar3;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar8 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5,unaff_r7,
                         in_lr);
    return uVar8;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar10 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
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
  if ((puVar2[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar8 = puVar2[2] & 0x7fffffff;
  if (uVar8 == 0x7fffffff) {
    uVar8 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar8) {
    return 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar4 = puVar2;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar8,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar4[0x12] = *puVar2;
  }
  else {
    if ((1 < (uint)puVar2[6]) || (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar5 = (undefined4 *)puVar4[0x12];
    if (puVar5 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar4 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar5,unaff_r7,in_lr);
    }
    else {
      if (puVar5 == puVar2) goto LAB_0ca456ce;
      do {
        puVar4 = puVar5;
        puVar5 = (undefined4 *)*puVar4;
        if (puVar5 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar2 != puVar5);
    }
    *puVar4 = *puVar2;
  }
  *puVar2 = 0;
LAB_0ca456b8:
  iVar7 = FUN_0ca42720(puVar2 + 2);
  return -iVar7;
}


