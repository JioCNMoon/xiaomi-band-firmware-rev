//  @ 0xc3db6e4  (thumb)

void FUN_0c3db6e4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = iRam200a4070;
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    if ((*(int **)(iVar1 + 4))[1] == param_2 && **(int **)(iVar1 + 4) == param_1) break;
    iVar1 = *(int *)(iVar1 + iRam200a406c + 4);
  }
  func_0x0c1d7f7a();
  return;
}


