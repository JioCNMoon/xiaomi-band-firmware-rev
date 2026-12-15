// FUN_0c61f4ac @ 0xc61f4ac  (thumb)

void FUN_0c61f4ac(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [12];
  undefined2 uStack_1c;
  
  sVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  if ((iVar2 != 0) && ((ushort)(sVar1 - 0xdU) < 2)) {
    iVar3 = func_0x0c595f78();
    iVar2 = FUN_0c895cec(iVar2);
    if ((iVar2 == 0) && (iVar3 < 0)) {
      (*(code *)*puRam200eade4)(0x200d8da8,1);
      func_0x0c596e18(auStack_28,0,0x20);
      uStack_1c = 0x4b;
      FUN_0c8aad34(auStack_28);
      return;
    }
  }
  return;
}


