/* update_focus_resident @ 0xc950e1c */

void update_focus_resident
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c965958(param_2);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = func_0x0c96598c(param_2);
  if (iVar1 == 0) {
    uVar2 = func_0x0c96fc40(param_2);
    uVar2 = func_0x0c8d03a4(param_1,uVar2);
    func_0x0c8cf240(param_1,0x4d,uVar2,0,param_4);
    return;
  }
  uVar2 = func_0x0c96fc40(param_2);
  func_0x0c8cf240(param_1,0x4d,uVar2,1,param_4);
  return;
}

