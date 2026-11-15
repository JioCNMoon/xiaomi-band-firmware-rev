// bind_js_functions_to_instance @ 0xc5125f0  (FUN_0c3a2658)

void bind_js_functions_to_instance
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8468(param_1,0x2cd2cb84,param_3,param_4,param_4);
  if (((iVar1 != 0) && (iVar1 = func_0x0c4c86e0(param_1,0), iVar1 != 0)) && (param_2 != 0)) {
    iVar2 = func_0x0c4c7bb0();
    if ((iVar2 == 0) || (iVar2 = func_0x0c4c9518(iVar2,param_2), iVar2 != 0)) {
      func_0x0c4c9490(iVar1,param_2);
    }
    iVar1 = func_0x0c4c8468(param_1,0x2cd2caf4);
    if (iVar1 != 0) {
      iVar1 = func_0x0c4ba2a4();
      if (iVar1 != 0) {
        func_0x0c4c7e08(1);
      }
      func_0x0c512300(param_1);
    }
  }
  return;
}


