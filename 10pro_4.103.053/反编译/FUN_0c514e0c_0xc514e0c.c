// FUN_0c514e0c @ 0xc514e0c  (thumb)

void FUN_0c514e0c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  uVar2 = (uint)*(ushort *)((int)param_1 + 6);
  piVar3 = param_1;
  if (uVar2 == 0) {
LAB_0c514e94:
    iVar1 = *param_1;
    param_1 = piVar3;
  }
  else {
    iVar4 = 0;
    iVar1 = *param_1;
    do {
      while (((int)(uint)*(ushort *)(iVar1 + iVar4 * 8) >> 0xc != 5 ||
             (piVar3 = *(int **)(iVar1 + iVar4 * 8 + 4), piVar3 == (int *)0x0))) {
        iVar4 = iVar4 + 1;
        if ((int)uVar2 <= iVar4) goto LAB_0c514e52;
      }
      if (*piVar3 == 0) {
        piVar3 = (int *)0x2cc1f4dc;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        param_1 = (int *)FUN_0ca3dfe4(0x2cc1f544,0x60,0);
        goto LAB_0c514e94;
      }
      iVar1 = *piVar3 + -1;
      *piVar3 = iVar1;
      if (iVar1 < 1) {
        FUN_0ca57f88(piVar3);
      }
      uVar2 = (uint)*(ushort *)((int)param_1 + 6);
      iVar4 = iVar4 + 1;
      iVar1 = *param_1;
    } while (iVar4 < (int)uVar2);
  }
LAB_0c514e52:
  func_0x0c596e18(iVar1,0);
  *(undefined2 *)((int)param_1 + 6) = 0;
  return;
}


