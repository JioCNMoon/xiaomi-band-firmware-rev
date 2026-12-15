// FUN_0c7139c0 @ 0xc7139c0  (thumb)

void FUN_0c7139c0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == -100) {
    if (pcRam2010a384 != (code *)0x0) {
      (*pcRam2010a384)();
      pcRam2010a384 = (code *)0x0;
    }
    FUN_0ca4ef40(3,0,0x2cc7bb84,0x2cc452d0,0x2cdd6670,0xffffff9c);
  }
  else if (param_2 == 0) {
    uRam2010a3d0 = 0;
    FUN_0ca4ef40(6,0,0x2cc7bb60,0x2cc452d0,0x2cdd6670,param_1);
    uVar1 = FUN_0c7171f0(param_3);
    FUN_0c71721c(uVar1,param_3);
    if (pcRam2010a384 != (code *)0x0) {
      (*pcRam2010a384)(param_1,0);
    }
    iVar2 = FUN_0c8fff2c();
    if (iVar2 == 1) {
      FUN_0c7180d0(*param_3,0);
    }
    if (pcRam2010a388 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c713a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam2010a388)(*param_3,0);
      return;
    }
  }
  return;
}


