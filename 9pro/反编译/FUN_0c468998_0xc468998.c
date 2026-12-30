// FUN_0c468998 @ 0xc468998  (thumb)

void FUN_0c468998(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(iRam200d6e00 + -8);
  for (iVar4 = 0; iVar4 != iRam200d6e04; iVar4 = iVar4 + 1) {
    if (piVar3[3] == param_2 && piVar3[2] == param_1) {
      return;
    }
    piVar3 = piVar3 + 2;
  }
  iVar4 = iRam200a4070;
  while( true ) {
    if (iVar4 == 0) {
      return;
    }
    piVar3 = *(int **)(iVar4 + 4);
    if ((piVar3 != (int *)0x0) && (param_2 == piVar3[1] && param_1 == *piVar3)) break;
    iVar4 = *(int *)(iVar4 + iRam200a406c + 4);
  }
  iVar4 = FUN_0c1d998c(iRam200d6e00,(iRam200d6e04 + 1) * 0x40);
  if (iVar4 == 0) {
    return;
  }
  iVar1 = iRam200d6e04 * 8;
  iVar2 = iRam200d6e04 * 8;
  iRam200d6e00 = iVar4;
  iRam200d6e04 = iRam200d6e04 + 1;
  *(int *)(iVar4 + iVar2) = param_1;
  *(int *)(iVar4 + iVar1 + 4) = param_2;
  FUN_0c099a74(0x200d2798,&UNK_0c45ccd5,500,0,0,0);
  return;
}


