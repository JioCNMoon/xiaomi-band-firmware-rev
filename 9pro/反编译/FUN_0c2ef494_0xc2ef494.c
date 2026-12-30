// FUN_0c2ef494 @ 0xc2ef494  (thumb)

void FUN_0c2ef494(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  FUN_0c06b0e8(6,0x2c6ed59d,param_3,param_4,param_4);
  piVar3 = *(int **)(param_1 + 0xc);
  iVar1 = (**(code **)(*(int *)piVar3[1] + 0x50))();
  if (iVar1 == 0) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0xd;
  }
  (**(code **)(*piVar3 + 0x24))(piVar3,uVar2);
  return;
}


