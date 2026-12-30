// FUN_0c17fc3c @ 0xc17fc3c  (thumb)

void FUN_0c17fc3c(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)((param_3 & 0xfffffffc) + (int)param_1);
  for (; param_1 != puVar1; param_1 = param_1 + 1) {
    uVar2 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar2;
    param_2 = param_2 + 1;
  }
  return;
}


