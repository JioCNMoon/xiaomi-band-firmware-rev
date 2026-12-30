// FUN_0c39ded2 @ 0xc39ded2  (thumb)

void FUN_0c39ded2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = blend_mode(param_2);
  piVar2 = *(int **)(param_1 + 0x2a0);
  *(undefined4 *)(param_1 + 0x290) = uVar1;
  (**(code **)(*piVar2 + 0x2c))(piVar2,uVar1,*(code **)(*piVar2 + 0x2c),piVar2,param_4);
  return;
}


