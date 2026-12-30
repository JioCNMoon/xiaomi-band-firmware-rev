// FUN_0c17fbe8 @ 0xc17fbe8  (thumb)

void FUN_0c17fbe8(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = param_1 + param_3;
  for (; param_1 != puVar2; param_1 = param_1 + 1) {
    uVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar1;
    param_2 = param_2 + 1;
  }
  return;
}


