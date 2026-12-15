// FUN_0ca5eef4 @ 0xca5eef4  (thumb)

int FUN_0ca5eef4(uint *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  return param_2 + (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                   uVar1 >> 0x18);
}


