// FUN_0c5215b8 @ 0xc5215b8  (thumb)

void FUN_0c5215b8(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined1 auStack_418 [1024];
  
  FUN_0ca46ac0(auStack_418,0x400,param_2);
  FUN_0c9c2d70(param_1 + 0xac,auStack_418);
  piVar1 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x14) = 4;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
  }
  return;
}


