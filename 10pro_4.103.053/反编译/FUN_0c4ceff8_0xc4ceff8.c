// FUN_0c4ceff8 @ 0xc4ceff8  (thumb)

void FUN_0c4ceff8(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_r8;
  
  if (*(int **)(param_1 + 0x90) == param_2) {
    return;
  }
  iVar1 = FUN_0c4d4674();
  iVar1 = FUN_0c4ee058(*(undefined4 *)(iVar1 + 0x148));
  if (iVar1 == 0) {
    unaff_r8 = *(int **)(param_1 + 0x90);
    if (unaff_r8 != (int *)0x0) {
      uVar2 = (uint)*(ushort *)((int)unaff_r8 + 6);
      if (uVar2 != 0) {
        iVar1 = *unaff_r8;
        uVar4 = 0;
        goto LAB_0c4cb5d6;
      }
      iVar1 = *unaff_r8;
LAB_0c4cb596:
      FUN_0ca57f88(iVar1);
      FUN_0c9c1eac(unaff_r8,0xc);
    }
  }
  else if (*(int *)(param_1 + 0x90) != 0) {
    FUN_0c515044(*(int *)(param_1 + 0x90),param_2);
    if (param_2 != (int *)0x0) {
      uVar2 = (uint)*(ushort *)((int)param_2 + 6);
      if (uVar2 == 0) {
        iVar1 = *param_2;
      }
      else {
        uVar4 = 0;
        iVar1 = *param_2;
        do {
          while (((int)(uint)*(ushort *)(iVar1 + uVar4 * 8) >> 0xc == 5 &&
                 (piVar3 = *(int **)(iVar1 + uVar4 * 8 + 4), piVar3 != (int *)0x0))) {
            if (*piVar3 == 0) {
LAB_0c4cb600:
              uVar4 = 0x60;
              param_1 = 0x2cc1f4dc;
              param_2 = (int *)0x2cc1f508;
              piVar3 = (int *)0x2cc1f4c0;
              FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,
                           0x2cc1f4c8);
              FUN_0ca3dfe4(0x2cc1f544,0x60,0);
              do {
                FUN_0ca57f88(piVar3);
                do {
                  uVar2 = (uint)*(ushort *)((int)unaff_r8 + 6);
                  iVar1 = *unaff_r8;
                  do {
                    uVar4 = uVar4 + 1;
                    if (uVar2 <= (uVar4 & 0xffff)) goto LAB_0c4cb596;
LAB_0c4cb5d6:
                  } while (((int)(uint)*(ushort *)(iVar1 + uVar4 * 8) >> 0xc != 5) ||
                          (piVar3 = *(int **)(iVar1 + uVar4 * 8 + 4), piVar3 == (int *)0x0));
                  if (*piVar3 == 0) goto LAB_0c4cb600;
                  iVar1 = *piVar3 + -1;
                  *piVar3 = iVar1;
                } while (0 < iVar1);
              } while( true );
            }
            iVar1 = *piVar3 + -1;
            *piVar3 = iVar1;
            if (iVar1 < 1) {
              FUN_0ca57f88(piVar3);
            }
            uVar2 = (uint)*(ushort *)((int)param_2 + 6);
            uVar4 = uVar4 + 1;
            iVar1 = *param_2;
            if (uVar2 <= (uVar4 & 0xffff)) goto LAB_0c4cb584;
          }
          uVar4 = uVar4 + 1;
        } while ((uVar4 & 0xffff) < uVar2);
      }
LAB_0c4cb584:
      FUN_0ca57f88(iVar1);
      FUN_0c9c1eac(param_2,0xc);
    }
    goto LAB_0c4cb5a6;
  }
  *(int **)(param_1 + 0x90) = param_2;
LAB_0c4cb5a6:
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x4000;
  return;
}


