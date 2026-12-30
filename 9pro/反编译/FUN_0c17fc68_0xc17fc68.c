// FUN_0c17fc68 @ 0xc17fc68  (thumb)

void FUN_0c17fc68(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)((param_3 & 0xfffffff8) + (int)param_1);
  for (; param_1 != puVar1; param_1 = param_1 + 2) {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar4;
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2 = param_2 + 2;
  }
  return;
}


