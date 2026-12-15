// FUN_0c6ec70c @ 0xc6ec70c  (thumb)

void FUN_0c6ec70c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  int iStack_3c;
  undefined1 uStack_1f;
  
  func_0x0c596e18(auStack_40,0,0x28);
  auStack_40[0] = 4;
  if ((param_1 == 0) || (iVar1 = func_0x0c596910(0xc), iVar1 == 0)) {
    iVar1 = 0;
  }
  else {
    func_0x0c597580(iVar1,0x70);
    for (iVar2 = func_0x0c597308(param_1); iVar2 != 0; iVar2 = func_0x0c597628(param_1,iVar2)) {
      uVar3 = func_0x0c5971d0(iVar1);
      func_0x0c595e00(uVar3,0,0x70);
      FUN_0c8a2228(uVar3,iVar2);
    }
  }
  iStack_3c = iVar1;
  uStack_1f = FUN_0c6e7e3c();
  FUN_0c6ee7cc(3,auStack_40);
  return;
}


