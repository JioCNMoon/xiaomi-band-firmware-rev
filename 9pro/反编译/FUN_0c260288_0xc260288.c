//  @ 0xc260288  (thumb)

void FUN_0c260288(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x50);
  if (iVar2 != 0) {
    uVar1 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(iVar2,uVar1,0);
    func_0x0c1c308a(iVar2,1,0);
    func_0x0c1baf58(param_1,0x148,0x70);
    func_0x0c1c309a(param_1,0x18,0);
    func_0x0c1f02fe(param_1);
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    func_0x0c1bbaba(*(int *)(param_1 + 0x54),1);
  }
  return;
}


