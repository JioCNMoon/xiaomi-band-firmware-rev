// FUN_0c2f7592 @ 0xc2f7592  (thumb)

void FUN_0c2f7592(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 != 0) {
    bVar1 = *(byte *)(param_1 + 0x19);
    iVar3 = iVar3 + *(byte *)(iVar3 + 5) + 0xc;
    *(undefined2 *)(param_1 + 0x3c) = 0x28;
    uVar2 = *(ushort *)(param_1 + 0x1c);
    *(undefined1 *)(iVar3 + 0x21) = param_3;
    uVar4 = (uVar2 - 0x28) - (uint)bVar1;
    *(undefined2 *)(iVar3 + 0x28) = 0x402;
    *(ushort *)(iVar3 + 0x2a) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    *(undefined1 *)(iVar3 + 0x20) = 0x60;
    *(short *)(param_1 + 0x3c) = *(short *)(param_1 + 0x3c) + 4;
    FUN_0c2f7470(param_1,param_2,iVar3 + 0x14,iVar3,param_4);
  }
  return;
}


