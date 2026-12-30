// FUN_0c005f5c @ 0xc005f5c  (thumb)

uint FUN_0c005f5c(uint param_1)

{
  uint uVar1;
  
  uVar1 = uRam40086044;
  uRam40086044 = param_1 | uRam40086044;
  return uVar1 & 0xffff;
}


