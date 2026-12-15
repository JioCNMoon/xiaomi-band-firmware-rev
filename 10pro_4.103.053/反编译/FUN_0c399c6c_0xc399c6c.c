// FUN_0c399c6c @ 0xc399c6c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c399c6c(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar8;
  
  puVar2 = param_1 + 8;
  FUN_0c9c1db4(puVar2);
  uVar5 = 0;
  *param_1 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    uVar8 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0,0,unaff_r7,in_lr);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,uVar5,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar8);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((param_1[10] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar7 = param_1[10] & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar7) {
    return 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar4 = puVar2;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar7,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar4[0x12] = *puVar2;
  }
  else {
    if ((1 < (uint)param_1[0xe]) || (-1 < (int)((uint)*(byte *)(param_1 + 9) << 0x1f)))
    goto LAB_0ca456b8;
    puVar4 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar6 = (undefined4 *)puVar4[0x12];
    if (puVar6 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar4 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar6,unaff_r7,in_lr);
    }
    else {
      if (puVar6 == puVar2) goto LAB_0ca456ce;
      do {
        puVar4 = puVar6;
        puVar6 = (undefined4 *)*puVar4;
        if (puVar6 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar2 != puVar6);
    }
    *puVar4 = *puVar2;
  }
  *puVar2 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(puVar2 + 2);
  return -iVar3;
}


