// FUN_0c239b3e @ 0xc239b3e  (thumb)

void FUN_0c239b3e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  
  do {
    piVar1 = param_4;
    param_4 = (int *)piVar1[1];
    if (param_4 == (int *)0x0) break;
  } while ((*(byte *)(param_4 + 5) & 1) == 0);
  (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
  return;
}


