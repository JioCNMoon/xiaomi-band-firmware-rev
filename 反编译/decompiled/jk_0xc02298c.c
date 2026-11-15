/* jk @ 0xc02298c */

uint jk(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  uRam40000004 = 0x20000;
  if (*pcRam0c0229b8 == '\0') {
    uVar1 = 0x2c0;
  }
  else {
    uVar1 = 0x1c0;
  }
  *(undefined4 *)(iRam0c0229bc + 0xa4) = uVar1;
  return param_2 & 0xb;
}

