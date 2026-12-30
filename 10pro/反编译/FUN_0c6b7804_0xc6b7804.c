// FUN_0c6b7804 @ 0xc6b7804  (thumb)

void FUN_0c6b7804(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  for (; param_2 < param_3; param_2 = param_2 + 1 & 0xffff) {
    puVar2 = (undefined4 *)(param_1 + param_2 * 4);
    puVar1 = (undefined4 *)(param_1 + param_3 * 4);
    uVar3 = *puVar2;
    *puVar2 = *puVar1;
    *puVar1 = uVar3;
    param_3 = param_3 - 1 & 0xffff;
  }
  return;
}


