// FUN_0c66e89c @ 0xc66e89c  (thumb)

int FUN_0c66e89c(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_d8 [8];
  undefined2 uStack_d0;
  undefined4 uStack_cc;
  
  iVar1 = FUN_0c903324();
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  else {
    func_0x0c596e18(auStack_d8,0,200);
    uVar2 = (uint)uRam2ce0a734;
    auStack_d8[0] = 2;
    uStack_d0 = 0x305;
    uStack_cc = 2;
    iVar1 = FUN_0c287554(iVar1,auStack_d8,uVar2);
    iVar1 = uVar2 - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


