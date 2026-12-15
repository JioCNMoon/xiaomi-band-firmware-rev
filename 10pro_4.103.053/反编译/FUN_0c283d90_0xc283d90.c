// FUN_0c283d90 @ 0xc283d90  (thumb)

int FUN_0c283d90(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x6c) < 0)) {
    return -0x16;
  }
  if (param_2 != 0) {
    param_2 = 1000000 / param_2;
  }
  iVar1 = FUN_0ca27b7c(*(int *)(param_1 + 0x6c),0xa81,param_2);
  if (-1 < iVar1) {
    return 0;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


