// FUN_0c39deb2 @ 0xc39deb2  (thumb)

void FUN_0c39deb2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = blend_mode(param_2);
  piVar2 = *(int **)(param_1 + 0x2a0);
  *(undefined4 *)(param_1 + 0x284) = uVar1;
  (**(code **)(*piVar2 + 0x24))(piVar2,uVar1,*(code **)(*piVar2 + 0x24),piVar2,param_4);
  return;
}


