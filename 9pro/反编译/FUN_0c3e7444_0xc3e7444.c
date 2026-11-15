//  @ 0xc3e7444  (thumb)

undefined4 * FUN_0c3e7444(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  func_0x0c108804();
  func_0x0c108f0e(param_1,0xfff0b9d8);
  iVar1 = func_0x0c0ffea4(param_1,0xffffffff);
  if (iVar1 < 1) {
    func_0x0c0ffd16(param_1,0xfffffffe);
    puVar2 = (undefined4 *)func_0x0c10a58c(param_1,0x10,1);
    iVar1 = FUN_0c3e742c(param_1,*param_2);
    if (iVar1 == 0) {
      func_0x0c0ffd16(param_1,0xfffffffe);
      FUN_0c3e742c(param_1,0x2c67d8ac);
    }
    func_0x0c476750(param_1,0xfffffffe);
    func_0x0c4349c0(puVar2,0,0x10);
    puVar2[2] = 0;
    *puVar2 = param_2;
    func_0x0c1c1158(param_2,&UNK_0c466ccd,0x23,param_1);
    func_0x0c108804(param_1,param_2);
    func_0x0c0ffe22(param_1,0xfffffffe);
    func_0x0c109c44(param_1,0xfff0b9d8);
  }
  else {
    puVar2 = (undefined4 *)FUN_0c3e4844(param_1,0xffffffff);
  }
  return puVar2;
}


