/* __dataset_setter @ 0xc5edf9c */

undefined4 __dataset_setter(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  
  if (param_1 != 0) {
    iVar1 = func_0x0c4eec60();
    if (iVar1 == -1) {
      func_0x0c5ed2f0(uRam0c5edfe8);
    }
    else if (iVar1 == 0) {
      func_0x0c5ed2f0(uRam0c5edfe0);
    }
    else if (iVar1 == 1) {
      func_0x0c5ed2f0(uRam0c5edfec);
    }
    else {
      func_0x0c5ed2f0(uRam0c5edfdc);
    }
    return 1;
  }
  func_0x0c5ed2f0(uRam0c5edfe4);
  return unaff_r4;
}

