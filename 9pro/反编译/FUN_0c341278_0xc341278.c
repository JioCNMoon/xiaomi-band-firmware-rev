// FUN_0c341278 @ 0xc341278  (thumb)

undefined4 FUN_0c341278(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    *(int *)param_1[1] = iVar1;
    *(int *)(iVar1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0c070790();
  }
  return 1;
}


