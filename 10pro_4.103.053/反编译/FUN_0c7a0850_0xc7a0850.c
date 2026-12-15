// FUN_0c7a0850 @ 0xc7a0850  (thumb)

bool FUN_0c7a0850(uint *param_1)

{
  int iVar1;
  char cVar2;
  char cVar3;
  
  if (param_1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4,0x2cde2cf4);
  }
  else if (*param_1 < 0x54) {
    iVar1 = FUN_0c7981ec();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4,0x2cde2cdc);
      cVar3 = '\0';
    }
    else {
      cVar3 = *(char *)(iVar1 + 0x16);
    }
    cVar2 = *(char *)((int)param_1 + 5);
    if (*(char *)((int)param_1 + 5) == '\0') {
      cVar2 = cVar3;
    }
    return cVar2 == '\x01';
  }
  return false;
}


