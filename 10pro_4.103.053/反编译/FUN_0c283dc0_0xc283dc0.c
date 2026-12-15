// FUN_0c283dc0 @ 0xc283dc0  (thumb)

int FUN_0c283dc0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 != 0) && (-1 < *(int *)(param_1 + 0x6c))) {
    iVar1 = FUN_0ca27b7c(*(int *)(param_1 + 0x6c),0xa81,param_2);
    if (-1 < iVar1) {
      return 0;
    }
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  return -0x16;
}


