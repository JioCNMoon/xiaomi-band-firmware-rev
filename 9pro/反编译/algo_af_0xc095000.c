// algo_af @ 0xc095000  (thumb)

void algo_af(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  
  piVar2 = *(int **)(param_1 + 0x14);
  if (*piVar2 << 0x1f < 0) {
    if (piVar2[2] != 0 || piVar2[3] != 0) {
      lVar4 = FUN_0c094e28();
      FUN_0c094f54();
      uVar1 = piVar2[2];
      iVar3 = piVar2[3];
      piVar2[2] = 0;
      piVar2[3] = 0;
      *(longlong *)(piVar2 + 4) =
           lVar4 + CONCAT44((piVar2[5] - iVar3) - (uint)((uint)piVar2[4] < uVar1),piVar2[4] - uVar1)
      ;
      FUN_0c094f70(piVar2 + 6);
    }
  }
  return;
}


