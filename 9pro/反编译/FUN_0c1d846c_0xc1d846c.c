// FUN_0c1d846c @ 0xc1d846c  (thumb)

int FUN_0c1d846c(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (param_2 - param_1) + 1;
  uRam200a1cd8 = uRam200a1cd8 ^ uRam200a1cd8 << 0xd;
  uRam200a1cd8 = uRam200a1cd8 ^ uRam200a1cd8 >> 0x11;
  uRam200a1cd8 = uRam200a1cd8 ^ uRam200a1cd8 << 5;
  return param_1 + (uRam200a1cd8 - uVar1 * (uRam200a1cd8 / uVar1));
}


