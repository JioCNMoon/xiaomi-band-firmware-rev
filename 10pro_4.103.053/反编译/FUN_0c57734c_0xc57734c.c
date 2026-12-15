// FUN_0c57734c @ 0xc57734c  (thumb)

void FUN_0c57734c(int param_1)

{
  int iVar1;
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined1 uStack_d4;
  undefined4 *apuStack_24 [3];
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 200);
  if (-1 < iVar1) {
    func_0x0c596e18(auStack_e0,0,0xd0);
    uStack_18 = 0x10000;
    uStack_d4 = 1;
    uStack_d8 = 0x605;
    auStack_e0[0] = 2;
    FUN_0c287554(iVar1,auStack_e0,uRam2cdbc2a0);
    func_0x0c596e18(param_1 + 0x18,0,0x1dc);
    func_0x0c596e18(param_1 + 0x208,0,0x120);
    *(undefined2 *)(param_1 + 0x328) = 0;
    return;
  }
  uStack_4 = 0x2cc331a8;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc332e0,apuStack_24);
  }
  return;
}


