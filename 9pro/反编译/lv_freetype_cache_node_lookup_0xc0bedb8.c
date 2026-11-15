// lv_freetype_cache_node_lookup @ 0xc0bedb8  (thumb)

void lv_freetype_cache_node_lookup(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  uint uVar5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  ushort unaff_r11;
  
  unaff_r7[1] = param_1;
  iVar1 = FUN_0c0b52e8();
  iVar1 = unaff_r7[1] + iVar1;
  iVar3 = ((unaff_r6 ^ (int)unaff_r6 >> 0x1f) - ((int)unaff_r6 >> 0x1f)) * 0x13;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  uVar5 = (uint)unaff_r11;
  if (iVar3 - iVar1 == 0 || iVar3 < iVar1) {
    iVar3 = unaff_r7[6];
    iVar1 = unaff_r7[8] + unaff_r7[10] + unaff_r7[7] + unaff_r7[0xb];
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    *(int *)(*(int *)(unaff_r4 + 0x7c) + uVar5 * 8) = iVar1 >> 2;
    iVar1 = *(int *)(iVar3 + *(int *)(unaff_r4 + 0x58) + 4) +
            *(int *)(*(int *)(unaff_r4 + 0x58) + unaff_r7[2] + 4) +
            *(int *)(unaff_r7[3] + *(int *)(unaff_r4 + 0x34) + 4) +
            *(int *)(*(int *)(unaff_r4 + 0x34) + unaff_r7[4] + 4);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    *(int *)(*(int *)(unaff_r4 + 0x7c) + uVar5 * 8 + 4) = iVar1 >> 2;
  }
  else {
    uVar2 = FUN_0c0b52e8(unaff_r7[10] - unaff_r7[0xb],*unaff_r7,0x40);
    unaff_r7[10] = uVar2;
    iVar1 = FUN_0c0b52e8(unaff_r7[9] - unaff_r7[5]);
    iVar4 = unaff_r7[10];
    iVar3 = FUN_0c0b52e8(iVar4 + iVar1);
    iVar1 = FUN_0c0b52e8(iVar4 + iVar1);
    *(int *)(*(int *)(unaff_r4 + 0x7c) + uVar5 * 8) = unaff_r7[0xb] + iVar3;
    *(int *)(*(int *)(unaff_r4 + 0x7c) + uVar5 * 8 + 4) =
         iVar1 + *(int *)(*(int *)(unaff_r4 + 0x58) + unaff_r7[6] + 4);
  }
  *(byte *)(*(int *)(unaff_r4 + 0x84) + uVar5) = *(byte *)(*(int *)(unaff_r4 + 0x84) + uVar5) | 0x18
  ;
  return;
}


