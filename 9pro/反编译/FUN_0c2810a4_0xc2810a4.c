//  @ 0xc2810a4  (thumb)

undefined4
FUN_0c2810a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_cr2;
  undefined4 in_cr10;
  undefined4 in_cr11;
  
  coprocessor_function2(0xc,9,3,in_cr2,in_cr10,in_cr11);
  sVar1 = *(short *)(param_4 + 0xc6b);
  uVar2 = func_0x0c1f0224(10);
  uVar3 = func_0x0c1c13ec();
  func_0x0c1f1e9c(uVar2,param_2,uVar3,0x2c64bb12,(int)sVar1);
  if ((param_5 != 0) && (param_4 != 0)) {
    uVar3 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar2,param_4,uVar3,0x2c64bb12,param_5);
  }
  return uVar2;
}


