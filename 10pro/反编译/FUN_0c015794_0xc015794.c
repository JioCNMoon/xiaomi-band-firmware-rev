// FUN_0c015794 @ 0xc015794  (FUN_0c3a2658)

void FUN_0c015794(float param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
    uVar1 = func_0x0c029564(param_1 * -2.0);
    uVar2 = func_0x0c02945c(uVar1);
    func_0x0c029314((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    break;
  case 1:
    break;
  case 2:
    uVar1 = func_0x0c029564(-param_1);
    uVar2 = func_0x0c02945c(uVar1);
    func_0x0c029314((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    break;
  case 4:
    break;
  case 5:
    if ((int)((uint)(param_1 < 0.0) << 0x1f) < 0) {
      uVar1 = func_0x0c029564();
      uVar2 = func_0x0c02945c(uVar1);
      func_0x0c029314((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    }
  }
  return;
}


