// FUN_0c5b00f0 @ 0xc5b00f0  (thumb)

void FUN_0c5b00f0(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  float fVar5;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  char cStack_e2;
  float fStack_a4;
  float fStack_a0;
  short sStack_80;
  short sStack_62;
  short sStack_60;
  short sStack_5e;
  undefined8 uStack_28;
  uint uStack_20;
  uint uStack_1c;
  
  *(int *)(*(int *)(param_1 + 0x10) + 0x40) = (int)*(short *)(param_2 + 8);
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 2) = *(undefined2 *)(param_2 + 10);
  *(uint *)(*(int *)(param_1 + 0x10) + 0x24) =
       (uint)(0.0 < *(float *)(param_2 + 0x10)) * (int)*(float *)(param_2 + 0x10);
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(uint *)(iVar1 + 0x40) < 2) {
    sVar3 = 0;
  }
  else {
    fVar5 = ((float)*(uint *)(iVar1 + 0xc) * 100.0) / (float)*(uint *)(iVar1 + 0x24);
    sVar3 = (ushort)(0.0 < fVar5) * (short)(int)fVar5;
  }
  *(short *)(iVar1 + 6) = sVar3;
  *(uint *)(*(int *)(param_1 + 0x10) + 0xc4) = (uint)*(ushort *)(param_2 + 0xc);
  uVar4 = *(uint *)(*(int *)(param_1 + 0x10) + 0xc);
  if (uVar4 != 0) {
    uVar4 = ((uint)*(ushort *)(*(int *)(param_1 + 0xc) + 0x98) * 0x3c) / uVar4 & 0xffff;
  }
  *(short *)(*(int *)(param_1 + 0x10) + 0x44) = (short)uVar4;
  *(undefined2 *)(*(int *)(param_1 + 0x10) + 0xc2) = *(undefined2 *)(param_2 + 10);
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x68) = *(undefined4 *)(param_2 + 0x14);
  uStack_1c = (uint)*(ushort *)(param_2 + 0xc);
  uStack_20 = (uint)*(ushort *)(*(int *)(param_1 + 0x10) + 2);
  uStack_28 = FUN_0ca9d35c(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1c));
  FUN_0ca4ef40(6,0,0x2cc37f7c,0x2cc37010);
  bVar2 = *(char *)(param_1 + 0x20) + 1;
  if (0x19 < ((uint)bVar2 * -0x33000000 >> 0x19 | (uint)bVar2 * 0x6680 & 0xff)) {
    *(byte *)(param_1 + 0x20) = bVar2;
    return;
  }
  iVar1 = *(int *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x20) = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  FUN_0ca61a5c(1,&uStack_108);
  *(undefined4 *)(iVar1 + 0x160) = uStack_108;
  func_0x0c595e30(&uStack_108,iVar1 + 0x150,0xf8);
  if (sStack_80 == -1) {
    sStack_80 = 0;
  }
  if (cStack_e2 == -1) {
    cStack_e2 = '\0';
  }
  if (fStack_a4 <= -65535.0) {
    fStack_a4 = 0.0;
  }
  if (fStack_a0 < 65535.0 == NAN(fStack_a0)) {
    fStack_a0 = 0.0;
  }
  if (sStack_62 == -1) {
    sStack_62 = 0;
  }
  if (sStack_60 == -1) {
    sStack_60 = 0;
  }
  if (sStack_5e == -1) {
    sStack_5e = 0;
  }
  FUN_0c287554(*(undefined4 *)(iVar1 + 0xc),&uStack_108,uRam2cdbc2c8);
  return;
}


