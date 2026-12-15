// FUN_0c969530 @ 0xc969530  (thumb)

int FUN_0c969530(undefined4 *param_1)

{
  int iVar1;
  byte bStack_11;
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,&bStack_11,1);
  if (-1 < iVar1) {
    bStack_11 = bStack_11 | 0x10;
    iVar1 = (*(code *)*param_1)(param_1[3],0x1f,&bStack_11,1);
    if (-1 < iVar1) {
      while (iVar1 = (*(code *)param_1[1])(param_1[3],0,&bStack_11,1), -1 < iVar1) {
        if ((int)((uint)bStack_11 << 0x1c) < 0) {
          return 0;
        }
      }
    }
  }
  return iVar1;
}


