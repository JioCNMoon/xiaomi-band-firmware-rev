// sedentary_cancel_create @ 0xc0e9ca0  (thumb)

void sedentary_cancel_create(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  
  iVar2 = param_2;
  func_0x0c06b0e8(6,0x2c641f53,0x2c7439c5,0x2c64608a,param_2);
  iVar1 = func_0x0c071170(0x100);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c641f74,0x2c640109,0x2c64608a,iVar2);
  }
  else {
    if (param_2 != 0) {
      param_2 = 1;
    }
    auStack_20[0] = (undefined1)param_2;
    uStack_1c = param_1;
    iVar2 = func_0x0c3b5020(0xd,0xf,auStack_20,8,iVar1,0x100);
    if (iVar2 != 0) {
      func_0x0c454e8c(iVar1,iVar2);
    }
    func_0x0c070790(iVar1);
  }
  return;
}


