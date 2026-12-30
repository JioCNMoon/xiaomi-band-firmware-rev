// getUTCHours @ 0xc078530  (thumb)

void getUTCHours(byte *param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined1 unaff_r4;
  int unaff_r6;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
    param_1 = param_1 + 1;
  }
  getTime(&uStack_14,param_1,uVar2,uVar2 + 0xf);
  getMonth(&uStack_14,0x2c5e7474,0xf);
  uVar4 = 0xc078567;
  pbVar1 = (byte *)getHours(&uStack_14);
  *(undefined1 *)(unaff_r6 + 0x11) = unaff_r4;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  if ((int)((uint)*pbVar1 << 0x1f) < 0) {
    uVar2 = *(uint *)(pbVar1 + 4);
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  else {
    uVar2 = (uint)(*pbVar1 >> 1);
    pbVar1 = pbVar1 + 1;
  }
  puStack_20 = auStack_18;
  uStack_1c = uVar4;
  getTime(&uStack_2c,pbVar1,uVar2,uVar2 + 0xe);
  getMonth(&uStack_2c,0x2c5e7484,0xe);
  uVar5 = getHours(&uStack_2c);
  *(undefined1 *)((int)uVar5 + 0x12) = unaff_r4;
  if (*(int *)((int)uVar5 + 0x18) != 0) goto LAB_0c0785c4;
  uVar2 = (uint)((ulonglong)uVar5 >> 0x20) | 1;
  uVar3 = 1;
  while (*(uint *)((int)uVar5 + 0x10) = uVar2,
        ((uVar3 | (uint)((ulonglong)uVar5 >> 0x20)) & *(uint *)((int)uVar5 + 0x14)) != 0) {
    uVar5 = FUN_0c064b80();
LAB_0c0785c4:
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    uVar3 = 0;
  }
  return;
}


