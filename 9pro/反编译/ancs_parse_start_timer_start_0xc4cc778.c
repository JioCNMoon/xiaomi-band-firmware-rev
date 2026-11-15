// ancs_parse_start_timer_start @ 0xc4cc778  (thumb)

undefined1 ancs_parse_start_timer_start(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_3 == 0xb) && (iVar2 = func_0x0c06674e(0x200aef48,param_2,8), iVar2 == 0)) &&
     (iVar2 = func_0x0c06674e(0x200aef51,param_2 + 9,2), iVar2 == 0)) {
    uVar3 = FUN_0c4ca1c8(0x2c7b1f6c);
    if (2 < uVar3) {
      func_0x0c0ec318(0x2c7b224c);
    }
    uVar1 = 0;
    func_0x0c0e8d38(param_1,0x200aef54,0xe,0,0);
  }
  else {
    uVar1 = FUN_0c4cb3e4(param_1,param_2,param_3);
  }
  return uVar1;
}


