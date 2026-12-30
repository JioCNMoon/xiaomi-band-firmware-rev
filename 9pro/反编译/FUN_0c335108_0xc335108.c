// FUN_0c335108 @ 0xc335108  (thumb)

void FUN_0c335108(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (((param_1 != 0) && (iVar1 = FUN_0c3350c8(param_3,0), iVar1 != 0)) &&
     (*(int *)(iVar1 + 4) != 0)) {
    if (*(char *)(param_3 + 8) == '\0') {
      FUN_0c332530(iVar1,1);
    }
    else {
      func_0x0c4349f0(*(int *)(iVar1 + 4),param_3 + 9);
      FUN_0c334a44(iVar1);
    }
  }
  FUN_0c070790(param_3);
  return;
}


