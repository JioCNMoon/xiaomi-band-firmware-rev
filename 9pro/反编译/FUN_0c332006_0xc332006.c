// FUN_0c332006 @ 0xc332006  (thumb)

undefined4 FUN_0c332006(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  switch(*(undefined1 *)(param_2 + 3)) {
  case 8:
    uVar2 = 1;
    break;
  case 9:
    uVar2 = 2;
    break;
  case 10:
    uVar1 = *(ushort *)(param_1 + 0x28);
    if (uVar1 != 8) {
      *(ushort *)(param_1 + 0x26) = (ushort)(1 << (uVar1 & 0xff)) | *(ushort *)(param_1 + 0x26);
      *(ushort *)(param_1 + 0x28) = uVar1 + 1;
      return 0;
    }
    return 0xffffffff;
  case 0xb:
    uVar2 = 3;
    break;
  case 0xc:
    if (*(ushort *)(param_1 + 0x28) == 0) {
      return 0xffffffff;
    }
    uVar3 = *(ushort *)(param_1 + 0x28) - 1;
    *(short *)(param_1 + 0x28) = (short)uVar3;
    *(ushort *)(param_1 + 0x26) = *(ushort *)(param_1 + 0x26) & ~(ushort)(1 << (uVar3 & 0xff));
  default:
    return 0;
  }
  uVar2 = FUN_0c331fba(param_1,uVar2);
  return uVar2;
}


