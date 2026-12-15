// FUN_0c657184 @ 0xc657184  (thumb)

void FUN_0c657184(undefined1 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined1 *)(param_3 + 0x228) = 0;
    *(undefined4 *)(param_3 + 0x22c) = 0;
  }
  else {
    iVar1 = func_0x0c597140(param_2 + 8,param_3 + 0xa0);
    if (iVar1 != 0) {
      return;
    }
    *(undefined1 *)(param_3 + 0x228) = param_1;
    *(int *)(param_3 + 0x22c) = param_2;
    FUN_0c656e20(param_3,param_2 + 8,param_3 + 0x230);
  }
  (*(code *)0x1c0658c5)(param_3 + 0x178,param_3 + 0x228);
  return;
}


