// FUN_0c4325dc @ 0xc4325dc  (thumb)

void FUN_0c4325dc(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    return;
  }
  if (param_2 != 0) {
    (*(code *)0x1c029345)(iVar1,1);
    return;
  }
  (*(code *)0x1c029299)(iVar1,1);
  return;
}


