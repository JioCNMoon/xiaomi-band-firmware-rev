// FUN_0c239b34 @ 0xc239b34  (thumb)

undefined4 FUN_0c239b34(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  do {
    piVar3 = piVar2;
    piVar2 = (int *)piVar3[1];
    if (piVar2 == (int *)0x0) break;
  } while ((*(byte *)(piVar2 + 5) & 1) == 0);
  uVar1 = (**(code **)(*piVar3 + 0x1c))(piVar3,param_1);
  return uVar1;
}


