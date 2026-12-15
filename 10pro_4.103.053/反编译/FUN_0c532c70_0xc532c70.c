// FUN_0c532c70 @ 0xc532c70  (thumb)

void FUN_0c532c70(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (((param_2 != (undefined4 *)0x0) && (*(int *)(param_1 + 0x78) != 0)) &&
     (iVar1 = FUN_0c3e2fb0(), iVar1 != 0)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    return;
  }
  return;
}


