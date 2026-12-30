// FUN_0c462628 @ 0xc462628  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c462628(int *param_1)

{
  char *pcVar1;
  
  pcVar1 = _FUN_0c462678;
  if (param_1 == (int *)0x0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21374,_FUN_0c462688);
  }
  else if ((*param_1 == 0x140004) && (*_FUN_0c462678 != '\0')) {
    FUN_0c130d20(6,0x2cb9c5fc,0x2cb9c5ec,0x2cd2135c);
    *pcVar1 = '\0';
    FUN_0c467b14();
    return;
  }
  return;
}


