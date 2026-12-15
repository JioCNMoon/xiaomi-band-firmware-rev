// FUN_0c4f2be4 @ 0xc4f2be4  (thumb)

void FUN_0c4f2be4(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 8);
  uVar3 = (uint)*(ushort *)(param_1 + 0xe);
  piVar4 = piVar1;
  if (uVar3 == 0) {
LAB_0c514e94:
    iVar2 = *piVar1;
    piVar1 = piVar4;
  }
  else {
    iVar5 = 0;
    iVar2 = *piVar1;
    do {
      while (((int)(uint)*(ushort *)(iVar2 + iVar5 * 8) >> 0xc != 5 ||
             (piVar4 = *(int **)(iVar2 + iVar5 * 8 + 4), piVar4 == (int *)0x0))) {
        iVar5 = iVar5 + 1;
        if ((int)uVar3 <= iVar5) goto LAB_0c514e52;
      }
      if (*piVar4 == 0) {
        piVar4 = (int *)0x2cc1f4dc;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        piVar1 = (int *)FUN_0ca3dfe4(0x2cc1f544,0x60,0);
        goto LAB_0c514e94;
      }
      iVar2 = *piVar4 + -1;
      *piVar4 = iVar2;
      if (iVar2 < 1) {
        FUN_0ca57f88(piVar4);
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0xe);
      iVar5 = iVar5 + 1;
      iVar2 = *piVar1;
    } while (iVar5 < (int)uVar3);
  }
LAB_0c514e52:
  func_0x0c596e18(iVar2,0);
  *(undefined2 *)((int)piVar1 + 6) = 0;
  return;
}


