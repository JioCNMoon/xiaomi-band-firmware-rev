//  @ 0xc468880  (thumb)

void FUN_0c468880(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = func_0x0c3e742c();
  if (iVar1 == 0) {
    func_0x0c0ffd16(param_1,0xfffffffe);
    func_0x0c109120(param_1,0,4);
    func_0x0c107ff0(param_1,param_3);
    func_0x0c1097be(param_1,0xfffffffe,0x2c64b2a3);
    func_0x0c107ff0(param_1,0x2c759964);
    func_0x0c1097be(param_1,0xfffffffe,0x2c75995c);
    func_0x0c108804(param_1,param_2);
    func_0x0c0ffe22(param_1,0xfffffffe);
    func_0x0c109c44(param_1,0xfff0b9d8);
    func_0x0c109120(param_1,0,param_5);
    func_0x0c1009cc(param_1,param_4,0);
    if (param_2 != (undefined4 *)0x2c67d8ac) {
      iVar1 = func_0x0c3e742c(param_1,*param_2);
      if (iVar1 == 0) {
        func_0x0c100968(param_1,0x2c7990ec,param_3);
        return;
      }
      func_0x0c476750(param_1,0xfffffffe);
    }
    func_0x0c1097be(param_1,0xfffffffe,0x2c64ae2e);
  }
  return;
}


