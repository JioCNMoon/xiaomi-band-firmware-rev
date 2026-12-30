// FUN_0c4e3e54 @ 0xc4e3e54  (thumb)

uint FUN_0c4e3e54(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0x20U - param_2 & 0x1f;
  return param_1 >> uVar1 | param_1 << 0x20 - uVar1;
}


