// FUN_0c9694f4 @ 0xc9694f4  (thumb)

void FUN_0c9694f4(undefined4 *param_1)

{
  int iVar1;
  byte bStack_11;
  
  iVar1 = (*(code *)param_1[1])(param_1[3],6,&bStack_11,1);
  if (-1 < iVar1) {
    bStack_11 = bStack_11 & 0xf8 | 7;
    (*(code *)*param_1)(param_1[3],6,&bStack_11,1);
  }
  return;
}


