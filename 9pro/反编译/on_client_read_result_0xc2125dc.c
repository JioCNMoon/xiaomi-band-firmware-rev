// on_client_read_result @ 0xc2125dc  (thumb)

void on_client_read_result(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = iRam200cab78;
  if ((((iRam200cab78 != 0) && (param_1 != 0)) && (param_2 == 0x12)) &&
     (*(int *)(iRam200cab78 + 0x10) != 0)) {
    func_0x0c06b0e8(6,0x2c698401,0x2c7ad4c0,0x2c6990e1);
    iVar4 = *(int *)(*(int *)(iVar2 + 0x10) + 0x24);
    if (iVar4 != 0) {
      uVar1 = func_0x0c0645e0(0x2c6976a4);
      func_0x0c1f01be(iVar4,uVar1);
    }
    iVar2 = *(int *)(iVar2 + 0xc);
    if (iVar2 != 0) {
      uVar1 = func_0x0c1c073c(iVar2,0);
      uVar3 = func_0x0c0645e0(0x2c6976a4);
      func_0x0c1f01be(uVar1,uVar3);
    }
  }
  return;
}


