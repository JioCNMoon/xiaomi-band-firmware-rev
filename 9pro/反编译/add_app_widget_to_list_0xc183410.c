// add_app_widget_to_list @ 0xc183410  (thumb)

undefined4 add_app_widget_to_list(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c069f18(param_1,1,4,param_2);
  if (iVar1 == 4) {
    uVar3 = 0;
  }
  else {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(4,0x2c667723,0x2c667578,0x2c64be58,*puVar2);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


