//  @ 0xc27af00  (thumb)

void FUN_0c27af00(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  bVar1 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar1 == 4) {
    if (*(int **)(iVar3 + 0x10) == (int *)0x0) {
      iVar2 = 1;
    }
    else {
      iVar2 = **(int **)(iVar3 + 0x10);
      if (iVar2 == 9) {
        func_0x0c261960(1);
        func_0x0c06b0e8(6,0x2c6b4f2c,0x2c6bf31a,0x2c6c00a4,9);
        func_0x0c25b500(8,9);
        iRam200cddf4 = iVar3;
        iRam200cddfc = iVar2;
        return;
      }
    }
    func_0x0c261960(0);
    func_0x0c06b0e8(6,0x2c6b4f2c,0x2c6bf31a,0x2c6c007e,iVar2);
    FUN_0c27add0(iVar2);
    iRam200cddf4 = iVar3;
    iRam200cddfc = iVar2;
  }
  else if (bVar1 == 0x23) {
    func_0x0c070790(*(undefined4 *)(iVar3 + 0x10));
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  return;
}


