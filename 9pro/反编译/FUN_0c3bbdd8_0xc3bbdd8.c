// FUN_0c3bbdd8 @ 0xc3bbdd8  (thumb)

uint FUN_0c3bbdd8(int param_1,undefined4 param_2,undefined4 param_3,ushort param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)param_4;
  if (uVar1 < 900) {
    iVar2 = 900 - uVar1;
  }
  else {
    if (uVar1 < 0x708) {
      iVar2 = uVar1 * -2 + 0x708;
      goto LAB_0c3bbdf8;
    }
    if (0xa8b < uVar1) {
      iVar2 = uVar1 * -2 + 0x1518;
      goto LAB_0c3bbdf8;
    }
    iVar2 = 0xa8c - uVar1;
  }
  iVar2 = iVar2 << 1;
LAB_0c3bbdf8:
  return param_1 + iVar2 & 0xffff;
}


