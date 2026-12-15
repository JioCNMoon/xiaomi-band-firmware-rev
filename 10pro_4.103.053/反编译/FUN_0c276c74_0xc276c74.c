// FUN_0c276c74 @ 0xc276c74  (thumb)

void FUN_0c276c74(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 1);
  uVar2 = *(undefined4 *)((int)param_1 + 0xc);
  uVar3 = *param_1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *param_2 = uVar3;
  *(undefined4 *)(param_2 + 1) = uVar1;
  *(undefined4 *)((int)param_2 + 0xc) = uVar2;
  return;
}


