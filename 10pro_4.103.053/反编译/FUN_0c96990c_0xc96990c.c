// FUN_0c96990c @ 0xc96990c  (thumb)

void FUN_0c96990c(undefined4 *param_1)

{
  int iVar1;
  byte bStack_11;
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,&bStack_11,1);
  if (-1 < iVar1) {
    bStack_11 = bStack_11 | 0x80;
    (*(code *)*param_1)(param_1[3],0x1f,&bStack_11,1);
  }
  return;
}


