// FUN_0c07baa8 @ 0xc07baa8  (thumb)

undefined4 FUN_0c07baa8(int *param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = param_1[7];
  *(undefined2 *)(param_1 + 6) = 0;
  do {
    iVar1 = FUN_0c2ff458(param_1[1],iVar4,
                         (uint)*(ushort *)((int)param_1 + 0x16) - (uint)*(ushort *)(param_1 + 6));
    if (iVar1 < 0) {
      (**(code **)(*param_1 + 0x14))(*param_1,0x2c5ea2c5,0x2c5ea25c,0x2c654db4,-iVar1);
      return 0xffffffff;
    }
    uVar2 = (uint)*(ushort *)(param_1 + 6) + iVar1 & 0xffff;
    *(short *)(param_1 + 6) = (short)((uint)*(ushort *)(param_1 + 6) + iVar1);
    iVar4 = iVar4 + iVar1;
  } while ((uVar2 < *(ushort *)((int)param_1 + 0x16)) && (iVar1 != 0));
  bVar3 = *(byte *)(param_1 + 5);
  if (uVar2 == 0) {
    bVar3 = bVar3 | 1;
  }
  *(byte *)(param_1 + 5) = bVar3;
  return 0;
}


