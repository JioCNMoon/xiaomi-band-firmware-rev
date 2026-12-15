// FUN_0c532b44 @ 0xc532b44  (thumb)

int FUN_0c532b44(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = **(int **)(param_1 + 0x78);
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0c9c1e5c(0x38);
    if (iVar1 != 0) {
      FUN_0c3e4784(iVar1,iVar2,param_2);
    }
  }
  return iVar1;
}


