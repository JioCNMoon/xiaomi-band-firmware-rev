// FUN_0c77c104 @ 0xc77c104  (thumb)

void FUN_0c77c104(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 0xe) = 0;
  if ((int)(uVar1 << 0x15) < 0) {
    FUN_0c72a0f0(0x2cc83980,param_1,*(undefined4 *)(param_1 + 8),0,param_4);
    FUN_0c72af30(*piRam2013c488 + 0x28,param_1);
    uVar1 = (uint)(*(ushort *)(param_1 + 0xc) & 0xfbff);
  }
  *(ushort *)(param_1 + 0xc) = (ushort)uVar1 & 0xeffc;
  if ((uVar1 & 0x100) != 0) {
    return;
  }
  *(undefined4 *)(*piRam2013c488 + (*(byte *)(param_1 + 8) + 2) * 4) = 0;
  status_init(param_1 + -4);
  return;
}


