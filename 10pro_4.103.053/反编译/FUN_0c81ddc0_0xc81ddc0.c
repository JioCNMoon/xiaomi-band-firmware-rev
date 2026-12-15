// FUN_0c81ddc0 @ 0xc81ddc0  (thumb)

void FUN_0c81ddc0(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    uRam20115348 = *param_2;
    uRam2011534c = param_2[1];
  }
  if (iRam20115358 != 0) {
    uRam20115350 = 0;
    func_0x0c596ec8();
    iRam20115358 = 0;
  }
  iRam20115358 = func_0x0c596ed8(0xc81d989,500,param_1);
  return;
}


