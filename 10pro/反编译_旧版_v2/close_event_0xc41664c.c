// close_event @ 0xc41664c  (FUN_0c3a2658)

void close_event(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c416b18(1);
  func_0x0c130d20(4,0x2cb8f104,0x2cb8e884,0x2cd1c4b4,iVar1);
  if (iVar1 == 0) {
    iVar1 = func_0x0c6f19b4();
    func_0x0c130d20(4,0x2cb8f128,0x2cb8e884,0x2cd1c4b4,iVar1);
    if (iVar1 == 0) {
      iVar1 = func_0x0c4c81d8(param_2);
      if (iVar1 != 0) {
        func_0x0c4c8a30(param_2);
      }
      if (param_2 != 0) {
        func_0x0c4163c0(param_2,0);
        permission_cb(param_2);
        return;
      }
      goto LAB_0c41668e;
    }
  }
  else {
    func_0x0c130d20(4,0x2cb8f128,0x2cb8e884,0x2cd1c4b4,1);
  }
  iVar1 = func_0x0c4c81d8(param_2);
  if (iVar1 != 0) {
    func_0x0c4c8a30(param_2);
  }
  if (param_2 != 0) {
    func_0x0c4163c0(param_2,1);
  }
LAB_0c41668e:
  permission_cb(param_2);
  return;
}


