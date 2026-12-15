// FUN_0ca35434 @ 0xca35434  (thumb)

void FUN_0ca35434(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_r4;
  int *piVar7;
  int *piVar8;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar9;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 in_lr;
  bool bVar10;
  
  if (*(int *)(param_1 + 0xf0) != 0) goto LAB_0ca354f6;
  piVar7 = (int *)(*(int *)(param_1 + 0xdd0) + 0x80);
  piVar1 = (int *)*piVar7;
  piVar8 = (int *)*piVar1;
  if (piVar1 == piVar7) {
    piVar7 = (int *)(*(int *)(param_1 + 0xdd4) + 0x80);
    piVar1 = (int *)*piVar7;
    piVar8 = (int *)*piVar1;
    if (piVar1 != piVar7) goto LAB_0ca35476;
  }
  else {
    do {
      FUN_0ca349f0((int)piVar1 + -0x20);
      bVar10 = piVar8 != (int *)(*(int *)(param_1 + 0xdd0) + 0x80);
      piVar1 = piVar8;
      piVar8 = (int *)*piVar8;
    } while (bVar10);
    piVar7 = (int *)(*(int *)(param_1 + 0xdd4) + 0x80);
    piVar1 = (int *)*piVar7;
    piVar8 = (int *)*piVar1;
    if (piVar1 != piVar7) {
LAB_0ca35476:
      do {
        FUN_0ca349f0((int)piVar1 + -0x20);
        bVar10 = piVar8 != (int *)(*(int *)(param_1 + 0xdd4) + 0x80);
        piVar1 = piVar8;
        piVar8 = (int *)*piVar8;
      } while (bVar10);
    }
    if (*(int *)(param_1 + 0xf0) != 0) goto LAB_0ca354f6;
  }
  piVar7 = (int *)(param_1 + 0x174);
  do {
    piVar8 = *(int **)*piVar7;
    piVar1 = (undefined4 *)*piVar7;
    while (piVar9 = piVar8, piVar1 != piVar7) {
      iVar2 = (int)(piVar1 + -3);
      if (((iVar2 != *(int *)(param_1 + 0xdd4)) && (iVar2 != *(int *)(param_1 + 0xdd0))) &&
         (iVar4 = *(int *)(param_1 + 0xdb0), iVar2 != iVar4)) {
        iVar5 = piVar1[4];
        if ((iVar5 == 0) || (*(int *)(iVar5 + 0x78) != 3)) {
LAB_0ca354d6:
          if (iRam200ee68c << 0x1c < 0) {
            FUN_0ca4ef40(6,0,0x2ccfb2a8,piVar1[9]);
          }
          FUN_0ca30448(*(undefined4 *)(param_1 + 0xdb4),iVar2);
        }
        else if ((iVar5 != *(int *)(param_1 + 0xdd4)) &&
                ((iVar5 != *(int *)(param_1 + 0xdd0) && (iVar5 != iVar4)))) {
          iVar3 = 0x65;
          do {
            iVar6 = *(int *)(iVar5 + 0x1c);
            if (((iVar6 == 0) || (*(int *)(iVar6 + 0x78) != 3)) || (iVar3 = iVar3 + -1, iVar3 == 0))
            {
              if (iVar4 != iVar5) goto LAB_0ca354d6;
              break;
            }
            iVar5 = iVar6;
          } while (iVar4 != iVar6);
        }
      }
      piVar8 = (int *)*piVar9;
      piVar1 = piVar9;
    }
    piVar7 = piVar7 + 3;
  } while (piVar7 != (int *)(param_1 + 0xd74));
LAB_0ca354f6:
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0xdb4);
  if (*(int *)(iVar2 + 0x78) != 3) {
    FUN_0ca2d04c(0x2ccfa89c,0x1055);
  }
  piVar7 = (int *)(iVar2 + 0x80);
  piVar1 = (int *)*piVar7;
  if (piVar1 != piVar7) {
    piVar8 = (int *)*piVar1;
    piVar9 = piVar1 + -8;
    if (piVar1[0x16] == 3) goto LAB_0ca350b2;
LAB_0ca35090:
    if (iRam200ee68c << 0x1c < 0) goto LAB_0ca350c0;
LAB_0ca35098:
    if ((int)((uint)*(byte *)(piVar1 + -8) << 0x1a) < 0) goto LAB_0ca350d4;
    while (piVar1 = piVar8, piVar7 != piVar8) {
      while( true ) {
        piVar8 = (int *)*piVar1;
        piVar9 = piVar1 + -8;
        if (piVar1[0x16] != 3) goto LAB_0ca35090;
LAB_0ca350b2:
        FUN_0ca3505c(piVar9);
        if (-1 < iRam200ee68c << 0x1c) goto LAB_0ca35098;
LAB_0ca350c0:
        FUN_0ca4ef40(6,0,0x2ccfb1a4,piVar1[4],unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_r9,
                     unaff_r10,in_lr);
        if (-1 < (int)((uint)*(byte *)(piVar1 + -8) << 0x1a)) break;
LAB_0ca350d4:
        FUN_0ca34d9c(piVar9);
        piVar1 = piVar8;
        if (piVar7 == piVar8) {
          return;
        }
      }
    }
  }
  return;
}


