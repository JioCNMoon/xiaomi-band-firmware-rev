// FUN_0c143b68 @ 0xc143b68  (FUN_0c3a2658)

undefined4 FUN_0c143b68(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 == 0) {
    func_0x0c124180(0x2cb2bb08,0x10f,0,param_4,param_4);
  }
  else {
    iVar1 = screen_init(0x60);
    if (iVar1 != 0) {
      func_0x0c4c8db0(iVar1,iVar2,0x60);
      *(int *)(param_2 + 0x14) = iVar1;
      return 0;
    }
  }
  func_0x0c130d20(3,0x2cb248d4,0x2ccc0dbc);
  return 0xfffffff4;
}


