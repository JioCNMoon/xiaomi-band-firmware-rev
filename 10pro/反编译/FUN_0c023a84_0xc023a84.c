// FUN_0c023a84 @ 0xc023a84  (thumb)

uint FUN_0c023a84(uint param_1)

{
  uint uVar1;
  
  uVar1 = uRam40086044;
  uRam40086044 = uRam40086044 & ~param_1;
  return uVar1 & 0xffff;
}


