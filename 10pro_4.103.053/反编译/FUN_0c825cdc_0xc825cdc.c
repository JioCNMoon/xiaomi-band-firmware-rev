// FUN_0c825cdc @ 0xc825cdc  (thumb)

int FUN_0c825cdc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return param_2;
  }
  if (param_2 != 0) {
    if (*(int **)(param_2 + 0x48) != (int *)0x0) {
      iVar1 = **(int **)(param_2 + 0x48);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfefa8);
        iVar1 = 0;
      }
      else {
        iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 0xb8);
      }
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff918);
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffb2c);
  return 0;
}


