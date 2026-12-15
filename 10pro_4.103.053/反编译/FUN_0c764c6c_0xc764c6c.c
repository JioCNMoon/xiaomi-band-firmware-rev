// FUN_0c764c6c @ 0xc764c6c  (thumb)

void FUN_0c764c6c(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_19 [5];
  
  iVar1 = FUN_0c763cec();
  if ((iVar1 != 10) && (iVar1 = FUN_0c763cec(), iVar1 != 9)) {
    iVar1 = param_2;
    FUN_0ca4ef40(6,0,0x2cc8b060,0x2cbe2cf8,0x2cddbc64,param_2);
    if (param_2 == 2) {
      iVar1 = FUN_0c763708();
      if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c764ce8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0x54))();
        return;
      }
    }
    else if (param_2 == 0) {
      if (param_1 == (undefined1 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc8b078,0x2cbe2cf8,0x2cddbc64,iVar1);
      }
      else {
        iVar1 = FUN_0ca4ed90(0x2010e000,param_1,6);
        if (iVar1 == 0) {
          auStack_19[0] = 0;
          FUN_0c763ba8(8,auStack_19);
        }
        else {
          FUN_0ca4ef40(4,0,0x2cc8b090,0x2cbe2cf8,0x2cddbc64,param_1[5],param_1[4],param_1[3],
                       param_1[2],param_1[1],*param_1);
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc8b020,0x2cbe2cf8,0x2cddbc64);
  return;
}


