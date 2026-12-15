// FUN_0caab584 @ 0xcaab584  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0caab584(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  code *extraout_r1;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar7;
  
  uVar3 = FUN_0caaf2b4(0x2cd05c38);
  if (2 < uVar3) {
    FUN_0c1e805c(0x2cd05c44,param_2,*(undefined2 *)(*(int *)(param_1 + 0xcc) + 0xe));
  }
  FUN_0c1e80b8(*(undefined4 *)(param_1 + 0x14));
  *(char *)(param_1 + 0x18) = (char)param_2;
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    iVar2 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5);
    return iVar2;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uVar7 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,param_4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar7);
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
  uVar3 = puVar4[2] & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar3) {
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
  iVar2 = FUN_0ca42720(puVar4 + 2);
  return -iVar2;
}


