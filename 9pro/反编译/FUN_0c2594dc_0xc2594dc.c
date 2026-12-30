// FUN_0c2594dc @ 0xc2594dc  (thumb)

int FUN_0c2594dc(uint param_1)

{
  int iVar1;
  
  if (param_1 - 0xb < 10) {
    iVar1 = 0;
    do {
      if (*(byte *)(iVar1 * 4 + 0x2c6b43ef) == param_1) {
        return iVar1 * 4 + 0x2c6b43ee;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 10);
  }
  else {
    FUN_0c06b0e8(3,0x2c6b0cc1,0x2c6b3184,0x2c6b3c7d,param_1);
  }
  return 0;
}


