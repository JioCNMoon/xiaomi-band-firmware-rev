// FUN_0c693dac @ 0xc693dac  (thumb)

undefined4 FUN_0c693dac(undefined4 param_1,int param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int unaff_r4;
  short *psVar12;
  short *unaff_r5;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  short *psVar17;
  char in_NG;
  bool in_ZR;
  char in_OV;
  int *piStack0000000c;
  int *piStack00000014;
  int in_stack_00000060;
  undefined4 in_stack_00000084;
  short in_stack_000000c8;
  
  if (in_ZR || in_NG != in_OV) {
    if (param_2 < 0) {
      iVar14 = 0;
    }
    else {
      uVar5 = FUN_0c6943d0((int)(short)-(short)param_2,0x41);
      sVar1 = FUN_0c6943ac(uVar5,10);
      iVar14 = (int)sVar1;
    }
  }
  else {
    iVar14 = -0x41;
  }
  if (*(short *)(unaff_r4 + 0x92) != 3) {
    sVar1 = *(short *)(unaff_r4 + 0xc0);
    if (sVar1 < 0x1000) {
      iVar14 = 0;
    }
    else if (sVar1 < 0x2000) {
      uVar5 = FUN_0c6943d0((int)(short)(sVar1 + -0x1000),iVar14);
      sVar1 = FUN_0c6943ac(uVar5,10);
      iVar14 = (int)sVar1;
    }
    if (in_stack_000000c8 != 0) {
      iVar14 = 0;
    }
  }
  piStack0000000c = (int *)&stack0x0000001c;
  iVar16 = 0;
  psVar12 = unaff_r5;
  piVar11 = piStack0000000c;
  do {
    iVar15 = 0;
    psVar17 = psVar12 + 0x10;
    psVar13 = psVar12;
    do {
      psVar12 = psVar13 + 1;
      iVar6 = FUN_0c6943d0((int)*psVar13);
      if (iVar15 < iVar6) {
        iVar15 = iVar6;
      }
      psVar13 = psVar12;
    } while (psVar12 != psVar17);
    iVar16 = iVar16 + 0x10;
    *piVar11 = iVar15;
    piVar11 = piVar11 + 1;
  } while (iVar16 != 0x100);
  iVar15 = 1;
  iVar16 = *(int *)(unaff_r4 + 0xc);
  piStack00000014 = piStack0000000c;
  do {
    iVar6 = FUN_0c6942d0(0xfffffc18,*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 8),0x10
                        );
    iVar10 = *(int *)(unaff_r4 + 4);
    iVar9 = *piStack00000014;
    if (iVar6 <= iVar9) {
      *(int *)(unaff_r4 + 8) = iVar9;
    }
    if (iVar9 < iVar6) {
      *(int *)(unaff_r4 + 8) = iVar6;
    }
    iVar7 = iVar14;
    iVar6 = iVar10;
    if (iVar10 < iVar9) {
      iVar7 = 500;
      iVar6 = iVar9 - iVar10;
    }
    uVar5 = FUN_0c6942d0(iVar7,iVar6,iVar10,0x10);
    *(undefined4 *)(unaff_r4 + 4) = uVar5;
    iVar6 = *(int *)(unaff_r4 + 8);
    if (*(int *)(unaff_r4 + 8) < *(int *)(unaff_r4 + 4)) {
      iVar6 = *(int *)(unaff_r4 + 4);
    }
    iVar9 = FUN_0c694350(iVar6);
    if (iVar6 == 0) {
      iVar9 = 0x1f;
    }
    uVar8 = FUN_0c6943b0(iVar6,iVar9);
    sVar1 = FUN_0c6943ac(uVar8 & 0x7fffffff,0x13);
    iVar6 = unaff_r4 + iVar9 * 4;
    uVar5 = FUN_0c6943c8(*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 0x10),(int)sVar1);
    iVar10 = *(int *)(iVar6 + 0x10);
    iVar6 = FUN_0c6943ac(uVar5,0xc);
    *(int *)(&stack0x0000005c + iVar15 * 4) = iVar6 + iVar10;
    iVar15 = iVar15 + 1;
    piStack00000014 = piStack00000014 + 1;
  } while (iVar15 != 0x11);
  sVar2 = FUN_0c6943a6(iVar9,9);
  sVar1 = FUN_0c6943a2((int)sVar1,3);
  uVar5 = FUN_0c694350(*(undefined4 *)(unaff_r4 + 8));
  if (*(int *)(unaff_r4 + 8) == 0) {
    uVar5 = 0x1f;
  }
  uVar8 = FUN_0c6943b0(*(int *)(unaff_r4 + 8),uVar5);
  sVar3 = FUN_0c6943a6(uVar5,9);
  sVar4 = FUN_0c6943ac(uVar8 & 0x7fffffff,0x16);
  iVar14 = (int)(short)(((((1000 - *(short *)(unaff_r4 + 200)) + sVar1) - sVar2) + sVar3) - sVar4);
  if (iVar14 < 0) {
    *(undefined2 *)(unaff_r4 + 0x90) = 0;
  }
  else {
    iVar15 = FUN_0c6943d0((int)*(short *)(unaff_r4 + 0x90),7);
    sVar1 = FUN_0c6943ac(iVar15 + iVar14,3);
    *(short *)(unaff_r4 + 0x90) = sVar1;
    if (0 < sVar1) {
      if (sVar1 < 0x9c4) {
        iVar14 = FUN_0c6943a2((int)(short)(0x9c4 - sVar1),5);
      }
      else {
        iVar14 = 0;
      }
      sVar1 = 0x10;
      piVar11 = &stack0x00000060;
      do {
        iVar15 = *piVar11 - *(int *)(unaff_r4 + 0x10);
        if (iVar15 < 0x800001) {
          uVar5 = FUN_0c6943c8(iVar15,iVar14 + 0xb2);
          iVar15 = FUN_0c6943ac(uVar5,8);
        }
        else {
          uVar5 = FUN_0c6943ac(iVar15,8);
          iVar15 = FUN_0c6943c8(uVar5,iVar14 + 0xb2);
        }
        sVar1 = sVar1 + -1;
        *piVar11 = iVar15 + *(int *)(unaff_r4 + 0x10);
        piVar11 = piVar11 + 1;
      } while (sVar1 != 0);
    }
  }
  sVar1 = 0x10;
  piVar11 = &stack0x00000060;
  do {
    iVar14 = *piVar11;
    if (iVar14 < 0x2d413cd) {
      iVar15 = 10;
    }
    else {
      sVar2 = FUN_0c6942fe(iVar14);
      iVar15 = (int)(short)(0x10 - sVar2);
    }
    iVar14 = FUN_0c6943ac(iVar14,iVar15);
    uVar5 = FUN_0c6943c8(iVar14 + 1);
    while( true ) {
      iVar14 = FUN_0c6943ac(*piStack0000000c,0xc);
      iVar14 = FUN_0c6942b4(iVar14 + 1,uVar5,0,0xd);
      iVar6 = FUN_0c694396(0x7fff,(int)(short)((0xb - (short)iVar15) * 2));
      if (iVar14 <= iVar6) break;
      iVar14 = *piVar11;
      if (iVar14 < 0x800000) {
        uVar5 = FUN_0c6943c8(iVar14,0xfd);
        iVar14 = FUN_0c6943ac(uVar5,8);
      }
      else {
        uVar5 = FUN_0c6943ac(iVar14,8);
        iVar14 = FUN_0c6943c8(uVar5,0xfd);
      }
      *piVar11 = iVar14;
      iVar14 = FUN_0c6943ac(*piVar11,iVar15);
      uVar5 = FUN_0c6943c8(iVar14 + 1);
    }
    sVar1 = sVar1 + -1;
    piStack0000000c = piStack0000000c + 1;
    piVar11 = piVar11 + 1;
  } while (sVar1 != 0);
  sVar1 = 0xf;
  piVar11 = &stack0x00000060;
  do {
    iVar14 = piVar11[1];
    sVar1 = sVar1 + -1;
    if (iVar14 < *piVar11) {
      *piVar11 = iVar14;
    }
    piVar11 = piVar11 + 1;
  } while (sVar1 != 0);
  *(undefined4 *)(unaff_r4 + 0xc) = in_stack_00000084;
  psVar12 = unaff_r5 + -1;
  iVar14 = FUN_0c6943b0(in_stack_00000060 - iVar16);
  iVar16 = FUN_0c6943b0(iVar16,4);
  do {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
    uVar5 = FUN_0c6943ac(iVar16 + 0x7f,7);
    uVar5 = FUN_0c6943c8((int)sVar1,uVar5);
    iVar15 = FUN_0c6943ac(uVar5,0x10);
    if (iVar15 < 0x1000) {
      if (iVar15 + 0x1000 < 0 != SCARRY4(iVar15,0x1000)) {
        sVar1 = -0x8000;
        goto LAB_0c694026;
      }
      sVar1 = *psVar12;
      uVar5 = FUN_0c6943ac(iVar16,4);
      uVar5 = FUN_0c6943c8((int)sVar1,uVar5);
      sVar1 = FUN_0c6943ac(uVar5,0x10);
      *psVar12 = sVar1;
    }
    else {
      sVar1 = 0x7fff;
LAB_0c694026:
      *psVar12 = sVar1;
    }
    iVar16 = iVar16 + iVar14;
    if (unaff_r5 + 0xf == psVar12) {
      iVar14 = 0x10;
      psVar12 = unaff_r5 + 0x10;
      piVar11 = &stack0x00000060;
      do {
        iVar15 = *piVar11;
        iVar16 = FUN_0c6943b0(piVar11[1] - iVar15,0);
        iVar15 = FUN_0c6943b0(iVar15,4);
        psVar13 = psVar12;
        do {
          sVar1 = *psVar13;
          uVar5 = FUN_0c6943ac(iVar15,4);
          uVar5 = FUN_0c6943c8((int)sVar1,uVar5);
          sVar1 = FUN_0c6943ac(uVar5,0x10);
          psVar17 = psVar13 + 1;
          *psVar13 = sVar1;
          iVar15 = iVar15 + iVar16;
          psVar13 = psVar17;
        } while (psVar12 + 0x10 != psVar17);
        iVar14 = iVar14 + 0x10;
        psVar12 = psVar12 + 0x10;
        piVar11 = piVar11 + 1;
      } while (iVar14 != 0x100);
      return 0;
    }
  } while( true );
}


