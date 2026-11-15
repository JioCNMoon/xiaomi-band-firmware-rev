/* offloading @ 0xc1502cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint offloading(undefined4 param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  char in_NG;
  
  puVar1 = _DAT_0c150314;
  if (in_NG == '\0') {
    if (((*_DAT_0c150314 & 1) == 0) && (iVar2 = func_0x0c689630(_DAT_0c150314), iVar2 != 0)) {
      uVar3 = func_0x0c12542c(0x3f,uRam0c150318,0);
      *puRam0c15031c = uVar3;
      func_0x0c689668(puVar1);
    }
    if (param_2 - 0x41 < 0x1a) {
      return param_2 + 0x20 & 0xff;
    }
  }
  return param_2;
}

