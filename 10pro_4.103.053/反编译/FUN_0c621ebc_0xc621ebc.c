// FUN_0c621ebc @ 0xc621ebc  (thumb)

void FUN_0c621ebc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined1 *puStack_2c;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 8), iVar3 != 0)) {
    if (1 < *(byte *)(iVar2 + 0x10)) {
      *(byte *)(iVar2 + 0x10) = *(byte *)(iVar2 + 0x10) - 1;
      iVar2 = FUN_0ca41990(0x2cc4cf14,0x2cc4cf00);
      if (*(int *)(iVar3 + 0x34) == 0) {
        uVar1 = func_0x0c595fc8(0x2cdfa090,iVar3);
        func_0x0c596460();
        func_0x0c596248(uVar1,0x2000005a,0x200007d1);
        func_0x0c595b38(uVar1,2,0);
        *(undefined4 *)(iVar3 + 0x34) = uVar1;
        FUN_0c874e48(iVar3);
      }
      if (iVar2 != 0) {
        puStack_2c = &stack0xfffffff8;
        uVar1 = func_0x0c596af0(iVar2);
        func_0x0c595c20(*(undefined4 *)(iVar3 + 0x34));
        func_0x0c596b38(uVar1);
      }
      return;
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    if (*(int *)(iVar2 + 0x14) != 0) {
      (**(code **)(*(int *)(iVar2 + 0x14) + 0x60))();
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_38 = 0x1e0008;
    uStack_30 = 0x200eaec8;
    (*pcRam200eae90)(auStack_3c);
  }
  return;
}


