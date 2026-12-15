// FUN_0c721978 @ 0xc721978  (thumb)

void FUN_0c721978(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc7fef8,0x2cc7e328,0x2cdd7550);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2cc7e328,0x2cdd7550);
    return;
  }
  uRam2010bed4 = 0;
  uRam2010bedc = 0;
  piRam2010beec = (int *)func_0x0c596660(0x18);
  if (piRam2010beec != (int *)0x0) {
    func_0x0c595e00(piRam2010beec,0,0x18);
    piVar1 = piRam2010beec;
    *piRam2010beec = param_2;
    piVar1[4] = param_1;
    iRam2010bee8 = FUN_0c71e02c(0);
    if (iRam2010bee8 == 0) {
      func_0x0c596b38(piRam2010beec);
    }
    else if (param_3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7ff14,0x2cc7e328,0x2cdd7550);
      FUN_0c71e07c(iRam2010bee8);
      iRam2010bee8 = param_3;
      func_0x0c596b38(piRam2010beec);
    }
    else {
      iVar2 = func_0x0c596660(0xd4);
      if (iVar2 != 0) {
        func_0x0c596958(iVar2,param_3,0xd4);
        *(undefined4 *)(iVar2 + 0xcc) = 0;
        *(undefined4 *)(iVar2 + 0xd0) = 0;
        iRam2010bee4 = iVar2;
        (*(code *)*puRam200eade4)(param_1,1);
        if (iRam2010bee4 != 0) {
          (**(code **)(iRam2010bee8 + 0xc))();
        }
        FUN_0c8da45c(0x2cc7ff48,0x10);
        FUN_0c721754(param_2);
        FUN_0c8a9e68(0x2cc7e328,0xc7216e1,2);
        uRam2010bee0 = (**(code **)(iRam2010bee8 + 0x20))(iRam2010bee8,0xc72152d,*piRam2010beec,0);
        (**(code **)(iRam2010bee8 + 0x24))(iRam2010bee8,0xc721b55,*piRam2010beec,0);
                    /* WARNING: Could not recover jumptable at 0x0c721a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam2010bee8 + 0x14))(iRam2010bee8,iRam2010bee4);
        return;
      }
      iRam2010bee4 = iVar2;
      FUN_0ca4ef40(3,0,0x2cc7ff2c,0x2cc7e328,0x2cdd7550);
      FUN_0c71e07c(iRam2010bee8);
      iRam2010bee8 = iVar2;
      func_0x0c596b38(piRam2010beec);
    }
    piRam2010beec = (int *)0x0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4eee0,0x2cc7e328,0x2cdd7550);
  return;
}


