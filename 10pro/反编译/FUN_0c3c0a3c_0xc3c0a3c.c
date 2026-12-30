// FUN_0c3c0a3c @ 0xc3c0a3c  (thumb)

void FUN_0c3c0a3c(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (*(byte *)(param_4 + 0x116) < param_3) {
    *(char *)(param_4 + 0x116) = (char)param_3;
    param_4 = *(int *)(param_1 + 0x58);
  }
  if (*(ushort *)(param_2 + 0xc) < *(ushort *)(param_4 + 0x112)) {
    *(ushort *)(param_4 + 0x112) = *(ushort *)(param_2 + 0xc);
    param_4 = *(int *)(param_1 + 0x58);
  }
  uVar3 = **(byte **)(param_4 + 0xe4) - 1 & 0xff;
  if (uVar3 < 4) {
    uVar2 = *(undefined1 *)(uVar3 + 0x2cd13904);
  }
  else {
    uVar2 = 0;
  }
  *(undefined1 *)(param_4 + 0x117) = uVar2;
  *(uint *)(*(int *)(param_1 + 0x58) + 0xe0) =
       *(int *)(*(int *)(param_1 + 0x58) + 0xe0) + (uint)*(ushort *)(param_2 + 0xc);
  *(short *)(*(int *)(param_1 + 0x58) + 0x10e) = *(short *)(*(int *)(param_1 + 0x58) + 0x10e) + 1;
  iVar5 = *(int *)(param_1 + 0x58);
  if (1000000 < *(uint *)(iVar5 + 0x104)) {
    *(undefined4 *)(iVar5 + 0x104) = 1000000;
    iVar5 = *(int *)(param_1 + 0x58);
  }
  if (1000 < *(ushort *)(iVar5 + 0x10e)) {
    *(undefined2 *)(iVar5 + 0x10e) = 1000;
    iVar5 = *(int *)(param_1 + 0x58);
  }
  bVar1 = *(byte *)(param_2 + 8);
  *(byte *)(iVar5 + 0x140) = bVar1;
  iVar4 = (uint)bVar1 + iVar5;
  *(char *)(iVar4 + 0x141) = *(char *)(iVar4 + 0x141) + '\x01';
  *(uint *)(iVar5 + 0x13c) = *(int *)(iVar5 + 0x13c) + (uint)*(ushort *)(param_2 + 10);
  *(short *)(iVar5 + 0x14a) = *(short *)(iVar5 + 0x14a) + *(short *)(param_2 + 0xc);
  *(short *)(iVar5 + 0x13a) = *(short *)(param_2 + 0xe) + *(short *)(iVar5 + 0x13a);
  *(short *)(iVar5 + 0x138) = *(short *)(iVar5 + 0x138) + 1;
  return;
}


