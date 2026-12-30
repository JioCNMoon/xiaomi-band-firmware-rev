// FUN_0c31f8a4 @ 0xc31f8a4  (thumb)

void FUN_0c31f8a4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*piRam200d4eac + 0x20);
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 5;
  }
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    if (iVar2 == param_2) break;
    iVar2 = *(int *)(iVar2 + -8);
  }
  FUN_0c31b45c(iVar2,1,0,uVar1,param_4);
  return;
}


