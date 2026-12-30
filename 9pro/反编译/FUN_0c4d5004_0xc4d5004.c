// FUN_0c4d5004 @ 0xc4d5004  (thumb)

void FUN_0c4d5004(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x74);
  FUN_0c0ec354(*(undefined4 *)(iVar4 + 0xf0));
  piVar3 = *(int **)(param_1 + 0x6c);
  while ((int *)(param_1 + 0x68) != piVar3) {
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    piVar3[1] = 0;
    *piVar3 = 0;
    if (piVar3[-1] != 0) {
      FUN_0c0e0aa0();
      piVar3[-1] = 0;
    }
    FUN_0c0e0aa0(piVar3 + -1);
    piVar3 = *(int **)(param_1 + 0x6c);
  }
  activity_widget_create(*(undefined4 *)(iVar4 + 0xf0));
  uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
  if (uVar1 < 4) {
    return;
  }
  FUN_0c06aeb8(6,0x2c7b62c0);
  return;
}


