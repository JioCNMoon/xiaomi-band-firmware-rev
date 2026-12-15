// FUN_0c828110 @ 0xc828110  (thumb)

void FUN_0c828110(void)

{
  undefined4 uVar1;
  
  if (iRam2011574c == 0) {
    uVar1 = 0x2ccb1a70;
  }
  else if (iRam20115748 == 0) {
    uVar1 = 0x2ccb1a84;
  }
  else {
    if (iRam2011571c != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c828132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam2011571c + 0x80))(iRam2011571c,iRam20115748 + 8);
      return;
    }
    uVar1 = 0x2cc685e0;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdece4c,uVar1);
  return;
}


