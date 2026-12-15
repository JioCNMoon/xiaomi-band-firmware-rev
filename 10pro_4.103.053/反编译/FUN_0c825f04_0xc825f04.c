// FUN_0c825f04 @ 0xc825f04  (thumb)

undefined4 FUN_0c825f04(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 == 0) || (param_3 == (undefined4 *)0x0)) {
    return 0;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdffb50);
    return 0;
  }
  if (*(int **)(param_2 + 0x48) != (int *)0x0) {
    iVar2 = **(int **)(param_2 + 0x48);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cccab6c,0x2cc66bd0,0x2cdfefe8);
    }
    else {
      iVar1 = FUN_0c8cb20c(iVar2,param_4);
      if (-1 < iVar1) {
        *param_3 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xb8);
        return *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0xbc);
      }
      *param_3 = 0xffffffff;
    }
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cccbe84,0x2cc66bd0,0x2cdff97c);
  return 0;
}


