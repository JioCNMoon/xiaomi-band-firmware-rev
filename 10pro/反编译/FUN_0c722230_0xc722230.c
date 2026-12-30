// FUN_0c722230 @ 0xc722230  (thumb)

void FUN_0c722230(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  FUN_0c642828(*(undefined4 *)(param_1 + 0x4c));
  piVar3 = (int *)(*(int **)(param_1 + 0x5c))[1];
  piVar2 = *(int **)(param_1 + 0x5c);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 0x58)) {
    FUN_0c5f9cf0(piVar2[2]);
    FUN_0c5f9cf0(piVar2[3]);
    iVar4 = *piVar2;
    *(int *)piVar2[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c5f9cf0(piVar2);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468,unaff_r7,in_lr);
  return;
}


