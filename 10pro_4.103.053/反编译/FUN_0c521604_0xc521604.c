// FUN_0c521604 @ 0xc521604  (thumb)

void FUN_0c521604(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 auStack_418 [1024];
  
  FUN_0ca46ac0(auStack_418,0x400,param_2);
  FUN_0c9c2d70(param_1 + 6,auStack_418);
  piVar1 = (int *)param_1[5];
  *param_1 = 4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}


