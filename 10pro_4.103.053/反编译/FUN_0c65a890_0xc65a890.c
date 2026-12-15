// FUN_0c65a890 @ 0xc65a890  (thumb)

void FUN_0c65a890(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  iVar1 = func_0x0c596998();
  uVar2 = func_0x0c5971f8(param_1);
  if (((iVar1 == 0xe) && (iVar1 = FUN_0c895cec(), iVar1 == 0)) &&
     (iVar1 = func_0x0c595f78(uVar2), iVar1 < 0)) {
    (*(code *)*puRam200eade4)(0x200da678,1);
    func_0x0c596e18(auStack_28,0,0x20);
    uStack_1c = 0x4b;
    FUN_0c8aad34(auStack_28);
    return;
  }
  return;
}


