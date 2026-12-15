// FUN_0c291d18 @ 0xc291d18  (thumb)

void FUN_0c291d18(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (((*(int **)(param_1 + 0x928) != (int *)0x0) && (**(int **)(param_1 + 0x928) != 0)) &&
     (-1 < (int)((uint)*(byte *)(param_1 + 0x65b) << 0x1a))) {
    FUN_0c29ccd0();
    *(byte *)(param_1 + 0x938) = *(byte *)(param_1 + 0x938) | 1;
  }
  piVar2 = *(int **)(param_1 + 0x928);
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[8];
    iVar4 = piVar2[9];
    FUN_0ca4584c(piVar2[4]);
    iVar3 = piVar2[5];
    piVar2[5] = 1;
    FUN_0ca458a8(piVar2[4]);
    if (iVar3 == 0) {
      FUN_0c29ccac(*piVar2);
    }
    else {
      if (*piVar2 != 0) {
        FUN_0c29ccd0(piVar2);
      }
      if (piVar2[4] != 0) {
        FUN_0ca45784();
        (*pcRam200d3014)(piVar2[4]);
      }
      (*pcRam200d3014)(piVar2[7]);
      if (piVar2[0xc] != 0) {
        FUN_0c29bc28();
      }
      if (piVar2[10] != -1) {
        FUN_0ca2661c();
      }
      func_0x0c596e18(piVar2 + 4,0,0x48);
      (*pcRam200d3014)(*(undefined4 *)(param_1 + 0x928));
    }
    FUN_0c2b3d60(iVar5,iVar4);
    FUN_0ca2661c(iVar4);
  }
  pcVar1 = pcRam200d3014;
  *(undefined4 *)(param_1 + 0x928) = 0;
  (*pcVar1)(*(undefined4 *)(param_1 + 0x920));
  *(undefined4 *)(param_1 + 0x920) = 0;
  return;
}


