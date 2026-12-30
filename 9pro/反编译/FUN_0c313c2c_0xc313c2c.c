// FUN_0c313c2c @ 0xc313c2c  (thumb)

void FUN_0c313c2c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  do {
    if (param_2 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x48);
    while( true ) {
      if (iVar1 == 0) {
        return;
      }
      if (param_2 == *(int *)(iVar1 + 8)) break;
      iVar1 = *(int *)(iVar1 + -8);
    }
    FUN_0c3134ac(param_1,iVar1,0,0,param_3,0x70);
  } while( true );
}


