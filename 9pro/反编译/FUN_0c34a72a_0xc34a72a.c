// FUN_0c34a72a @ 0xc34a72a  (thumb)

void FUN_0c34a72a(int param_1,undefined4 param_2)

{
  int *piVar1;
  
  *(byte *)(param_1 + 0x16) = *(byte *)(param_1 + 0x16) | 1;
  FUN_0c34a6a6();
  piVar1 = (int *)FUN_0c34a712(param_1,0);
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_2);
  return;
}


