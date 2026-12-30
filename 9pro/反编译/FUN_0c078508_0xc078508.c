// FUN_0c078508 @ 0xc078508  (thumb)

void FUN_0c078508(undefined4 param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined4 uStack_c;
  
  iVar1 = FUN_0c06f4ac();
  FUN_0c06a0ec(iVar1 + 0x1ac,0x2c706304);
  uVar5 = 0xc07852b;
  pbVar2 = (byte *)FUN_0c064b80();
  *(undefined4 *)(pbVar2 + 0x30) = param_1;
  puStack_28 = auStack_20;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if ((int)((uint)*pbVar2 << 0x1f) < 0) {
    uVar3 = *(uint *)(pbVar2 + 4);
    pbVar2 = *(byte **)(pbVar2 + 8);
  }
  else {
    uVar3 = (uint)(*pbVar2 >> 1);
    pbVar2 = pbVar2 + 1;
  }
  puStack_10 = &stack0xfffffff8;
  uStack_c = uVar5;
  FUN_0c0780e8(&uStack_1c,pbVar2,uVar3,uVar3 + 0xf);
  FUN_0c0782c0(&uStack_1c,0x2c5e7474,0xf);
  uVar5 = 0xc078567;
  pbVar2 = (byte *)FUN_0c078508(&uStack_1c);
  *(char *)(unaff_r6 + 0x11) = (char)param_1;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  if ((int)((uint)*pbVar2 << 0x1f) < 0) {
    uVar3 = *(uint *)(pbVar2 + 4);
    pbVar2 = *(byte **)(pbVar2 + 8);
  }
  else {
    uVar3 = (uint)(*pbVar2 >> 1);
    pbVar2 = pbVar2 + 1;
  }
  uStack_24 = uVar5;
  FUN_0c0780e8(&uStack_34,pbVar2,uVar3,uVar3 + 0xe);
  FUN_0c0782c0(&uStack_34,0x2c5e7484,0xe);
  uVar6 = FUN_0c078508(&uStack_34);
  *(char *)((int)uVar6 + 0x12) = (char)param_1;
  if (*(int *)((int)uVar6 + 0x18) != 0) goto LAB_0c0785c4;
  uVar3 = (uint)((ulonglong)uVar6 >> 0x20) | 1;
  uVar4 = 1;
  while (*(uint *)((int)uVar6 + 0x10) = uVar3,
        ((uVar4 | (uint)((ulonglong)uVar6 >> 0x20)) & *(uint *)((int)uVar6 + 0x14)) != 0) {
    uVar6 = FUN_0c064b80();
LAB_0c0785c4:
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar4 = 0;
  }
  return;
}


