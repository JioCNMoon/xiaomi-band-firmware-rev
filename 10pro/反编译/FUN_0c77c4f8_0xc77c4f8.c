// FUN_0c77c4f8 @ 0xc77c4f8  (thumb)

undefined4 FUN_0c77c4f8(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  switch(*(undefined1 *)(param_2 + 3)) {
  case 8:
    uVar2 = FUN_0c77c48c(param_1,1);
    return uVar2;
  case 9:
    uVar2 = FUN_0c77c48c(param_1,2);
    return uVar2;
  case 10:
    uVar1 = *(ushort *)(param_1 + 0x28);
    if (uVar1 == 8) {
      FUN_0c72a0f0(0x2cc83af0);
      return 0xffffffff;
    }
    *(ushort *)(param_1 + 0x28) = uVar1 + 1;
    *(ushort *)(param_1 + 0x26) = (ushort)(1 << (uVar1 & 0xff)) | *(ushort *)(param_1 + 0x26);
    break;
  case 0xb:
    uVar2 = FUN_0c77c48c(param_1,3);
    return uVar2;
  case 0xc:
    if (*(ushort *)(param_1 + 0x28) == 0) {
      FUN_0c72a0f0(0x2cc83b24);
      return 0xffffffff;
    }
    uVar3 = *(ushort *)(param_1 + 0x28) - 1;
    *(short *)(param_1 + 0x28) = (short)uVar3;
    *(ushort *)(param_1 + 0x26) = *(ushort *)(param_1 + 0x26) & ~(ushort)(1 << (uVar3 & 0xff));
  }
  return 0;
}


