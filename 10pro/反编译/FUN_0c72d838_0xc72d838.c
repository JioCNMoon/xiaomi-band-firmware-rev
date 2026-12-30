// FUN_0c72d838 @ 0xc72d838  (thumb)

void FUN_0c72d838(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x48);
  do {
    if (iVar1 == 0) {
      return;
    }
    while (param_2 != *(int *)(iVar1 + 8)) {
      iVar1 = *(int *)(iVar1 + -8);
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_0c72d3a0(param_1,iVar1,0,0,param_3,0x70);
    iVar1 = *(int *)(param_1 + 0x48);
  } while( true );
}


