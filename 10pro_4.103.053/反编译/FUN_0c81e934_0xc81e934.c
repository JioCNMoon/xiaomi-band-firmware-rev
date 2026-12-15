// FUN_0c81e934 @ 0xc81e934  (thumb)

void FUN_0c81e934(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != 0) {
    return;
  }
  if (param_2 == (char *)0x0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = *param_2;
    if ((cVar1 != '\0') && (iVar2 = FUN_0c8d2b40(), iVar2 != 0)) {
      FUN_0c8d34a8(iVar2 + 8);
    }
  }
  if (iRam20115364 == 0) {
    iRam20115364 = FUN_0c836780();
  }
  if (*(code **)(iRam20115364 + 0x2c) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c81eb08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20115364 + 0x2c))(cVar1);
  return;
}


