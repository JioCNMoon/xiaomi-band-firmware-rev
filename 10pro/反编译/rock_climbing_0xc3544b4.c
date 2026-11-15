// rock_climbing @ 0xc3544b4  (FUN_0c3a2658)

void rock_climbing(int param_1,byte param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  byte abStack_1c [8];
  
  abStack_1c[0] = param_2 | 0x80;
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x158) + 0xc);
  (**(code **)*puVar1)(puVar1,1);
  iVar2 = FUN_unresolved(param_1);
  if (iVar2 < 0) {
    func_0x0c130d20(3,0x2cb6f298,0x2cd0bc44);
  }
  else {
    piVar3 = *(int **)(*(int *)(param_1 + 0x158) + 0xc);
    (**(code **)(*piVar3 + 4))(piVar3,*(undefined4 *)(*(int *)(param_1 + 0x158) + 0x10),1);
    piVar3 = *(int **)(*(int *)(param_1 + 0x158) + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(*(int *)(param_1 + 0x158) + 0x14),0);
    piVar3 = *(int **)(*(int *)(param_1 + 0x158) + 0xc);
    (**(code **)(*piVar3 + 0x1c))(piVar3,abStack_1c,abStack_1c,1);
    piVar3 = *(int **)(*(int *)(param_1 + 0x158) + 0xc);
    (**(code **)(*piVar3 + 0x1c))(piVar3,param_3,param_3,1);
    piVar3 = *(int **)(*(int *)(param_1 + 0x158) + 0x18);
    (**(code **)(*piVar3 + 8))(piVar3,*(undefined1 *)(*(int *)(param_1 + 0x158) + 0x14),1);
    piVar3 = *(int **)(*(int *)(param_1 + 0x158) + 0xc);
    (**(code **)(*piVar3 + 4))(piVar3,*(undefined4 *)(*(int *)(param_1 + 0x158) + 0x10),0);
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x158) + 0xc);
  (**(code **)*puVar1)(puVar1,0);
  return;
}


