// FUN_0c12b874 @ 0xc12b874  (thumb)

uint FUN_0c12b874(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  uVar1 = *(uint *)(param_1 + 0x2c);
  if ((uVar1 != 0) &&
     (uVar1 = *(ushort *)(param_1 + 0x7c) & 2, (*(ushort *)(param_1 + 0x7c) & 2) != 0)) {
    uVar1 = FUN_0c12b710();
    return uVar1;
  }
  return uVar1;
}


