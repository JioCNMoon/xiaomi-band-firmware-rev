// FUN_0c828174 @ 0xc828174  (thumb)

void FUN_0c828174(int param_1)

{
  undefined4 uVar1;
  
  if (iRam2011571c == 0) {
    uVar1 = 0x2cc685e0;
  }
  else {
    if (iRam20115744 != 0) {
      if (param_1 == 8) {
        uVar1 = 4;
      }
      else {
        uVar1 = 8;
      }
                    /* WARNING: Could not recover jumptable at 0x0c82819c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iRam2011571c + 0xa4))(iRam2011571c,iRam20115744,uVar1);
      return;
    }
    uVar1 = 0x2ccb1a98;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdece08,uVar1);
  return;
}


