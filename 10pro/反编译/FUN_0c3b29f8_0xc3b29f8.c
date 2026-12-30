// FUN_0c3b29f8 @ 0xc3b29f8  (thumb)

undefined4 FUN_0c3b29f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short sStack_50;
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(4,0x2cb79664,0x2cb79628);
  FUN_0c3b39e4(param_1);
  if ((char)uRam2010a184 == '\0') {
    return 0;
  }
  auStack_34 = (undefined1  [4])uRam2010a18c;
  auStack_30 = (undefined1  [4])uRam2010a190;
  sStack_50 = (short)uRam2010a18c;
  uStack_2c = uRam2010a194;
  uStack_28 = uRam2010a198;
  uStack_24 = uRam2010a19c;
  if (sStack_50 != 0) {
    iVar2 = 0;
    *(char *)(param_1 + 8) = (char)uRam2010a184;
    *(undefined4 *)(param_1 + 0xd) = 0;
    *(undefined4 *)(param_1 + 0x11) = 0;
    *(undefined4 *)(param_1 + 0x1d) = 0;
    *(undefined4 *)(param_1 + 9) = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    *(undefined4 *)(param_1 + 0x19) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(short *)(param_1 + 0x10) = sStack_50;
    iVar3 = param_1;
    do {
      uVar1 = *(undefined4 *)(auStack_30 + iVar2 * 8 + 2);
      *(undefined4 *)(iVar3 + 0x12) = *(undefined4 *)(auStack_34 + iVar2 * 8 + 2);
      *(undefined4 *)(iVar3 + 0x16) = uVar1;
      FUN_0c130d20(4,0x2cb796a0,0x2cb79628,*(undefined1 *)(iVar3 + 0x12),
                   *(undefined1 *)(iVar3 + 0x13));
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 8;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x10));
    return 0;
  }
  FUN_0c130d20(3,0x2cb79680,0x2cb79628);
  return 0;
}


