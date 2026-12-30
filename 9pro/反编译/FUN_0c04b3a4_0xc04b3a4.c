// FUN_0c04b3a4 @ 0xc04b3a4  (thumb)

void FUN_0c04b3a4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = iRam200b45b4;
  iVar2 = 0;
  iVar3 = *(int *)(iRam200b45b4 + 0x244);
  piVar4 = (int *)(iRam200b45b4 + 0x244);
  while( true ) {
    if (iVar3 <= iVar2) {
      if ((iVar3 < 3) && (iVar3 == iVar2)) {
        *(int *)(iRam200b45b4 + 0x244) = iVar3 + 1;
        *(int *)(iVar1 + (iVar3 + 0x92) * 4) = param_1;
        if (iVar3 + 1 == 1) {
          *(undefined **)(iRam200b45b0 + 0x166c) = &UNK_0c0cb35d;
        }
      }
      return;
    }
    piVar4 = piVar4 + 1;
    if (*piVar4 == param_1) break;
    iVar2 = iVar2 + 1;
  }
  return;
}


