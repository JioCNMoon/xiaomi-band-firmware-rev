// FUN_0cb3ec60 @ 0xcb3ec60  (thumb)

void FUN_0cb3ec60(int *param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    param_2 = param_2 - 1;
  }
  *param_1 = (param_2 >> 5) + 1;
  param_1[1] = 0;
  iVar1 = FUN_0cb3df50();
  param_1[2] = iVar1;
  return;
}


