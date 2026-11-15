//  @ 0xc0bca28  (thumb)

undefined4 FUN_0c0bca28(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  func_0x0c06b0e8(6,0x2c6362ca,param_1,param_3);
  if (param_3 < 0x200) {
    iVar1 = func_0x0c071170(0x200);
    if (iVar1 == 0) {
      return 0;
    }
    func_0x0c4349c0(iVar1,0,0x200);
    func_0x0c4349f0(iVar1,param_2,param_3);
    param_3 = 0x200;
    param_2 = iVar1;
  }
  else {
    iVar1 = 0;
  }
  uVar2 = func_0x0c072968(param_1,param_2,param_3);
  if (iVar1 != 0) {
    func_0x0c070790(iVar1);
  }
  if (param_3 != uVar2) {
    func_0x0c06b0e8(3,0x2c6362f0,param_1,param_3,uVar2);
    return 0;
  }
  return 1;
}


