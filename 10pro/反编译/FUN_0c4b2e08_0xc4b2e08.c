// FUN_0c4b2e08 @ 0xc4b2e08  (thumb)

void FUN_0c4b2e08(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_70;
  undefined *puStack_6c;
  undefined *puStack_60;
  int iStack_54;
  undefined4 uStack_40;
  
  iVar1 = func_0x0c4c8310();
  iVar2 = func_0x0c4c8410(param_1);
  if (((iVar1 != 0) && (iVar2 != 0)) && (iVar3 = func_0x0c4c86e0(iVar2,0), iVar3 != 0)) {
    uVar4 = FUN_0c125c38(0x2cbaf3b0);
    func_0x0c4c8d60(iVar3,uVar4);
    func_0x0c4c8da0(iVar3,0x4c,0);
    func_0x0c4c8420(iVar3,0x58);
    func_0x0c4c8830(iVar3,2,0);
    func_0x0c4c8bf8(iVar3,3);
    iVar3 = (**(code **)(iRam200eb658 + 0x10))(iVar1);
    if (iVar3 != 0) {
      (*pcRam200eb664)();
      func_0x0c4c91b0(iVar2,2);
      func_0x0c4c8930(&iStack_70);
      uStack_40 = 1000;
      puStack_6c = &UNK_0c572b7d;
      puStack_60 = &UNK_0c572eb1;
      iStack_70 = iVar2;
      iStack_54 = iVar1;
      func_0x0c4c7ce0(&iStack_70);
    }
  }
  return;
}


