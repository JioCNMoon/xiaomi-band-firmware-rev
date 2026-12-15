// FUN_0c1ae24c @ 0xc1ae24c  (thumb)

/* WARNING: Instruction at (ram,0x0c1ae330) overlaps instruction at (ram,0x0c1ae32e)
    */

uint FUN_0c1ae24c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  char cVar21;
  undefined4 in_cr3;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  
  iVar18 = *(int *)(param_1 + 0x30);
  iVar13 = *(int *)(param_1 + 0x44);
  uVar1 = FUN_0c1a1bac(iVar18);
  uStack_2c = *(int *)(iVar13 + 0x1c);
  iVar2 = FUN_0c1ac8fc(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar13 + 0x18),uStack_2c,
                       iVar13 + 0x20,0x10,0x7fff,0x2cbbd59c);
  *(int *)(iVar13 + 0x18) = iVar2;
  iVar6 = uStack_2c * 0x10;
  *(undefined4 *)(iVar2 + iVar6) = param_2;
  *(undefined4 *)(*(int *)(iVar13 + 0x18) + iVar6 + 8) = param_3;
  *(undefined1 *)(*(int *)(iVar13 + 0x18) + iVar6 + 0xc) =
       *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x32);
  *(undefined1 *)(*(int *)(iVar13 + 0x18) + iVar6 + 0xd) = 0;
  *(undefined4 *)(*(int *)(iVar13 + 0x18) + iVar6 + 4) = uVar1;
  *(uint *)(iVar13 + 0x1c) = uStack_2c + 1;
  if (param_4 != 0) {
    *(undefined1 *)(*(int *)(iVar13 + 0x18) + iVar6 + 0xc) =
         *(undefined1 *)(*(int *)(iVar18 + 0xc) + 0xc);
  }
  iVar20 = *(int *)(param_1 + 0x44);
  iVar2 = *(int *)(iVar20 + 0x10);
  iVar14 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0xc) + 8);
  piVar16 = (int *)(*(int *)(iVar13 + 0x18) + iVar6);
  if (iVar14 < iVar2) {
    uStack_2c = 0;
    do {
      while( true ) {
        iVar6 = iVar14 * 0x10;
        if (*(int *)(*(int *)(iVar20 + 0xc) + iVar6) != *piVar16) break;
        iVar17 = *(int *)(param_1 + 0x44);
        iVar2 = *(int *)(iVar17 + 0xc);
        uStack_2c = uStack_2c | *(byte *)(*(int *)(iVar20 + 0xc) + iVar14 * 0x10 + 0xd);
        iVar7 = iVar2 + iVar6;
        iVar13 = *(int *)(param_1 + 0x30);
        if ((uint)*(byte *)(iVar7 + 0xc) < (uint)*(byte *)(piVar16 + 3)) {
          iVar8 = *(int *)(iVar7 + 8);
          iVar7 = *(int *)(**(int **)(*(int *)(iVar13 + 8) + 0x44) +
                           ((uint)*(byte *)(iVar7 + 0xc) + *(int *)(iVar13 + 0x28)) * 0x18 + 0x10);
          iVar14 = iVar7 + 0x10;
          iVar13 = *(int *)(iVar2 + iVar6) + 0x10;
          cVar21 = iVar13 < 0;
          uVar1 = FUN_0c1adc20(*(undefined4 *)(param_1 + 0x34),0x2cbbd5ac,iVar13,iVar8,iVar14);
          iVar13 = 0xc1ae3f3;
          piVar3 = (int *)FUN_0c1a18c4(param_1,uVar1);
          if (cVar21 != '\0') {
            if (-1 < iVar7 + -0xab) goto LAB_0c1ae354;
            iVar2 = piVar3[2];
            piVar16 = (int *)piVar3[3];
            uVar5 = (uint)*(byte *)(piVar16 + 3);
            goto LAB_0c1ae42a;
          }
          coprocessor_moveto2(9,3,iVar17,auStack_30,in_cr3);
        }
        else {
          FUN_0c1a1bc0(iVar13,*(undefined4 *)(iVar7 + 4),piVar16[1]);
          iVar8 = *(int *)(iVar17 + 0x10);
        }
        iVar8 = iVar8 + -1;
        iVar2 = iVar14;
        if (iVar14 < iVar8) {
          do {
            iVar13 = iVar6 + 0x10;
            puVar15 = (undefined4 *)(*(int *)(iVar17 + 0xc) + iVar2 * 0x10);
            puVar9 = (undefined4 *)(*(int *)(iVar17 + 0xc) + iVar13);
            uVar1 = puVar9[1];
            uVar4 = puVar9[2];
            uVar10 = puVar9[3];
            *puVar15 = *puVar9;
            puVar15[1] = uVar1;
            puVar15[2] = uVar4;
            puVar15[3] = uVar10;
            iVar8 = *(int *)(iVar17 + 0x10);
            iVar2 = iVar2 + 1;
LAB_0c1ae354:
            iVar8 = iVar8 + -1;
            iVar6 = iVar13;
          } while (iVar2 < iVar8);
        }
        *(int *)(iVar17 + 0x10) = iVar8;
        iVar2 = *(int *)(iVar20 + 0x10);
        if (iVar2 <= iVar14) goto LAB_0c1ae368;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar2);
LAB_0c1ae368:
    if (uStack_2c != 0) {
      uVar5 = (uint)*(byte *)(iVar18 + 0x32);
      do {
        uVar5 = uVar5 - 1;
        if (uVar5 == 0xffffffff) {
          iVar2 = 0;
          goto LAB_0c1ae3a2;
        }
        iVar2 = **(int **)(*(int *)(iVar18 + 8) + 0x44) + (*(int *)(iVar18 + 0x28) + uVar5) * 0x18;
      } while (*(char *)(iVar2 + 9) == '\x03');
      iVar2 = *(byte *)(iVar2 + 10) + 1;
LAB_0c1ae3a2:
      FUN_0c1a1d48(iVar18,0x36,iVar2,0,0,0);
      return 1;
    }
  }
  return 0;
  while (iVar6 = **(int **)(iVar2 + 0x44) + (piVar3[10] + uVar5) * 0x18,
        *(char *)(iVar6 + 9) == '\x03') {
LAB_0c1ae42a:
    uVar5 = uVar5 - 1;
    if (uVar5 == 0xffffffff) {
      uVar5 = 0;
      cVar21 = *(char *)((int)piVar16 + 0xe);
      uVar19 = 0;
      goto joined_r0x0c1ae438;
    }
  }
  cVar21 = *(char *)((int)piVar16 + 0xe);
  uVar19 = *(byte *)(iVar6 + 10) + 1;
  uVar5 = uVar19 & 0xff;
joined_r0x0c1ae438:
  if (cVar21 != '\0') {
    uVar1 = FUN_0c1b1860(*(undefined4 *)(iVar2 + 0x34),0x2cbbd404,5);
    iVar6 = FUN_0c1ae24c(iVar2,uVar1,0);
    if (iVar6 != 0) {
      iVar6 = *piVar16;
      goto LAB_0c1ae448;
    }
  }
  iVar6 = *piVar16;
  if ((iVar6 != 0) && (*(char *)((int)piVar16 + 0xd) != '\0')) goto LAB_0c1ae5d0;
LAB_0c1ae448:
  do {
    piVar3[3] = iVar6;
    uVar19 = (uint)*(byte *)(piVar16 + 3);
    *(uint *)(*(int *)(piVar3[2] + 0x44) + 4) =
         *(int *)(*(int *)(piVar3[2] + 0x44) + 4) - (*(byte *)((int)piVar3 + 0x32) - uVar19);
LAB_0c1ae45c:
    uVar11 = (uint)*(byte *)((int)piVar3 + 0x32);
LAB_0c1ae460:
    if (uVar19 < uVar11) {
      uVar12 = uVar11 - 1;
      uVar11 = uVar12 & 0xff;
      *(char *)((int)piVar3 + 0x32) = (char)uVar12;
      iVar6 = **(int **)(piVar3[2] + 0x44) + (piVar3[10] + uVar11) * 0x18;
      if ((*(char *)(iVar6 + 9) == '\x03') ||
         (iVar6 = *(int *)(*piVar3 + 0x48) + *(short *)(iVar6 + 0xc) * 0xc, iVar6 == 0))
      goto LAB_0c1ae460;
      *(int *)(iVar6 + 8) = piVar3[4];
      goto LAB_0c1ae45c;
    }
    *(char *)(piVar3 + 0xd) = (char)uVar5;
    *(int *)(*(int *)(iVar2 + 0x44) + 0x1c) = piVar16[1];
    if (*piVar16 != 0) {
      iVar2 = piVar16[2];
      iVar6 = *(int *)(piVar3[2] + 0x44);
      if (*(int *)(iVar6 + 0x10) <= iVar2) {
        return uVar19;
      }
      break;
    }
    iVar6 = piVar16[2];
    if (*(int *)(*(int *)(iVar2 + 0x44) + 0x10) <= iVar6) {
      return uVar19;
    }
    piVar16 = *(int **)(*(int *)(iVar2 + 0x44) + 0xc);
    uVar5 = iVar6 * 0x10;
    uVar19 = piVar16[iVar6 * 4];
    uVar11 = FUN_0c1b1860(*(undefined4 *)(iVar2 + 0x34),0x2cbbd404,5);
    piVar3 = piVar16 + iVar6 * 4;
    if (uVar19 == uVar11) {
      uVar1 = FUN_0c1adc20(*(undefined4 *)(iVar2 + 0x34),0x2cbbd5e4,piVar3[2]);
    }
    else {
      uVar1 = FUN_0c1adc20(*(undefined4 *)(iVar2 + 0x34),0x2cbbd604,piVar16[iVar6 * 4] + 0x10,
                           piVar3[2]);
    }
    FUN_0c1a18c4(iVar2,uVar1);
LAB_0c1ae5d0:
    FUN_0c1a1d48(piVar3,0x36,uVar19,0,0,0);
    iVar6 = *piVar16;
  } while( true );
LAB_0c1ae4bc:
  uVar5 = *(int *)(iVar6 + 0xc) + iVar2 * 0x10;
  uVar19 = (uint)*(byte *)(uVar5 + 0xc);
  do {
    uVar19 = uVar19 - 1;
    if (uVar19 == 0xffffffff) {
      uVar19 = 0;
      goto LAB_0c1ae4ec;
    }
    iVar13 = **(int **)(piVar3[2] + 0x44) + (piVar3[10] + uVar19) * 0x18;
  } while (*(char *)(iVar13 + 9) == '\x03');
  uVar19 = *(byte *)(iVar13 + 10) + 1;
LAB_0c1ae4ec:
  uVar11 = (uint)*(byte *)(piVar16 + 3);
  do {
    uVar11 = uVar11 - 1;
    if (uVar11 == 0xffffffff) {
      uVar11 = 0;
      goto LAB_0c1ae516;
    }
    iVar13 = **(int **)(piVar3[2] + 0x44) + (piVar3[10] + uVar11) * 0x18;
  } while (*(char *)(iVar13 + 9) == '\x03');
  uVar11 = *(byte *)(iVar13 + 10) + 1;
LAB_0c1ae516:
  if (uVar11 < uVar19) {
    iVar2 = iVar2 + 1;
    *(byte *)(uVar5 + 0xd) = *(byte *)(uVar5 + 0xd) | *(byte *)((int)piVar16 + 0xd);
    *(char *)(uVar5 + 0xc) = (char)piVar16[3];
    if (*(int *)(iVar6 + 0x10) <= iVar2) {
      return uVar5;
    }
  }
  else {
    *(byte *)(uVar5 + 0xc) = *(byte *)(piVar16 + 3);
    iVar2 = iVar2 + 1;
    if (*(int *)(iVar6 + 0x10) <= iVar2) {
      return uVar5;
    }
  }
  goto LAB_0c1ae4bc;
}


