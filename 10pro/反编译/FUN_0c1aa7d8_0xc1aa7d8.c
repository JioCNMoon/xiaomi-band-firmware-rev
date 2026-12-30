// FUN_0c1aa7d8 @ 0xc1aa7d8  (thumb)

int FUN_0c1aa7d8(void)

{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  uint uVar8;
  short *psVar9;
  short *psVar10;
  short sVar11;
  int iVar12;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar13;
  short *psVar14;
  
  unaff_r4[0x38] = 5;
  *(undefined1 *)(unaff_r6 + 4) = 0;
  iVar12 = unaff_r4[0x38];
  unaff_r4[0x38] = iVar12 + 1;
  *(undefined1 *)(unaff_r4[0x36] + iVar12) = 0;
  uVar8 = (uint)*(byte *)(unaff_r5 + 10);
  if ((uVar8 & 0xfb) == 2) {
    iVar12 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    if ((*(int *)(iVar12 + 0x90) == 0) || (*(int *)(iVar12 + 0x9c) == 0)) {
      iVar12 = -0x7100;
    }
    else {
      iVar12 = FUN_0c18d46c(unaff_r4[0x10] + 0x50,iVar12 + 0x88,iVar12 + 0x94);
      if (iVar12 == 0) {
        iVar12 = unaff_r4[0x10];
        uVar6 = ESPIPE(iVar12 + 0x50);
        iVar12 = FUN_0c18d3c0(iVar12 + 0x50,uVar6,unaff_r4[0x36] + unaff_r4[0x38],unaff_r7 + 0x30);
        if (iVar12 == 0) {
          iVar12 = unaff_r4[0x38];
          unaff_r4[0x38] = *(int *)(unaff_r7 + 0x30) + iVar12;
          uVar8 = (uint)*(byte *)(unaff_r5 + 10);
          iVar12 = unaff_r4[0x36] + iVar12;
          goto LAB_0c1a9f9a;
        }
      }
LAB_0c1aac04:
      if (iVar12 == -0x6500) {
        return -0x6500;
      }
    }
LAB_0c1aaa40:
    unaff_r4[0x38] = 0;
  }
  else {
    iVar12 = 0;
LAB_0c1a9f9a:
    if (uVar8 < 5) {
      if (2 < uVar8) {
LAB_0c1aa8ac:
        psVar7 = *(short **)(unaff_r4[0x10] + 0x48);
        psVar14 = *(short **)(unaff_r4[0x10] + 0x1a8);
        if (psVar7 == (short *)0x0) {
          psVar7 = *(short **)(*unaff_r4 + 0x84);
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          if (psVar7 != (short *)0x0) goto LAB_0c1aa8be;
        }
        else {
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
LAB_0c1aa8be:
          if (psVar14 != (short *)0x0) {
            sVar2 = *psVar7;
            sVar3 = *psVar14;
            if (sVar2 != 0) {
              psVar9 = psVar14;
              sVar11 = sVar3;
              if (sVar3 == 0) {
                do {
                  psVar7 = psVar7 + 1;
                  psVar10 = psVar14;
                } while (*psVar7 != 0);
              }
              else {
                do {
                  do {
                    if (sVar11 == sVar2) goto LAB_0c1aa8ec;
                    psVar10 = psVar9 + 1;
                    psVar9 = psVar10;
                    sVar11 = *psVar10;
                  } while (*psVar10 != 0);
                  psVar7 = psVar7 + 1;
                  sVar2 = *psVar7;
                  psVar9 = psVar14;
                  sVar11 = sVar3;
                } while (sVar2 != 0);
              }
              sVar3 = *psVar10;
            }
            if (sVar3 == 0) {
              iVar12 = -0x6e00;
              goto LAB_0c1aaa40;
            }
LAB_0c1aa8ec:
            uVar6 = FUN_0c1a6f10();
            iVar12 = FUN_0c18d85c(unaff_r4[0x10] + 200,uVar6);
            if ((iVar12 != 0) ||
               (iVar12 = FUN_0c18d8f4(unaff_r4[0x10] + 200,unaff_r7 + 0x30,
                                      unaff_r4[0x38] + unaff_r4[0x36],0x4000 - unaff_r4[0x38]),
               iVar12 != 0)) goto LAB_0c1aac04;
            iVar12 = unaff_r4[0x38];
            unaff_r4[0x38] = *(int *)(unaff_r7 + 0x30) + iVar12;
            uVar8 = (uint)*(byte *)(unaff_r5 + 10);
            iVar12 = unaff_r4[0x36] + iVar12;
            goto LAB_0c1a9fa6;
          }
        }
        iVar12 = -0x5e80;
        goto LAB_0c1aaa40;
      }
LAB_0c1a9fa6:
      if (uVar8 - 2 < 3) {
        if (iVar12 != 0) {
          *(int *)(unaff_r7 + 0x24) = unaff_r4[0x36];
          *(undefined4 *)(unaff_r7 + 0x2c) = 0;
          iVar4 = FUN_0c1a1978();
          FUN_0c1a6de4();
          uVar1 = FUN_0c1a7f20();
          iVar5 = FUN_0c1a6e28(uVar1);
          if ((iVar4 != 0) && (iVar5 != 0)) {
            iVar12 = FUN_0c1a7e84();
            if (iVar12 != 0) goto LAB_0c1aac04;
            iVar12 = unaff_r4[0x38];
            unaff_r4[0x38] = iVar12 + 1;
            *(int *)(unaff_r7 + 0x24) = unaff_r4[0x36];
            uVar1 = FUN_0c1a6e44(iVar5);
            *(undefined1 *)(*(int *)(unaff_r7 + 0x24) + iVar12) = uVar1;
            iVar12 = unaff_r4[0x38];
            iVar13 = unaff_r4[0x36];
            unaff_r4[0x38] = iVar12 + 1;
            uVar1 = FUN_0c1a6de4(iVar4);
            *(undefined1 *)(iVar13 + iVar12) = uVar1;
            iVar12 = unaff_r4[0x10];
            if ((iVar12 == 0) || (iVar4 = *(int *)(iVar12 + 0x1b8), iVar4 == 0)) {
              iVar13 = *(int *)(*unaff_r4 + 0x6c);
              if ((iVar13 == 0) || (*(int *)(iVar13 + 4) == 0)) goto LAB_0c1aae58;
              iVar4 = iVar13;
              if ((iVar12 != 0) && (iVar4 = *(int *)(iVar12 + 0x1b8), *(int *)(iVar12 + 0x1b8) == 0)
                 ) {
                iVar4 = iVar13;
              }
            }
            else if (*(int *)(iVar4 + 4) == 0) {
LAB_0c1aae58:
              iVar12 = -0x7600;
              goto LAB_0c1aaa40;
            }
            iVar12 = FUN_0c197344(*(undefined4 *)(iVar4 + 4),iVar5,unaff_r7 + 0x30,
                                  *(undefined4 *)(unaff_r7 + 0x2c));
            if (iVar12 != 0) goto LAB_0c1aac04;
            goto LAB_0c1aa0a6;
          }
        }
        iVar12 = -0x6c00;
        goto LAB_0c1aaa40;
      }
    }
    else if (uVar8 == 8) goto LAB_0c1aa8ac;
LAB_0c1aa0a6:
    iVar12 = *(int *)(unaff_r7 + 0x28);
    if (iVar12 != 0) {
      iVar4 = unaff_r4[0x38];
      unaff_r4[0x38] = iVar4 + 1;
      *(char *)(unaff_r4[0x36] + iVar4) = (char)((uint)iVar12 >> 8);
      iVar12 = unaff_r4[0x38];
      uVar6 = *(undefined4 *)(unaff_r7 + 0x28);
      unaff_r4[0x38] = iVar12 + 1;
      *(char *)(unaff_r4[0x36] + iVar12) = (char)uVar6;
      unaff_r4[0x38] = unaff_r4[0x38] + *(int *)(unaff_r7 + 0x28);
    }
    unaff_r4[0x37] = 0x16;
    *(undefined1 *)unaff_r4[0x36] = 0xc;
    unaff_r4[1] = unaff_r4[1] + 1;
    iVar12 = FUN_0c1a32f8();
  }
  return iVar12;
}


