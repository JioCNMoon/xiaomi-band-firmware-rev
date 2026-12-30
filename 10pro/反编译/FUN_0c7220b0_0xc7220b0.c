// FUN_0c7220b0 @ 0xc7220b0  (thumb)

void FUN_0c7220b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0c642828(*(undefined4 *)(param_1 + 0x4c));
  piVar1 = *(int **)(param_1 + 0x54);
  do {
    piVar3 = piVar1;
    if (piVar3 == (int *)(param_1 + 0x50)) {
      iVar2 = *(int *)(param_1 + 0x4c);
      goto FUN_0c642850;
    }
    piVar1 = (int *)piVar3[1];
  } while (piVar3[3] != param_2);
  iVar2 = *piVar3;
  *(int *)piVar3[1] = iVar2;
  *(int *)(iVar2 + 4) = piVar3[1];
  *piVar3 = 0;
  piVar3[1] = 0;
  FUN_0c5f9cf0();
  iVar2 = *(int *)(param_1 + 0x4c);
FUN_0c642850:
  if (iVar2 != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return;
}


