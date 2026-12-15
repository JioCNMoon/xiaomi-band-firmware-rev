// FUN_0c56a06c @ 0xc56a06c  (thumb)

void FUN_0c56a06c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e8 [8];
  undefined1 uStack_e0;
  undefined4 uStack_20;
  
  iVar1 = FUN_0c54c948(0x2cc314f8,0);
  if (0 < iVar1) {
    iVar2 = FUN_0c54c84c(0x2cc314f8,iVar1 + -1);
    if (iVar2 < 0) {
      FUN_0ca4ef40(6,0,0x2cc31564,0x2cc3113c,iVar2);
    }
    if (iVar1 + -1 == 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x118);
      func_0x0c596e18(auStack_e8,0,0xd0);
      auStack_e8[0] = 2;
      uStack_e0 = 0xd;
      uStack_20 = 0x1000;
      FUN_0c287554(uVar3,auStack_e8,uRam2cdbc2a0);
      return;
    }
  }
  return;
}


