// zB2bex07tYIUMiP1 @ 0xc04b3a6  (thumb)

void zB2bex07tYIUMiP1(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = iRam200b45b4;
  iVar2 = *(int *)(iRam200b45b4 + 0x244);
  piVar3 = (int *)(iRam200b45b4 + 0x244);
  while( true ) {
    if (iVar2 <= param_2) {
      if ((iVar2 < 3) && (iVar2 == param_2)) {
        *(int *)(iRam200b45b4 + 0x244) = iVar2 + 1;
        *(int *)(iVar1 + (iVar2 + 0x92) * 4) = param_1;
        if (iVar2 + 1 == 1) {
          *(undefined **)(iRam200b45b0 + 0x166c) = &UNK_0c0cb35d;
        }
      }
      return;
    }
    piVar3 = piVar3 + 1;
    if (*piVar3 == param_1) break;
    param_2 = param_2 + 1;
  }
  return;
}


