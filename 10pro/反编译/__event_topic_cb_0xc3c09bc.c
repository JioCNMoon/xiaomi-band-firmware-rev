// __event_topic_cb @ 0xc3c09bc  (FUN_0c3a2658)

void __event_topic_cb(int param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  *(uint *)(*(int *)(param_1 + 0x58) + 0x104) =
       *(int *)(*(int *)(param_1 + 0x58) + 0x104) + (uint)*(ushort *)(param_2 + 0xe);
  *(float *)(*(int *)(param_1 + 0x58) + 0x100) =
       *(float *)(*(int *)(param_1 + 0x58) + 0x100) + *(float *)(param_2 + 0x14);
  *(float *)(*(int *)(param_1 + 0x58) + 0xfc) =
       *(float *)(*(int *)(param_1 + 0x58) + 0xfc) + *(float *)(param_2 + 0x18);
  *(short *)(*(int *)(param_1 + 0x58) + 0x10c) =
       *(short *)(*(int *)(param_1 + 0x58) + 0x10c) + *(short *)(param_2 + 0x10);
  *(short *)(*(int *)(param_1 + 0x58) + 0x114) =
       (short)*(undefined4 *)(param_2 + 4) + *(short *)(*(int *)(param_1 + 0x58) + 0x114);
  iVar6 = *(int *)(param_1 + 0x58);
  uVar2 = *(ushort *)(param_2 + 10);
  if (uVar2 < *(ushort *)(iVar6 + 0x108)) {
    *(ushort *)(iVar6 + 0x108) = uVar2;
    iVar6 = *(int *)(param_1 + 0x58);
  }
  if (*(ushort *)(iVar6 + 0x10a) < uVar2) {
    *(ushort *)(iVar6 + 0x10a) = uVar2;
    iVar6 = *(int *)(param_1 + 0x58);
  }
  if (*(byte *)(iVar6 + 0x116) < *(byte *)(param_2 + 0x12)) {
    *(byte *)(iVar6 + 0x116) = *(byte *)(param_2 + 0x12);
    iVar6 = *(int *)(param_1 + 0x58);
  }
  if (*(ushort *)(param_2 + 0xc) < *(ushort *)(iVar6 + 0x112)) {
    *(ushort *)(iVar6 + 0x112) = *(ushort *)(param_2 + 0xc);
    iVar6 = *(int *)(param_1 + 0x58);
  }
  uVar4 = **(byte **)(iVar6 + 0xe4) - 1 & 0xff;
  if (uVar4 < 4) {
    uVar3 = *(undefined1 *)(uVar4 + 0x2cd13904);
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(iVar6 + 0x117) = uVar3;
  *(uint *)(*(int *)(param_1 + 0x58) + 0xe0) =
       *(int *)(*(int *)(param_1 + 0x58) + 0xe0) + (uint)*(ushort *)(param_2 + 0xc);
  *(short *)(*(int *)(param_1 + 0x58) + 0x10e) = *(short *)(*(int *)(param_1 + 0x58) + 0x10e) + 1;
  iVar6 = *(int *)(param_1 + 0x58);
  if (1000000 < *(uint *)(iVar6 + 0x104)) {
    *(undefined4 *)(iVar6 + 0x104) = 1000000;
    iVar6 = *(int *)(param_1 + 0x58);
  }
  if (1000 < *(ushort *)(iVar6 + 0x10e)) {
    *(undefined2 *)(iVar6 + 0x10e) = 1000;
    iVar6 = *(int *)(param_1 + 0x58);
  }
  bVar1 = *(byte *)(param_2 + 8);
  *(byte *)(iVar6 + 0x140) = bVar1;
  iVar5 = (uint)bVar1 + iVar6;
  *(char *)(iVar5 + 0x141) = *(char *)(iVar5 + 0x141) + '\x01';
  *(uint *)(iVar6 + 0x13c) = *(int *)(iVar6 + 0x13c) + (uint)*(ushort *)(param_2 + 10);
  *(short *)(iVar6 + 0x14a) = *(short *)(iVar6 + 0x14a) + *(short *)(param_2 + 0xc);
  *(short *)(iVar6 + 0x13a) = *(short *)(param_2 + 0xe) + *(short *)(iVar6 + 0x13a);
  *(short *)(iVar6 + 0x138) = *(short *)(iVar6 + 0x138) + 1;
  return;
}


