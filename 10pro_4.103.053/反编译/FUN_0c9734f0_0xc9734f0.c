// FUN_0c9734f0 @ 0xc9734f0  (thumb)

undefined4 FUN_0c9734f0(int param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort auStack_20 [6];
  
  FUN_0c977954(auStack_20,0xff,6);
  if (param_2 != 0) {
    uVar3 = 0;
    do {
      uVar4 = uVar3 >> 2;
      pbVar1 = (byte *)(param_1 + uVar3);
      iVar2 = (uVar3 & 3) << 2;
      uVar3 = uVar3 + 1 & 0xff;
      auStack_20[uVar4] =
           (ushort)((*pbVar1 & 0xf) << iVar2) | auStack_20[uVar4] & ~(ushort)(0xf << iVar2);
    } while (uVar3 < param_2);
  }
  FUN_0c973e04(0x380,auStack_20,3);
  return 0;
}


