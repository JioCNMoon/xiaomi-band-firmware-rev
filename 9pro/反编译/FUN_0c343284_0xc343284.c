// FUN_0c343284 @ 0xc343284  (thumb)

void FUN_0c343284(undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_3 != 0) && (param_4 != 0)) {
    iVar1 = FUN_0c071170(param_3 + 10);
    *(undefined1 *)(iVar1 + 6) = param_2;
    *(short *)(iVar1 + 8) = (short)param_3;
    func_0x0c4349f0(iVar1,param_1,6);
    func_0x0c4349f0(iVar1 + 10,param_4,param_3);
    iVar2 = FUN_0c3431c4(2,iVar1,param_3 + 10);
    if (iVar2 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 != 0) {
        FUN_0c06b0e8(3,0x2c6ff169);
      }
    }
    else {
      __get_element_by_id(8,iVar2,0xc);
      FUN_0c070790(iVar1);
    }
  }
  return;
}


