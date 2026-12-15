// FUN_0c4ebae8 @ 0xc4ebae8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c4ebae8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  code *extraout_r1;
  undefined4 *puVar2;
  uint uVar3;
  int unaff_r4;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r6;
  undefined4 *puVar7;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar8;
  
  puVar7 = *(undefined4 **)(param_1 + 0xc);
  for (puVar6 = *(undefined4 **)(param_1 + 8); puVar6 != puVar7; puVar6 = puVar6 + 1) {
    piVar4 = (int *)*puVar6;
    *puVar6 = 0;
    (**(code **)(*piVar4 + 8))(piVar4);
    (**(code **)(*piVar4 + 4))(piVar4);
  }
  iVar5 = *(int *)(param_1 + 4);
  puVar6 = (undefined4 *)(iVar5 + 200);
  FUN_0c9c1db4(puVar6);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0xc5) = 0;
  FUN_0c9b1a3c(*(int *)(param_1 + 4) + 0x108);
  if (puVar6 == (undefined4 *)0x0) {
    uVar8 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0,param_4,unaff_r7,in_lr);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,param_4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                     unaff_r6[3],uVar8);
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
  if ((*(uint *)(iVar5 + 0xd0) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar3 = *(uint *)(iVar5 + 0xd0) & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar3) {
    return 1;
  }
  if (puVar6 == (undefined4 *)0x0) {
    puVar7 = puVar6;
    puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar3,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar7[0x12] = *puVar6;
  }
  else {
    if ((1 < *(uint *)(iVar5 + 0xe0)) || (-1 < (int)((uint)*(byte *)(iVar5 + 0xcc) << 0x1f)))
    goto LAB_0ca456b8;
    puVar7 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar2 = (undefined4 *)puVar7[0x12];
    if (puVar2 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar7 = (undefined4 *)0x0;
      puVar6 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar2,unaff_r7,in_lr);
    }
    else {
      if (puVar2 == puVar6) goto LAB_0ca456ce;
      do {
        puVar7 = puVar2;
        puVar2 = (undefined4 *)*puVar7;
        if (puVar2 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar6 != puVar2);
    }
    *puVar7 = *puVar6;
  }
  *puVar6 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(puVar6 + 2);
  return -iVar5;
}


