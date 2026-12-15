// FUN_0c7cb488 @ 0xc7cb488  (thumb)

void FUN_0c7cb488(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c7cc768();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde612c);
  }
  else {
    if (*piVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc9a444,0x2cde612c);
      return;
    }
    iVar2 = func_0x0c596428(param_2);
    if (iVar2 != 0) {
      iVar2 = 1;
    }
    *(char *)((int)piVar1 + 0x105) = (char)iVar2;
  }
  return;
}


