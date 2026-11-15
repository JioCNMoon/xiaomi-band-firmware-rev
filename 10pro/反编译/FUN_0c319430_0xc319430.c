// FUN_0c319430 @ 0xc319430  (FUN_0c3a2658)

int FUN_0c319430(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_110 [256];
  
  iVar3 = param_1 + 0x150;
  uVar4 = *(undefined4 *)(param_1 + 0x1850);
  func_0x0c12a8bc(auStack_110,0x100,0x2cb5e8e4,iVar3);
  iVar1 = func_0x0c3134fc(auStack_110,uVar4,0x30);
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb5e8ec,0x2cd014dc,0x288,auStack_110);
    piVar2 = (int *)func_0x0c1245bc();
    return -*piVar2;
  }
  iVar1 = func_0x0c1112e8(auStack_110,iVar3);
  if (-1 < iVar1) {
    return 0;
  }
  func_0x0c130d20(3,0x2cb5e914,0x2cd014dc,0x28d,auStack_110,iVar3);
  piVar2 = (int *)func_0x0c1245bc();
  return -*piVar2;
}


