// bounceInOut @ 0xc9b3198  (FUN_0c3a2658)

void bounceInOut(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (bRam2013f430 != param_2) {
    uVar1 = 0x2cb96a90;
    if (param_2 != 0) {
      uVar1 = 0x2cbab0a0;
    }
    func_0x0c130d20(6,0x2ccade50,0x2ccad3b4,0x2cdbbbbc,param_1,uVar1);
    bRam2013f430 = (byte)param_2;
    func_0x0c9b1a98();
  }
  return;
}


