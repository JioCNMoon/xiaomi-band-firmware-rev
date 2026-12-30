// FUN_0c468880 @ 0xc468880  (thumb)

void FUN_0c468880(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_0c3e742c();
  if (iVar1 == 0) {
    FUN_0c0ffd16(param_1,0xfffffffe);
    FUN_0c109120(param_1,0,4);
    update_bar_color(param_1,param_3);
    FUN_0c1097be(param_1,0xfffffffe,0x2c64b2a3);
    update_bar_color(param_1,0x2c759964);
    FUN_0c1097be(param_1,0xfffffffe,0x2c75995c);
    FUN_0c108804(param_1,param_2);
    FUN_0c0ffe22(param_1,0xfffffffe);
    update_status_bar(param_1,0xfff0b9d8);
    FUN_0c109120(param_1,0,param_5);
    FUN_0c1009cc(param_1,param_4,0);
    if (param_2 != (undefined4 *)0x2c67d8ac) {
      iVar1 = FUN_0c3e742c(param_1,*param_2);
      if (iVar1 == 0) {
        FUN_0c100968(param_1,0x2c7990ec,param_3);
        return;
      }
      FUN_0c476750(param_1,0xfffffffe);
    }
    FUN_0c1097be(param_1,0xfffffffe,0x2c64ae2e);
  }
  return;
}


