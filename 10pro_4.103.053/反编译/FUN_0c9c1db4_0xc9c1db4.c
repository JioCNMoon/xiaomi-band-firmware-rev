// FUN_0c9c1db4 @ 0xc9c1db4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c9c1db4(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  code *extraout_r1;
  undefined4 *puVar4;
  undefined4 in_r3;
  undefined4 *puVar5;
  uint uVar6;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  
  puVar9 = &stack0xfffffff8;
  iVar2 = FUN_0ca4584c();
  if (iVar2 == 0) {
    return 0;
  }
  uVar7 = 0xc9c1dc7;
  puVar3 = (undefined4 *)FUN_0c9c4e1c(iVar2,0x2ccf49a0);
  if (puVar3 == (undefined4 *)0x0) {
    uVar8 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,in_r3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar8,puVar9,uVar7);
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
  uVar6 = puVar3[2] & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar4 = puVar3;
    puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar6,puVar9,uVar7);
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
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar5,puVar9,uVar7);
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
  iVar2 = FUN_0ca42720(puVar3 + 2);
  return -iVar2;
}


