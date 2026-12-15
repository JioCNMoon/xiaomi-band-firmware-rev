// FUN_0c8587bc @ 0xc8587bc  (thumb)

void FUN_0c8587bc(void)

{
  int iVar1;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  iVar1 = FUN_0c901054();
  if (*(char *)(iVar1 + 0x120) == '\0') {
    (**(code **)(iRam20116628 + 0xc))(iRam20116628,7);
  }
  else {
    FUN_0ca4ef40(4,0,0x2ccbddcc,0x2ccbe0f8,0x2cdf6294);
  }
                    /* WARNING: Could not recover jumptable at 0x0c8587f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iRam20116628 + 0xc))(iRam20116628,9,0);
  return;
}


