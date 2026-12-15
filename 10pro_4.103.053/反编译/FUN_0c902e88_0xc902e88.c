// FUN_0c902e88 @ 0xc902e88  (thumb)

bool FUN_0c902e88(uint param_1,char param_2)

{
  uint uVar1;
  
  if (9 < (byte)(param_2 + 0x10U)) {
    return false;
  }
  uVar1 = 0xf8c0;
  if ((param_1 & 0xfd) != 1) {
    uVar1 = 0x17c0;
  }
  return (1 << (uint)(byte)(0xff - param_2) & uVar1) != 0;
}


