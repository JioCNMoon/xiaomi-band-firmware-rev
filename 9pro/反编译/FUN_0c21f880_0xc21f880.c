//  @ 0xc21f880  (thumb)

void FUN_0c21f880(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0c1c073c(param_1,0,param_3,param_4,param_4);
  uVar2 = func_0x0c1c073c(param_1,1);
  if (param_2 == 0) {
    func_0x0c1bef78(uVar1,1);
    func_0x0c1bef78(uVar2,1);
  }
  else {
    func_0x0c1bef54();
    func_0x0c1bef54(uVar2,1);
  }
  return;
}


