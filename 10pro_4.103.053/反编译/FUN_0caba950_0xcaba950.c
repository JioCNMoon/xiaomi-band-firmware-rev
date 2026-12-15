// FUN_0caba950 @ 0xcaba950  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0caba950(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  code *extraout_r1;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  int iVar6;
  undefined4 uVar7;
  
  iVar6 = *(int *)(param_1 + 0x70);
  FUN_0c1e80b8(*(undefined4 *)(iVar6 + 0xe8));
  *(undefined4 *)(param_1 + 0x30) = param_2;
  puVar2 = *(undefined4 **)(iVar6 + 0xe8);
  if (puVar2 == (undefined4 *)0x0) {
    iVar6 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a1d0,unaff_r4,unaff_r5);
    return iVar6;
  }
  if (puVar2 == (undefined4 *)0x0) {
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
  if ((puVar2[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = puVar2[2] & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar3 = puVar2;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar3[0x12] = *puVar2;
  }
  else {
    if ((1 < (uint)puVar2[6]) || (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar3 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar4 = (undefined4 *)puVar3[0x12];
    if (puVar4 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar3 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar4 == puVar2) goto LAB_0ca456ce;
      do {
        puVar3 = puVar4;
        puVar4 = (undefined4 *)*puVar3;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar2 != puVar4);
    }
    *puVar3 = *puVar2;
  }
  *puVar2 = 0;
LAB_0ca456b8:
  iVar6 = FUN_0ca42720(puVar2 + 2);
  return -iVar6;
}


