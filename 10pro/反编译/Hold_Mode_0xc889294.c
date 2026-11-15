// Hold_Mode @ 0xc889294  (FUN_0c3a2658)

void Hold_Mode(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)(param_1 + 0x25c);
  *(undefined4 *)(param_1 + 0x260) = param_2;
  pcVar3 = *(code **)(*piVar2 + 0x38);
  uVar1 = (**(code **)(*piVar2 + 0x40))(piVar2);
  (*pcVar3)(piVar2,uVar1,param_3);
  return;
}


