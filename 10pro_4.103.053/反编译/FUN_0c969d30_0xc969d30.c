// FUN_0c969d30 @ 0xc969d30  (thumb)

void FUN_0c969d30(undefined4 *param_1)

{
  int iVar1;
  byte bStack_11;
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x35,&bStack_11,1);
  if (-1 < iVar1) {
    bStack_11 = bStack_11 & 0x8f;
    iVar1 = (*(code *)*param_1)(param_1[3],0x35,&bStack_11,1);
    if ((-1 < iVar1) && (iVar1 = (*(code *)param_1[1])(param_1[3],0x28,&bStack_11,1), -1 < iVar1)) {
      bStack_11 = bStack_11 & 0xfc;
      iVar1 = (*(code *)*param_1)(param_1[3],0x28,&bStack_11,1);
      if ((-1 < iVar1) && (iVar1 = FUN_0c969654(param_1,0,&bStack_11), -1 < iVar1)) {
        bStack_11 = bStack_11 | 1;
        FUN_0c9695c0(param_1,0);
      }
    }
  }
  return;
}


