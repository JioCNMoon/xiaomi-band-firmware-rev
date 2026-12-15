// FUN_0c976394 @ 0xc976394  (thumb)

void FUN_0c976394(int param_1,uint param_2,undefined1 *param_3,undefined1 param_4,char param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar3 = param_2 >> 0x18;
  if ((int)param_2 < 0) {
    bVar2 = *(byte *)(param_1 + 0x14);
    uVar7 = (uint)*(byte *)(param_1 + 0x15);
LAB_0c9763ac:
    uVar9 = (uint)bVar2;
    if (1 < uVar9) {
      iVar4 = *(int *)(param_1 + 0x10);
      goto LAB_0c9763b6;
    }
  }
  else {
    uVar7 = param_2 >> 0x1c;
    *(byte *)(param_1 + 0x15) = (byte)(param_2 >> 0x1c);
    bVar2 = *(byte *)(*(int *)(param_1 + 0x10) + (param_2 >> 0x1c) * 10 + 6);
    if ((bVar2 & 0x30) != 0) {
      bVar2 = *(byte *)(param_1 + 0x14);
      goto LAB_0c9763ac;
    }
    uVar5 = (bVar2 ^ 0x40) << 0x19;
    uVar9 = uVar5 >> 0x1f;
    *(byte *)(param_1 + 0x14) = (byte)(uVar5 >> 0x1f);
  }
  uVar5 = (uVar3 << 0x1e) >> 0x1f;
  uVar7 = uVar7 & 0xf;
  param_3[1] = param_3[1] & 0xc0 | (byte)uVar7;
  *param_3 = (char)(uVar9 << 5);
  param_3[0x18] =
       param_3[0x18] & 0x1f | (byte)((uVar3 & 1) << 7) | (byte)(((uVar3 << 0x1d) >> 0x1f) << 5) |
       (byte)(uVar5 << 6);
  iVar4 = *(int *)(param_1 + 0x10);
  param_3[0x15] = (char)param_2;
  param_3[0x12] = param_4;
  param_3[0x16] = (char)(param_2 >> 8);
  param_3[0x17] = (char)(param_2 >> 0x10);
  iVar6 = uVar7 * 10 + 8;
  param_3[0x18] =
       param_3[0x18] & 0xf0 |
       *(byte *)(*(int *)(param_1 + 0x10) + (uVar7 * 5 + uVar9) * 2 + 0xc) & 0xf;
  param_3[0x1d] = *(undefined1 *)(iVar4 + iVar6);
  bVar2 = param_3[0x21];
  param_3[0x1f] = **(undefined1 **)(param_1 + 0x10);
  iVar8 = uVar7 * 10 + 0xc + uVar9 * 2;
  param_3[0x1e] = *(undefined1 *)(iVar6 + iVar4 + 1);
  param_3[0x20] = *(undefined1 *)(*(int *)(param_1 + 0x10) + 1);
  param_3[0x22] = *(undefined1 *)(iVar4 + iVar8 + 1);
  bVar1 = (byte)((((uint)*(byte *)(iVar4 + iVar8) << 0x1a) >> 0x1e) << 4);
  param_3[0x21] = bVar2 & 0xcf | bVar1;
  param_3[0x21] = bVar2 & 0xf | bVar1 | *(byte *)(iVar4 + iVar8) & 0xc0;
  *(byte *)(param_1 + uVar9 + 0x49) =
       *(byte *)(param_1 + uVar9 + 0x49) & 0xf8 | (byte)((uVar3 & 1) << 2) |
       (byte)((uVar3 << 0x1d) >> 0x1f) | (byte)(uVar5 << 1);
  if (param_5 == '\0') {
    *(ushort *)(param_3 + 0x13) = (ushort)*(byte *)(param_1 + uVar7 * 2 + uVar9 + 0x38);
    bVar2 = *(byte *)(param_1 + 0x15);
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  else {
    iVar4 = param_1 + uVar7 * 2 + uVar9;
    *(char *)(iVar4 + 0x38) = *(char *)(iVar4 + 0x38) + '\x01';
    bVar2 = *(byte *)(param_1 + 0x15);
    bVar1 = *(byte *)(param_1 + 0x14);
  }
  uVar7 = (uint)bVar2;
  iVar4 = *(int *)(param_1 + 0x10);
  if (((-1 < (int)((uint)bVar1 << 0x1f)) && (bVar1 < 2)) &&
     (0x7f < *(byte *)(iVar4 + uVar7 * 10 + 6))) {
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
LAB_0c9763b6:
  bVar2 = *(byte *)(iVar4 + uVar7 * 10 + 6);
  if ((bVar2 & 0x30) != 0) {
    return;
  }
  *(byte *)(param_1 + 0x14) = (byte)(((bVar2 ^ 0x40) << 0x19) >> 0x1f);
  return;
}


