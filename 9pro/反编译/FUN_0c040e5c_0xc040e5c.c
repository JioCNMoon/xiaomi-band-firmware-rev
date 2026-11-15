//  @ 0xc040e5c  (thumb)

int FUN_0c040e5c(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  iVar1 = func_0x0c069dfc(iVar5);
  if (-1 < iVar1) {
    pcVar2 = *(code **)(*(int *)(iVar5 + 0x18) + 8);
    if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(), -1 < iVar1)) {
      iVar3 = *(int *)(iVar4 + 0x30);
      **(int **)(iVar4 + 0x34) = iVar3;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar4 + 0x34);
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      func_0x0c0707d8(iVar4 + 0x1c);
      FUN_0c03bfe0(iVar4);
      func_0x0c069d9c(iVar4 + 0xc);
      func_0x0c0707a4(iVar4);
    }
    func_0x0c069e8c(iVar5);
  }
  return iVar1;
}


