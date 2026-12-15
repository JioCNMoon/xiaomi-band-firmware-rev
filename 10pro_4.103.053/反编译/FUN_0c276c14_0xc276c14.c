// FUN_0c276c14 @ 0xc276c14  (thumb)

void FUN_0c276c14(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)((int)param_1 + 4);
  *param_1 = *param_2;
  *(undefined4 *)param_2 = uVar1;
  *(undefined4 *)((int)param_2 + 4) = uVar2;
  return;
}


