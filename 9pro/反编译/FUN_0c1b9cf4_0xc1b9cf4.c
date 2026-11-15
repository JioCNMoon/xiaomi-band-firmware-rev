//  @ 0xc1b9cf4  (thumb)

void FUN_0c1b9cf4(int param_1,undefined4 param_2)

{
  short sVar1;
  undefined4 uStack_18;
  short sStack_14;
  short sStack_12;
  
  if ((param_1 == 0) && (param_1 = iRam200b3750, iRam200b3750 == 0)) {
    func_0x0c1d97ec(2,0x2c67c90d,0xa1,0x2c67d70b,0x2c67ca12);
    return;
  }
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  sVar1 = func_0x0c1d78fc(param_1);
  sStack_12 = func_0x0c1d7920(param_1);
  sStack_12 = sStack_12 + -1;
  sStack_14 = sVar1 + -1;
  uStack_18 = 0;
  func_0x0c1c4a64(param_1,&uStack_18);
  return;
}


