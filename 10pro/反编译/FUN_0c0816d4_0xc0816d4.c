// FUN_0c0816d4 @ 0xc0816d4  (thumb)

void FUN_0c0816d4(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_0c0a953c(*(undefined1 *)(param_1 + 0x14));
  if (iVar1 != 0) {
    iVar1 = FUN_0c07ddc0(param_1,param_1 + 4,10);
    FUN_0c0ada18(*(undefined4 *)(iVar1 + 0x70),param_2,0x30);
    piVar3 = *(int **)(iVar1 + 0x70);
    piVar3[4] = param_1;
    if ((*piVar3 != 0) && (iVar2 = FUN_0c0761d4(*piVar3,0x80000), iVar2 != 0)) {
      FUN_0c0760c4(*piVar3,0x80000);
      func_0x0c0c7dd0(*param_2,0x1d,iVar1);
      FUN_0c076018(*piVar3,0x80000);
    }
    FUN_0c07e060(param_1,iVar1);
    return;
  }
  FUN_0c0a9fa0(2,0x2cb35204,0x34,0x2cce0860,0x2cb3523c);
  return;
}


