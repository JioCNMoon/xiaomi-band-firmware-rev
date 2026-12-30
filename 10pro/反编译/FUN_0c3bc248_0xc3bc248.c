// FUN_0c3bc248 @ 0xc3bc248  (thumb)

void FUN_0c3bc248(int param_1,int param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar2 = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  FUN_0c130d20(6,0x2cb7a96c,0x2cb79628,*(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               uVar3,uVar2);
  if (((*(short *)(param_2 + 8) == 0x102) && (iVar5 = *(int *)(param_2 + 0xc), iVar5 != 0)) &&
     (uVar4 = *(uint *)(param_2 + 0x10), uVar4 - 1 < 100)) {
    uStack_24 = 0x1030002;
    uStack_20 = 0;
    uStack_1c = 0;
    iStack_2c = iVar5;
    uStack_28 = uVar4;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0xb0),&iStack_2c,uRam2cd46480);
    uVar6 = *(int *)(param_1 + 0xa0) + uVar4;
    *(uint *)(param_1 + 0xa0) = uVar6;
    uVar7 = *(int *)(param_1 + 0xa4) + 1;
    uVar6 = uVar6 / uVar7;
    *(char *)(param_1 + 0x5b) = (char)uVar6;
    uVar6 = uVar6 & 0xff;
    uVar1 = (undefined1)uVar4;
    *(undefined1 *)(param_1 + 0x1f) = uVar1;
    *(undefined1 *)(param_1 + 0x5a) = uVar1;
    *(uint *)(param_1 + 0xa4) = uVar7;
    FUN_0c130d20(7,0x2cb7a9b4,0x2cb79628,uVar4,uVar6,uVar3,uVar2);
    if ((uint)*(byte *)(param_1 + 100) < (uVar4 & 0xff)) {
      *(undefined1 *)(param_1 + 100) = uVar1;
      *(int *)(param_1 + 0x5c) = iVar5;
      FUN_0c130d20(6,0x2cb7a9cc,0x2cb79628,uVar4,uVar6,uVar3,uVar2);
    }
    if ((uVar4 & 0xff) < (uint)*(byte *)(param_1 + 0x65)) {
      *(undefined1 *)(param_1 + 0x65) = uVar1;
      *(int *)(param_1 + 0x60) = iVar5;
      FUN_0c130d20(6,0x2cb7a9dc,0x2cb79628,uVar4,uVar6,uVar3,uVar2);
    }
  }
  return;
}


