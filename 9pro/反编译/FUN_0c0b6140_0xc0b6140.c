// FUN_0c0b6140 @ 0xc0b6140  (thumb)

void FUN_0c0b6140(int param_1,int param_2,int param_3)

{
  int *piVar1;
  ushort uVar2;
  uint uVar3;
  
  if (param_1 != 0) {
    uVar2 = 0;
    piVar1 = *(int **)(param_1 + 4);
    while( true ) {
      uVar3 = (uint)uVar2;
      uVar2 = uVar2 + 1;
      if ((int)*(short *)(param_1 + 2) <= (int)uVar3) break;
      *piVar1 = *piVar1 + param_2;
      piVar1[1] = piVar1[1] + param_3;
      piVar1 = piVar1 + 2;
    }
  }
  return;
}


