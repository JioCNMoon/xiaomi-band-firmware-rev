//  @ 0xc040b80  (thumb)

int FUN_0c040b80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 4;
  iVar1 = func_0x0c069dfc(iVar4);
  if (-1 < iVar1) {
    iVar2 = *(int *)(iVar3 + 0x14);
    **(int **)(iVar3 + 0x18) = iVar2;
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    func_0x0c0707d8(iVar3);
    FUN_0c03bfe0(iVar3 + 0x20);
    func_0x0c069d9c(iVar3 + 0x2c);
    func_0x0c0707a4(iVar3);
    func_0x0c069e8c(iVar4);
  }
  return iVar1;
}


