// FUN_0c969e68 @ 0xc969e68  (thumb)

void FUN_0c969e68(undefined4 *param_1)

{
  int iVar1;
  byte bStack_12;
  byte bStack_11;
  
  iVar1 = FUN_0c969530();
  if ((-1 < iVar1) && (iVar1 = FUN_0c969654(param_1,6,&bStack_12), -1 < iVar1)) {
    bStack_12 = bStack_12 | 0x40;
    iVar1 = FUN_0c9695c0(param_1,6);
    if ((-1 < iVar1) && (iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,&bStack_11,1), -1 < iVar1)) {
      bStack_11 = bStack_11 & 0xef;
      (*(code *)*param_1)(param_1[3],0x1f,&bStack_11,1);
    }
  }
  return;
}


