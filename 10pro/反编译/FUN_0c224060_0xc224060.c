// FUN_0c224060 @ 0xc224060  (thumb)

void FUN_0c224060(int param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r5;
  
  if ((*(uint *)(param_1 + 0x5c) & 0x1000000) == 0) {
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x1000000;
    while (piVar5 = *(int **)(param_1 + 0xa0), unaff_r5 = param_1, piVar5 != (int *)(param_1 + 0xa0)
          ) {
      while( true ) {
        iVar2 = *piVar5;
        *(int *)piVar5[1] = iVar2;
        *(int *)(iVar2 + 4) = piVar5[1];
        iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x10);
        if (iVar2 == 0) {
          FUN_0c124180(0x2cb3eb54,0x68);
          goto LAB_0c22410e;
        }
        *(int *)(*(int *)(param_1 + 4) + 0x10) = iVar2 + -1;
        iVar2 = FUN_0c21e6c4(piVar5[0x23],piVar5[0x22]);
        *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) - iVar2;
        *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
        if ((int *)piVar5[0x23] == piVar5 + 0x26) {
          pcVar3 = (code *)piVar5[0x25];
          piVar5[0x23] = 0;
        }
        else {
          cardBag();
          pcVar3 = (code *)piVar5[0x25];
          piVar5[0x23] = 0;
        }
        if (pcVar3 == (code *)0x0) break;
        iVar2 = piVar5[0x24];
        if (-1 < iVar2) {
          iVar2 = 0;
        }
        (*pcVar3)(piVar5 + -10,iVar2);
        piVar5 = *(int **)(param_1 + 0xa0);
        if (piVar5 == (int *)(param_1 + 0xa0)) goto LAB_0c2240e0;
      }
    }
LAB_0c2240e0:
    if (*(int *)(param_1 + 0x98) == param_1 + 0x98) goto LAB_0c224118;
  }
  else {
LAB_0c22410e:
    FUN_0c124180(0x2cb3eb54,0x60,0);
LAB_0c224118:
    FUN_0c21c32c(*(undefined4 *)(unaff_r5 + 4),unaff_r5 + 0x70,4);
    iVar2 = FUN_0c21c4fc(unaff_r5 + 0x70,1);
    uVar4 = *(uint *)(unaff_r5 + 0x5c);
    uVar1 = uVar4;
    if ((iVar2 != 0) || (-1 < (int)(uVar4 << 0x1d))) goto LAB_0c2240ee;
    uVar1 = uVar4 & 0xfffffffb;
    *(uint *)(unaff_r5 + 0x5c) = uVar1;
    if (-1 < (int)(uVar4 << 0x1c)) goto LAB_0c2240ee;
    *(int *)(*(int *)(unaff_r5 + 4) + 4) = *(int *)(*(int *)(unaff_r5 + 4) + 4) + -1;
  }
  uVar1 = *(uint *)(unaff_r5 + 0x5c);
LAB_0c2240ee:
  *(uint *)(unaff_r5 + 0x5c) = uVar1 & 0xfeffffff;
  return;
}


