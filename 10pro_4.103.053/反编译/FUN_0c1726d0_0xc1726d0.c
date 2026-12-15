// FUN_0c1726d0 @ 0xc1726d0  (thumb)

int FUN_0c1726d0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_4 < param_1) {
    FUN_0c175ce8(2,0x2cbe02b8,0xe8,0x2cd865d4,0x2cbe02ec,param_1);
    iVar2 = -0x7ffffc01;
  }
  else {
    iVar2 = (param_1 + 5) / 10 + 0x80000000;
  }
  if (param_2 < 0x2711) {
    iVar1 = (param_2 + 5) / 10 << 10;
  }
  else {
    FUN_0c175ce8(2,0x2cbe02b8,0xec,0x2cd865d4,0x2cbe0314,param_2);
    iVar1 = 0xffc00;
  }
  if (param_3 < 0x2711) {
    return iVar2 + iVar1 + ((param_3 + 5) / 10) * 0x100000;
  }
  FUN_0c175ce8(2,0x2cbe02b8,0xf0,0x2cd865d4,0x2cbe0340,param_3);
  return iVar2 + iVar1 + 0x3ff00000;
}


