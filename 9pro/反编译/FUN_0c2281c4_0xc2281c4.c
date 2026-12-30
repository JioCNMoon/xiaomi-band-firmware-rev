// FUN_0c2281c4 @ 0xc2281c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2281c4(int param_1)

{
  char *pcVar1;
  char cVar2;
  
  pcVar1 = _FUN_0c228210;
  if ((cRam200a405c == '\0') || (cRam200cb760 == '\0')) {
    cVar2 = '\x01';
  }
  else {
    if (*_FUN_0c228210 != '\x05') goto LAB_0c2281de;
    cVar2 = '\0';
  }
  *_FUN_0c228210 = cVar2;
LAB_0c2281de:
  FUN_0c06b0e8(6,0x2c69f1f9,0x2c69cf80,0x2c6a0c5d,*pcVar1);
  FUN_0c227e0c(0);
  if (param_1 != 0) {
    FUN_0c1d8698(param_1);
  }
  return;
}


