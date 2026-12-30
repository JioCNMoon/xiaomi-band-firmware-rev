// FUN_0c6f130c @ 0xc6f130c  (thumb)

uint FUN_0c6f130c(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0x20U - param_2 & 0x1f;
  return param_1 >> uVar1 | param_1 << 0x20 - uVar1;
}


