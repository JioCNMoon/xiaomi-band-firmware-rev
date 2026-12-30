// FUN_0c3a0708 @ 0xc3a0708  (thumb)

void FUN_0c3a0708(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [12];
  undefined2 uStack_14;
  ushort uStack_12;
  
  FUN_0c468cd0(auStack_24);
  if ((int)((uint)*(byte *)(param_1 + 0x20) << 0x1f) < 0) {
    iVar1 = param_1 + 0xc;
  }
  else {
    iVar1 = param_2 + 4;
  }
  FUN_0c477d7a(auStack_20,iVar1);
  uVar3 = (uint)*(byte *)(param_1 + 0x20);
  if ((int)(uVar3 << 0x1e) < 0) {
    uStack_14 = *(undefined2 *)(param_1 + 0x18);
  }
  else {
    uStack_14 = *(undefined2 *)(param_2 + 0x10);
  }
  uVar2 = uVar3 << 0x1b;
  bVar4 = -1 < (int)uVar2;
  if (bVar4) {
    uVar2 = (uint)*(ushort *)(param_2 + 0x12);
  }
  uStack_12 = *(ushort *)(param_1 + 0x1a);
  if (bVar4) {
    uStack_12 = uStack_12 | (ushort)uVar2 & 2;
  }
  if (-1 < (int)(uVar3 << 0x1d)) {
    uStack_12 = *(ushort *)(param_2 + 0x12) & 1 | uStack_12;
  }
  FUN_0c39f5fe(param_1,auStack_24);
  FUN_0c0761d8(auStack_20);
  return;
}


