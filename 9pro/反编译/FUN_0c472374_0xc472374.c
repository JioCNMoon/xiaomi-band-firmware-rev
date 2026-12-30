// FUN_0c472374 @ 0xc472374  (thumb)

void FUN_0c472374(int param_1)

{
  ushort uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  ushort uVar5;
  
  if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
    iVar4 = *(int *)(param_1 + 0x40);
    if ((iVar4 != 0) && (*(short *)(param_1 + 0x3c) != 0)) {
      uVar5 = 0;
      *(ushort *)(param_1 + 0x54) = *(byte *)(param_1 + 0x68) & 1;
      if ((int)((uint)*(byte *)(iVar4 + 0x28) << 0x1f) < 0) {
        uVar1 = *(ushort *)(iVar4 + 10);
      }
      else {
        uVar1 = *(ushort *)(iVar4 + 8);
      }
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(uint *)(param_1 + 0x58) = (uint)uVar1;
      *(undefined2 *)(param_1 + 0x4e) = 0;
      uVar3 = FUN_0c0e10b8();
      *(undefined4 *)(param_1 + 0x60) = uVar3;
      *(undefined4 *)(param_1 + 100) = 0;
      *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0xfd;
      for (; uVar5 < *(ushort *)(param_1 + 0x3c); uVar5 = uVar5 + 1) {
        iVar4 = *(int *)(param_1 + 0x40) + (uint)uVar5 * 0x2c;
        *(byte *)(iVar4 + 0x28) = *(byte *)(iVar4 + 0x28) & 0xfd;
        iVar4 = *(int *)(param_1 + 0x40) + (uint)uVar5 * 0x2c;
        *(byte *)(iVar4 + 0x28) = *(byte *)(iVar4 + 0x28) & 0xfb;
      }
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      uVar3 = FUN_0c1da288(&UNK_0c439a39,
                           *(undefined2 *)
                            ((uint)*(ushort *)(param_1 + 0x54) * 0x2c + *(int *)(param_1 + 0x40) +
                            0xc),param_1);
      *(undefined4 *)(param_1 + 0x50) = uVar3;
      *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) | 1;
      bVar2 = *(byte *)(*(int *)(param_1 + 0x40) + 0x28);
      *(byte *)(*(int *)(param_1 + 0x40) + 0x28) = bVar2 & 0xfb | (byte)((bVar2 & 1) << 2);
      return;
    }
    uVar3 = 0x2c77f1f3;
  }
  else {
    uVar3 = 0x2c79a98e;
  }
  FUN_0c06b0e8(6,uVar3,0x2c6d86f2,0x2c79b62d);
  return;
}


