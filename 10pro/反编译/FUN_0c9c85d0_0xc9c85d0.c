// FUN_0c9c85d0 @ 0xc9c85d0  (FUN_0c3a2658)

void FUN_0c9c85d0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  iVar6 = *(int *)(iVar5 + 0x78);
  iVar1 = iVar5;
  do {
    iVar1 = func_0x0ca002b8(iVar1);
    if (iVar1 == 0) {
      return;
    }
  } while (iVar3 != iVar1);
  if (*(int *)(iVar5 + 0x5c) != 0) {
    func_0x0ca01218(iVar5 + 0x5c);
    func_0x0ca00db8(*(undefined4 *)(iVar5 + 0x5c));
    *(undefined4 *)(iVar5 + 0x5c) = 0;
  }
  if (iVar6 == 0) {
    return;
  }
  uVar4 = *(undefined4 *)(iVar6 + 0x90);
  func_0x0ca008a0();
  uVar2 = func_0x0ca00b18();
  func_0x0ca00748(uVar4,uVar2);
  func_0x0ca000c0(*(undefined4 *)(iVar6 + 0x90),1);
  func_0x0c9f30f0(iVar6);
  return;
}


