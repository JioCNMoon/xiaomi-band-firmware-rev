// FUN_0c81a8e8 @ 0xc81a8e8  (thumb)

void FUN_0c81a8e8(void)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = (int *)unaff_r6[0x2d];
  piVar3 = (int *)unaff_r6[0x2e];
  iVar6 = unaff_r5 + 0x18;
  if (piVar3 == piVar8) {
    unaff_r6[0x2d] = unaff_r5;
    unaff_r6[0x2e] = iVar6;
    iVar7 = unaff_r6[0x2f];
    unaff_r6[0x2f] = unaff_r8;
LAB_0c81a8f6:
    if (piVar8 == (int *)0x0) goto LAB_0c81a85a;
  }
  else {
    do {
      while( true ) {
        piVar1 = (int *)piVar3[-2];
        iVar5 = unaff_r5 + -0x18;
        piVar4 = piVar3 + -6;
        if (piVar1 != (int *)0x0) break;
        *(undefined4 *)(unaff_r5 + -8) = 0;
        piVar3 = piVar4;
        unaff_r5 = iVar5;
        if (piVar8 == piVar4) goto LAB_0c81a818;
      }
      if (piVar1 == piVar4) {
        *(int *)(unaff_r5 + -8) = iVar5;
        (**(code **)(*piVar4 + 0xc))(piVar4,iVar5);
      }
      else {
        *(int **)(unaff_r5 + -8) = piVar1;
        piVar3[-2] = 0;
      }
      piVar3 = piVar4;
      unaff_r5 = iVar5;
    } while (piVar8 != piVar4);
LAB_0c81a818:
    piVar8 = (int *)unaff_r6[0x2d];
    piVar3 = (int *)unaff_r6[0x2e];
    iVar7 = unaff_r6[0x2f];
    unaff_r6[0x2d] = iVar5;
    unaff_r6[0x2e] = iVar6;
    unaff_r6[0x2f] = unaff_r8;
    if (piVar8 == piVar3) goto LAB_0c81a8f6;
    do {
      while( true ) {
        piVar1 = (int *)piVar3[-2];
        piVar3 = piVar3 + -6;
        if (piVar3 != piVar1) break;
        (**(code **)(*piVar3 + 0x10))(piVar3);
        if (piVar3 == piVar8) goto LAB_0c81a850;
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))();
      }
    } while (piVar3 != piVar8);
  }
LAB_0c81a850:
  FUN_0c688864(piVar8,iVar7 - (int)piVar8);
LAB_0c81a85a:
  if (unaff_r6[0x2e] - unaff_r6[0x2d] == 0x18) {
    FUN_0c85475c(1,0x2cc9c65c,0x2cc9c650,0x2f3);
    iVar6 = *unaff_r6;
    *unaff_r7 = 0x2cda7f1c;
    unaff_r7[1] = (int)unaff_r6;
    pcVar2 = *(code **)(iVar6 + 0x50);
    unaff_r7[4] = (int)unaff_r7;
    (*pcVar2)();
    piVar3 = (int *)unaff_r7[4];
    if (piVar3 == unaff_r7) {
      (**(code **)(*unaff_r7 + 0x10))();
    }
    else if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))();
    }
  }
  return;
}


