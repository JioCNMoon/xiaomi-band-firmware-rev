// FUN_0c4ebb4a @ 0xc4ebb4a  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c4ebb4a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  code *extraout_r1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int unaff_r4;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar9;
  
  piVar6 = *(int **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = param_4;
  (**(code **)(*piVar6 + 8))(piVar6);
  (**(code **)(*piVar6 + 4))(piVar6);
  iVar7 = *(int *)(param_1 + 4);
  puVar8 = (undefined4 *)(iVar7 + 200);
  FUN_0c9c1db4(puVar8);
  puVar3 = (undefined1 *)(*(int *)(param_1 + 4) + 0xc5);
  *puVar3 = 0;
  FUN_0c9b1a3c(*(int *)(param_1 + 4) + 0x108);
  if (puVar8 == (undefined4 *)0x0) {
    uVar9 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,puVar3,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar9,unaff_r7,in_lr);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((*(uint *)(iVar7 + 0xd0) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar5 = *(uint *)(iVar7 + 0xd0) & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if (puVar8 == (undefined4 *)0x0) {
    puVar2 = puVar8;
    puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar5,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar2[0x12] = *puVar8;
  }
  else {
    if ((1 < *(uint *)(iVar7 + 0xe0)) || (-1 < (int)((uint)*(byte *)(iVar7 + 0xcc) << 0x1f)))
    goto LAB_0ca456b8;
    puVar2 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar4 = (undefined4 *)puVar2[0x12];
    if (puVar4 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar2 = (undefined4 *)0x0;
      puVar8 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar4,unaff_r7,in_lr);
    }
    else {
      if (puVar4 == puVar8) goto LAB_0ca456ce;
      do {
        puVar2 = puVar4;
        puVar4 = (undefined4 *)*puVar2;
        if (puVar4 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar8 != puVar4);
    }
    *puVar2 = *puVar8;
  }
  *puVar8 = 0;
LAB_0ca456b8:
  iVar7 = FUN_0ca42720(puVar8 + 2);
  return -iVar7;
}


