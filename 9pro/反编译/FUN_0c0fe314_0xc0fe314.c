// FUN_0c0fe314 @ 0xc0fe314  (thumb)

int FUN_0c0fe314(undefined4 param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = param_2[1];
  if (iVar1 != 0) {
    *param_3 = iVar1;
    iVar1 = *param_2;
    param_2[1] = 0;
  }
  return iVar1;
}


