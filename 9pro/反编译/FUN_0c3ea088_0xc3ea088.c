//  @ 0xc3ea088  (thumb)

void FUN_0c3ea088(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c07110c(1,0x1000,param_3,param_4,param_4);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c641f74,0x2c6ea0ec,0x2c75b502);
  }
  else {
    iVar2 = func_0x0c4574b0(param_1);
    if (iVar2 != 0) {
      uVar3 = func_0x0c069f18(iVar1,1,0x1000,iVar2);
      func_0x0c06b0e8(1,0x2c6ea0cd,param_1,uVar3);
      func_0x0c47f5b0(iVar2);
      func_0x0c06b0e8(1,0x2c75a330,iVar1);
    }
    func_0x0c070790(iVar1);
  }
  return;
}


