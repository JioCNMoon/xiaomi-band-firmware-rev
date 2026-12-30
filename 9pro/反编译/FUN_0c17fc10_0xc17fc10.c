// FUN_0c17fc10 @ 0xc17fc10  (thumb)

void FUN_0c17fc10(undefined2 *param_1,undefined2 *param_2,uint param_3)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)((param_3 & 0xfffffffe) + (int)param_1);
  for (; param_1 != puVar2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  }
  return;
}


