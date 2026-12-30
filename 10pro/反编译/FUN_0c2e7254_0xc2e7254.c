// FUN_0c2e7254 @ 0xc2e7254  (thumb)

void FUN_0c2e7254(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  int unaff_r7;
  int *piVar10;
  uint uVar11;
  int unaff_r10;
  undefined4 uVar12;
  int unaff_r11;
  undefined4 uVar13;
  undefined4 extraout_s0;
  float fVar14;
  float fVar15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  float unaff_s22;
  undefined8 unaff_d13;
  
  uVar13 = FUN_0c2dff98();
  uVar12 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  FUN_0c2dc5d0((float)((ulonglong)unaff_d8 >> 0x20) + (float)unaff_d9,uVar13);
  FUN_0c2dc5a0();
  FUN_0c2ddca8();
  iVar3 = *(int *)(unaff_r7 + 0x48);
  fVar14 = (float)((ulonglong)unaff_d13 >> 0x20);
  if (iVar3 == 0) {
LAB_0c2e78d6:
    uVar8 = *(undefined4 *)(unaff_r7 + 0x58);
    uVar13 = FUN_0c2dff98(unaff_s22 + fVar14);
    fVar14 = (float)FUN_0c2dea60(uVar12,uVar13,uVar8);
    unaff_d8 = CONCAT44(fVar14,(int)unaff_d8);
    fVar15 = (float)FUN_0c2debe0(uVar12);
    fVar14 = fVar14 + fVar15;
    uVar13 = extraout_s0;
  }
  else {
    if ((*(uint *)(unaff_r10 + 0x18) & 0x300000) != 0x200000) {
      if (iVar3 != 2) goto LAB_0c2e6df6;
      goto LAB_0c2e78d6;
    }
    if (iVar3 != 2) goto LAB_0c2e6df6;
    uVar13 = FUN_0c2dff98(unaff_s22 + fVar14);
    uVar13 = FUN_0c2dc5d0((float)unaff_d13 + fVar14,uVar13);
  }
  FUN_0c2dc5a0(uVar13,fVar14);
  FUN_0c2ddca8();
LAB_0c2e6df6:
  if (*(int *)(unaff_r7 + 0x5c) == 0) {
LAB_0c2e6e84:
    iVar3 = *(int *)(unaff_r7 + 0x9c);
    if (iVar3 == 0) {
      return;
    }
    FUN_0c688864(iVar3,*(int *)(unaff_r7 + 0xa4) - iVar3);
    return;
  }
  piVar7 = *(int **)(unaff_r10 + 0x1fc);
  piVar9 = *(int **)(unaff_r10 + 0x200);
  iVar3 = unaff_r10;
  if ((*(uint *)(unaff_r10 + 0x18) & 0xc0000) == 0x80000) goto LAB_0c2e7f30;
  do {
    if (piVar9 != piVar7) {
      *(int *)(unaff_r7 + 0x6c) = unaff_r11;
      uVar13 = *(undefined4 *)(unaff_r7 + 0x50);
      if (1 < *(uint *)(unaff_r7 + 0x3c)) {
        uVar13 = *(undefined4 *)(unaff_r7 + 0x48);
      }
      uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
      do {
        piVar10 = piVar7 + 1;
        uVar4 = *(uint *)(*piVar7 + 0x18);
        if ((-1 < (int)(uVar4 << 9)) && ((uVar4 & 0x30000) == 0x20000)) {
          FUN_0c2e507c((int)unaff_d8,iVar3,*piVar7,uVar13,uVar12);
        }
        piVar7 = piVar10;
      } while (piVar9 != piVar10);
      unaff_r11 = *(int *)(unaff_r7 + 0x6c);
    }
    uVar4 = *(uint *)(unaff_r7 + 0x58) & 0xfd;
    if (*(int *)(unaff_r7 + 0x4c) << 0x1f < 0) {
      if (*(int *)(unaff_r7 + 8) == unaff_r11) goto LAB_0c2e6e84;
      if (uVar4 == 1) goto LAB_0c2e80e8;
      piVar7 = (int *)0x0;
      piVar9 = (int *)0x2ccfe490;
      unaff_r11 = *(int *)(unaff_r7 + 0x4c);
      piVar10 = *(int **)(unaff_r7 + 100);
      while (unaff_r10 = iVar3,
            piVar7 < (int *)(*(int *)(iVar3 + 0x200) - *(int *)(iVar3 + 0x1fc) >> 2)) {
        iVar2 = *(int *)(*(int *)(iVar3 + 0x1fc) + (int)piVar7 * 4);
        if (-1 < *(int *)(iVar2 + 0x18) << 9) {
          FUN_0c2ddc84((*(float *)(iVar3 + (uint)*(byte *)(unaff_r11 + 0x2ccfe488) * 4 + 0x1d8) -
                       *(float *)(iVar2 + (uint)*(byte *)(unaff_r11 + 0x2ccfe488) * 4 + 0x1d8)) -
                       *(float *)(iVar2 + (uint)*(byte *)(unaff_r11 + 0x2ccfe490) * 4 + 0xd8),iVar2,
                       *(undefined1 *)(unaff_r11 + 0x2ccfe48c));
        }
        piVar7 = (int *)((int)piVar7 + 1);
        if (piVar10 == piVar7) goto LAB_0c2e6e84;
      }
    }
    else {
      if ((uVar4 != 1) || (*(int *)(unaff_r7 + 8) == unaff_r11)) goto LAB_0c2e6e84;
      *(undefined4 *)(unaff_r7 + 0x5c) = 0;
LAB_0c2e80e8:
      uVar4 = 0;
      piVar9 = (int *)0x2ccfe48c;
      piVar7 = (int *)0x2ccfe490;
      uVar11 = *(uint *)(unaff_r7 + 100);
      unaff_r10 = *(int *)(unaff_r7 + 0x58);
      while (unaff_r11 = iVar3,
            uVar4 < (uint)(*(int *)(iVar3 + 0x200) - *(int *)(iVar3 + 0x1fc) >> 2)) {
        iVar2 = *(int *)(*(int *)(iVar3 + 0x1fc) + uVar4 * 4);
        if (-1 < *(int *)(iVar2 + 0x18) << 9) {
          if (*(int *)(unaff_r7 + 0x5c) != 0) {
            iVar6 = *(int *)(unaff_r7 + 0x4c);
            *(int *)(unaff_r7 + 0x6c) = iVar2;
            FUN_0c2ddc84((*(float *)(iVar3 + (uint)*(byte *)(iVar6 + 0x2ccfe488) * 4 + 0x1d8) -
                         *(float *)(iVar2 + (uint)*(byte *)(iVar6 + 0x2ccfe488) * 4 + 0x1d8)) -
                         *(float *)(iVar2 + (uint)*(byte *)(iVar6 + 0x2ccfe490) * 4 + 0xd8),iVar2,
                         *(undefined1 *)(iVar6 + 0x2ccfe48c));
            iVar2 = *(int *)(unaff_r7 + 0x6c);
          }
          FUN_0c2ddc84((*(float *)(iVar3 + (uint)*(byte *)(unaff_r10 + 0x2ccfe488) * 4 + 0x1d8) -
                       *(float *)(iVar2 + (uint)*(byte *)(unaff_r10 + 0x2ccfe488) * 4 + 0x1d8)) -
                       *(float *)(iVar2 + (uint)*(byte *)(unaff_r10 + 0x2ccfe490) * 4 + 0xd8),iVar2,
                       *(undefined1 *)(unaff_r10 + 0x2ccfe48c));
        }
        uVar4 = uVar4 + 1;
        if (uVar11 == uVar4) goto LAB_0c2e6e84;
      }
    }
    heapcheck();
LAB_0c2e7f30:
    uVar11 = 0;
    iVar2 = *(int *)(unaff_r7 + 0x58);
    uVar4 = *(uint *)(unaff_r7 + 100);
    do {
      if ((uint)((int)piVar9 - (int)piVar7 >> 2) <= uVar11) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc2e85f8);
        (*pcVar1)();
      }
      iVar3 = piVar7[uVar11];
      if ((*(uint *)(iVar3 + 0x18) & 0x30000) != 0x20000) {
        uVar5 = (uint)*(byte *)(iVar2 + 0x2ccfe488);
        FUN_0c2ddc84((*(float *)(unaff_r10 + uVar5 * 4 + 0x1d8) -
                     *(float *)(iVar3 + (uint)*(byte *)(iVar2 + 0x2ccfe490) * 4 + 0xd8)) -
                     *(float *)(iVar3 + uVar5 * 4 + 0x1d8));
        piVar7 = *(int **)(unaff_r10 + 0x1fc);
        piVar9 = *(int **)(unaff_r10 + 0x200);
      }
      uVar11 = uVar11 + 1;
      iVar3 = unaff_r10;
    } while (uVar4 != uVar11);
  } while( true );
}


