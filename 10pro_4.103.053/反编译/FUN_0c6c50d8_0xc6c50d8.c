// FUN_0c6c50d8 @ 0xc6c50d8  (thumb)

void FUN_0c6c50d8(void)

{
  int iVar1;
  
  if (iRam20108e4c == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd195c);
  }
  else {
    iVar1 = func_0x0c597408();
    if (iVar1 < 6) {
                    /* WARNING: Could not recover jumptable at 0x0c6c50fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam20108e4c + 0x58))(iRam20108e4c,*(undefined1 *)(iVar1 + 0x2cdd19c0));
      return;
    }
  }
  return;
}


