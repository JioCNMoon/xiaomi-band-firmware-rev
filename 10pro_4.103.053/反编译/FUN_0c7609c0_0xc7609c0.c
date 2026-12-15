// FUN_0c7609c0 @ 0xc7609c0  (thumb)

void FUN_0c7609c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined1 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c347c5c(param_2);
  FUN_0ca4ef40(6,0,0x2cc8a7b4,0x2cbe2cf8,0x2cddb7a4,uVar1,param_3,param_4,param_5);
  if ((iRam2010def8 != 0) && (pcRam2010def4 != (code *)0x0)) {
    if (param_4 == 2) {
                    /* WARNING: Could not recover jumptable at 0x0c760a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2010def4)(5,param_2);
      return;
    }
    if (param_4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c760a0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2010def4)(6,param_2);
      return;
    }
  }
  return;
}


