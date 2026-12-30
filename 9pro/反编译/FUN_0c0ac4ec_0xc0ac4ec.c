// FUN_0c0ac4ec @ 0xc0ac4ec  (thumb)

void FUN_0c0ac4ec(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_2;
  uVar2 = *param_1;
  *param_1 = uVar2 + uVar1;
  uVar1 = (uint)(uVar2 + uVar1 < *param_2);
  *param_2 = uVar1;
  uVar1 = uVar1 + param_1[1];
  param_1[1] = uVar1;
  *param_2 = (uint)(uVar1 < *param_2);
  return;
}


