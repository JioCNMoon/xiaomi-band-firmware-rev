// FUN_0ca54764 @ 0xca54764  (thumb)

void FUN_0ca54764(uint *param_1,uint param_2)

{
  uint uVar1;
  
  param_1[2] = param_1[2] + *(int *)(param_2 + 8);
  *(undefined4 *)(param_2 + 8) = 0;
  uVar1 = *param_1;
  while (3 < uVar1) {
    param_1 = (uint *)(uVar1 & 0xfffffffc);
    uVar1 = *param_1;
  }
  *param_1 = param_2;
  return;
}


