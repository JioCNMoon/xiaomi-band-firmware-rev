//  @ 0xc2604c0  (thumb)

void FUN_0c2604c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 != 0) {
    uVar1 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(iVar2,uVar1,0);
    func_0x0c1c308a(iVar2,2,0);
    func_0x0c1baf58(param_1,0x144,0x50);
    func_0x0c1c309a(param_1,0x28,0);
    func_0x0c1efff6(*(undefined4 *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x0c1bba44(*(int *)(param_1 + 0x54),1);
  }
  return;
}


