// FUN_0c122a00 @ 0xc122a00  (thumb)

undefined4 FUN_0c122a00(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint unaff_r11;
  int in_lr;
  
  if ((-1 < param_4 << 0x1f) && (in_lr != 0)) {
    decode_update_device_info_frame(0xfffffff0);
    FUN_0c1218c0();
    unaff_r4 = 0xffffffff;
    goto LAB_0c1228f6;
  }
  *(undefined4 *)(unaff_r7 + 0x10) = param_3;
  iVar1 = FUN_0c11848c();
  uVar4 = *(uint *)(unaff_r7 + 0x10);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0c11848c();
    uVar4 = *(uint *)(unaff_r7 + 0x10);
  }
  uVar5 = 0;
  do {
    if (*(int *)(uVar5 * 8 + 0x200ef7cc) == iVar2) goto LAB_0c122a74;
    uVar5 = uVar5 + 1;
  } while (uVar5 != 100);
  uVar5 = 0;
  do {
    if (*(int *)(uVar5 * 8 + 0x200ef7cc) == 0) goto LAB_0c122a74;
    uVar5 = uVar5 + 1;
  } while (uVar5 != 100);
  uVar5 = 0xffffffff;
  iVar2 = -8;
  goto LAB_0c122a98;
LAB_0c122a74:
  iVar2 = uVar5 * 8;
  if (*(int *)(iVar2 + 0x200ef7cc) == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = *(int *)(uVar5 * 8 + 0x200ef7c8) + 1;
  }
  *(int *)(uVar5 * 8 + 0x200ef7c8) = iVar3;
  *(int *)(iVar2 + 0x200ef7cc) = iVar1;
LAB_0c122a98:
  iVar1 = unaff_r5 + unaff_r6;
  *(uint *)(unaff_r5 + unaff_r6) =
       (uVar5 & 0xfff) << 6 |
       (unaff_r11 & 1) << 1 | uVar4 | (uint)(*(uint *)(unaff_r7 + 0x18) < 2) << 2 |
       *(uint *)(unaff_r7 + 0x14) >> 1 & 8 | (*(uint *)(unaff_r7 + 0x58) & 1) << 4 |
       (*(uint *)(unaff_r7 + 8) & 1) << 5 | *(uint *)(unaff_r5 + unaff_r6) & 0xfffc0000;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(int *)(unaff_r8 + 0x74) = iVar2 + 0x200ef7c8;
    if ((*(int *)(unaff_r7 + 0x14) << 0x1a < 0) &&
       ((int)((uint)*(byte *)(unaff_r5 + unaff_r6) << 0x1d) < 0)) {
      FUN_0c11aee0();
    }
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(int *)(unaff_r8 + 0x74) = iVar2 + 0x200ef7c8;
  }
LAB_0c1228f6:
  FUN_0c1143b4();
  return unaff_r4;
}


