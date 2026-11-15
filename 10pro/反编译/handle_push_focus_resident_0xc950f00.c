// handle_push_focus_resident @ 0xc950f00  (FUN_0c3a2658)

void handle_push_focus_resident
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c965904(param_2);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = func_0x0c965938(param_2);
  if (iVar1 == 0) {
    uVar2 = func_0x0c96fbec(param_2);
    uVar2 = func_0x0c8d0350(param_1,uVar2);
    func_0x0c8cf1ec(param_1,0x4e,uVar2,0,param_4);
    return;
  }
  uVar2 = func_0x0c96fbec(param_2);
  func_0x0c8cf1ec(param_1,0x4e,uVar2,1,param_4);
  return;
}


