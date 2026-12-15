// FUN_0c969588 @ 0xc969588  (thumb)

void FUN_0c969588(undefined4 *param_1)

{
  int iVar1;
  byte bStack_11;
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,&bStack_11,1);
  if (-1 < iVar1) {
    bStack_11 = bStack_11 & 0xef;
    (*(code *)*param_1)(param_1[3],0x1f,&bStack_11,1);
  }
  return;
}


