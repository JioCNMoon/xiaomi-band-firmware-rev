// FUN_0c660aac @ 0xc660aac  (thumb)

void FUN_0c660aac(int param_1)

{
  int iVar1;
  undefined1 auStack_4b0 [4];
  int iStack_4ac;
  undefined1 uStack_4a8;
  
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 != 0) {
    func_0x0c596e18(auStack_4b0,0,0x4a0);
    uStack_4a8 = 6;
    iStack_4ac = iVar1;
    FUN_0c8f8d24(auStack_4b0);
    *(undefined4 *)(param_1 + 0x148) = 0;
  }
  return;
}


