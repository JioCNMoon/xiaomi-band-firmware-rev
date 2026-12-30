// FUN_0c220f1c @ 0xc220f1c  (thumb)

undefined4 FUN_0c220f1c(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  
  if ((((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) || (param_2 < param_4)) {
    uVar1 = 0;
  }
  else {
    func_0x0c4349c0(param_1,0,param_2,param_4,param_4);
    func_0x0c4349f0(param_1,param_3,param_4);
    uVar1 = 1;
  }
  return uVar1;
}


