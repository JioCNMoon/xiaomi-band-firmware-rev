/* weatherCurrentSunSet @ 0xc060e36 */

int weatherCurrentSunSet(void)

{
  int iVar1;
  short sVar2;
  undefined8 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined8 *puVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  short *psVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  int *piVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  short *psVar30;
  int unaff_r5;
  int iVar31;
  short *psVar32;
  int iVar33;
  int iVar34;
  short *psVar35;
  int iVar36;
  int unaff_r10;
  int unaff_r11;
  bool bVar37;
  int iStack00000050;
  int *in_stack_00000054;
  int in_stack_00000068;
  int in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int in_stack_00000080;
  int in_stack_0000008c;
  int in_stack_000000a0;
  undefined4 in_stack_000000a4;
  int in_stack_000000ac;
  int in_stack_00000114;
  undefined4 in_stack_000001c0;
  int in_stack_000001c4;
  
  func_0x0c06176c();
  iVar28 = 0x2d0 - in_stack_00000114;
  *(int *)(unaff_r10 + 0x30) = iVar28;
  uVar3 = uRam0c0608fc;
  piVar23 = (int *)(in_stack_000001c4 + unaff_r5 + -0x2000 + (-in_stack_000001c4 & 3U));
  iVar16 = in_stack_000001c4 + (-in_stack_000001c4 & 3U);
  uVar24 = (uint)piVar23 & 1;
  iVar34 = (int)piVar23 + uVar24 + 0x30;
  iVar5 = iVar28 * 2;
  if (0x3ff < iVar5) {
    iVar5 = 0x400;
  }
  iVar9 = (0x400007ff - in_stack_00000078) * 4;
  iStack00000050 = 0;
  iVar36 = in_stack_00000078 + in_stack_00000074;
  iVar31 = *(int *)(in_stack_00000080 + 0x34);
  iVar1 = iVar5 >> 1;
  iVar17 = iRam0c060904 - iVar1;
  iVar6 = (0x400007e7 - iVar5) * 4;
  psVar18 = (short *)(iVar34 + (0x400 - iVar5) * 2);
  psVar32 = (short *)(iVar31 + -2);
  psVar30 = (short *)(in_stack_0000008c + 0x2e);
  do {
    iVar33 = *(int *)(&stack0x00000104 + iStack00000050 * 4);
    piVar29 = (int *)(iVar33 + 0x1ffc);
    piVar19 = (int *)(iVar33 + 0xffc);
    puVar10 = (undefined2 *)((int)piVar23 + uVar24 + 0x2e);
    do {
      piVar19 = piVar19 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = (short)(*piVar19 + 0x800 >> 0xc);
    } while (piVar29 != piVar19);
    if (in_stack_0000007c == 0) {
      func_0x0c052fb8(iVar34,in_stack_00000054,iVar31,in_stack_00000074);
      iVar25 = 1;
      in_stack_00000114 = in_stack_00000114 + (in_stack_00000114 >> 0xd);
      piVar19 = in_stack_00000054;
      do {
        sVar4 = (short)iVar25;
        piVar19 = piVar19 + 1;
        iVar25 = iVar25 + 1;
        *piVar19 = *piVar19 +
                   (int)((ulonglong)((longlong)*piVar19 * (longlong)(short)(sVar4 * sVar4 * 2)) >>
                        0x10) * -2;
      } while (iVar25 != 0x19);
      func_0x0c0527d4(psVar30 + -0x17,in_stack_00000054,0x18);
      psVar35 = (short *)(in_stack_0000008c + -2 + iStack00000050 * 0x30);
      while( true ) {
        iVar25 = 0x1000;
        psVar15 = psVar35;
        do {
          psVar15 = psVar15 + 1;
          uVar20 = (uint)*psVar15;
          if ((int)uVar20 < 0) {
            uVar20 = -uVar20;
          }
          iVar25 = iVar25 + (uVar20 & 0xffff);
        } while (psVar30 != psVar15);
        if (iVar25 < 0xffff) break;
        iVar25 = 0x7fff;
        psVar15 = psVar35;
        do {
          psVar15 = psVar15 + 1;
          iVar12 = (short)iVar25 * 0xfd70;
          iVar25 = iVar12 >> 0x10;
          *psVar15 = (short)((int)*psVar15 * (int)(short)((uint)iVar12 >> 0x10) >> 0xf);
        } while (psVar30 != psVar15);
      }
    }
    piVar19 = (int *)(iVar33 + iVar6);
    puVar10 = (undefined2 *)((int)piVar23 + (-0x7ffffc01 - iVar5) * 2 + uVar24);
    do {
      piVar19 = piVar19 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = (short)(*piVar19 + 0x800 >> 0xc);
    } while ((int *)(iVar33 + iVar6 + 0x60) != piVar19);
    func_0x0c052918(psVar18,psVar30 + -0x17,psVar18,iVar5);
    if (iVar28 < 1) {
      uVar20 = 0;
    }
    else {
      iVar25 = 0;
      uVar11 = 0;
      uVar7 = 0;
      psVar35 = psVar18;
      do {
        uVar20 = (uint)*psVar35;
        iVar25 = iVar25 + 1;
        if ((int)uVar7 < (int)uVar20) {
          uVar7 = uVar20;
        }
        if ((int)uVar20 <= (int)uVar11) {
          uVar11 = uVar20;
        }
        psVar35 = psVar35 + 1;
      } while (iVar25 < iVar5);
      uVar20 = -uVar11;
      if ((int)-uVar11 < (int)uVar7) {
        uVar20 = uVar7;
      }
      if ((uVar20 != 0) && (iVar25 = LZCOUNT(uVar20), uVar20 = 0, 9 < (0x1fU - iVar25 & 0xffff))) {
        iVar12 = 0;
        iVar25 = 0;
        psVar35 = psVar18;
        do {
          iVar8 = (int)*psVar35;
          uVar20 = uVar20 + 1;
          if (iVar25 < iVar8) {
            iVar25 = iVar8;
          }
          if (iVar8 <= iVar12) {
            iVar12 = iVar8;
          }
          psVar35 = psVar35 + 1;
        } while ((int)uVar20 < iVar5);
        iVar8 = -iVar12;
        if (-iVar12 < iVar25) {
          iVar8 = iVar25;
        }
        if (iVar8 == 0) {
          uVar20 = 0xffffffec;
        }
        else {
          uVar20 = (0x15 - LZCOUNT(iVar8)) * 2;
        }
      }
    }
    if (iVar1 < 1) {
      iVar25 = 0;
      iVar12 = 1;
    }
    else {
      iVar12 = 1;
      iVar25 = 1;
      psVar35 = (short *)((int)piVar23 + iVar17 * 2 + uVar24);
      psVar15 = (short *)((int)piVar23 + (0x200 - iVar1) * 4 + uVar24 + 0x2e);
      do {
        psVar35 = psVar35 + 1;
        iVar25 = iVar25 + ((int)*psVar35 * (int)*psVar35 >> (uVar20 & 0xff));
        psVar15 = psVar15 + 1;
        iVar12 = iVar12 + ((int)*psVar15 * (int)*psVar15 >> (uVar20 & 0xff));
      } while (psVar35 != (short *)((int)piVar23 + uVar24 + 0x82e));
      if (iVar12 <= iVar25) {
        iVar25 = iVar12;
      }
      iVar25 = iVar25 >> 1;
    }
    func_0x0c05a9f4(iVar25,iVar12);
    sVar4 = func_0x0c05ab34();
    func_0x0c0c78ec(iVar33,iVar33 + in_stack_00000078 * 4,unaff_r11);
    iVar12 = 0;
    iVar25 = sVar4 * 0xfffe >> 0x10;
    if (0 < iVar36) {
      piVar19 = (int *)(iVar33 + iVar9);
      iVar8 = 0;
      iVar21 = 0;
      do {
        iVar8 = iVar8 + 1;
        if (iVar28 <= iVar21) {
          iVar21 = iVar21 - iVar28;
          iVar25 = (int)(short)iVar25 * (int)sVar4 * 2 >> 0x10;
        }
        piVar19 = piVar19 + 1;
        *piVar19 = ((int)(short)iVar25 * (int)*(short *)(iVar34 + (iVar21 + (0x400 - iVar28)) * 2)
                   >> 0xf) << 0xc;
        iVar26 = iVar21 + (0x400 - in_stack_00000078) + (0x400 - iVar28);
        iVar21 = iVar21 + 1;
        sVar2 = (short)((uint)((*(int *)(iVar33 + iVar26 * 4) + 0x800) * 0x10) >> 0x10);
        iVar12 = iVar12 + ((int)sVar2 * (int)sVar2 >> 10);
      } while (iVar36 != iVar8);
    }
    piVar22 = (int *)(iVar33 + unaff_r11);
    piVar19 = piVar22;
    piVar27 = in_stack_00000054;
    do {
      piVar19 = piVar19 + -1;
      piVar13 = (int *)((int)piVar27 + 2);
      *(short *)piVar27 = (short)(*piVar19 + 0x800 >> 0xc);
      piVar27 = piVar13;
    } while ((int *)&stack0x00000144 != piVar13);
    func_0x0c052b8c(piVar22,psVar30 + -0x17,piVar22,iVar36);
    if (0 < iVar36) {
      piVar27 = (int *)(iVar33 + iVar9);
      piVar19 = piVar27;
      iVar25 = 0;
      do {
        iVar21 = iVar25;
        piVar19 = piVar19 + 1;
        iVar8 = *piVar19;
        if (*piVar19 < iRam0c060908) {
          iVar8 = iRam0c060908;
        }
        iVar25 = iVar21 + 1;
        if (iRam0c06090c <= iVar8) {
          iVar8 = iRam0c06090c;
        }
        *piVar19 = iVar8;
      } while (iVar36 != iVar25);
      iVar8 = 0;
      iVar26 = 0;
      piVar19 = piVar27;
      do {
        piVar19 = piVar19 + 1;
        bVar37 = iVar21 != iVar26;
        iVar26 = iVar26 + 1;
        sVar4 = (short)((uint)((*piVar19 + 0x800) * 0x10) >> 0x10);
        iVar8 = iVar8 + ((int)sVar4 * (int)sVar4 >> 10);
      } while (bVar37);
      if (iVar8 >> 2 < iVar12) {
        if (iVar12 < iVar8) {
          func_0x0c05a9f4((iVar12 >> 1) + 1,iVar8 + 1);
          sVar4 = func_0x0c05ab34();
          if (0 < in_stack_00000074) {
            psVar35 = psVar32;
            do {
              psVar35 = psVar35 + 1;
              piVar27 = piVar27 + 1;
              *piVar27 = (int)((ulonglong)
                               ((longlong)*piVar27 *
                               (longlong)
                               (short)(0x7fff - (short)((int)*psVar35 * (int)(short)(0x7fff - sVar4)
                                                       >> 0xf))) >> 0x10) << 1;
            } while (psVar32 + in_stack_00000074 != psVar35);
          }
          if (in_stack_00000074 < iVar36) {
            iVar25 = in_stack_00000074;
            piVar19 = (int *)(iVar33 + (in_stack_000000ac + in_stack_00000074) * 4);
            do {
              iVar25 = iVar25 + 1;
              *piVar19 = (int)((ulonglong)((longlong)*piVar19 * (longlong)sVar4) >> 0x10) << 1;
              piVar19 = piVar19 + 1;
            } while (iVar36 != iVar25);
          }
        }
      }
      else {
        iVar12 = (iVar33 + iVar9 + 4) * 0x20000000 >> 0x1f;
        iVar8 = -iVar12;
        if (iVar36 - 1U < 6) {
          iVar12 = 0;
        }
        else {
          if (iVar8 != 0) {
            *(undefined4 *)(iVar33 + iVar9 + 4) = 0;
          }
          uVar7 = iVar36 + iVar12;
          uVar20 = 0;
          puVar14 = (undefined8 *)(iVar33 + (iVar8 + in_stack_000000ac) * 4);
          do {
            uVar20 = uVar20 + 1;
            *puVar14 = uVar3;
            puVar14 = puVar14 + 1;
          } while (uVar20 != uVar7 >> 1);
          iVar12 = (uint)(iVar8 != 0) + (uVar7 & 0xfffffffe);
          if ((uVar7 & 0xfffffffe) == uVar7) goto code_r0x0c060910;
        }
        *(undefined4 *)(iVar33 + (in_stack_000000ac + iVar12) * 4) = 0;
        if (iVar12 < iVar21) {
          *(undefined4 *)(iVar33 + (iVar12 + 1 + in_stack_000000ac) * 4) = 0;
          if (iVar12 + 2 < iVar25) {
            *(undefined4 *)(iVar33 + (iVar12 + 2 + in_stack_000000ac) * 4) = 0;
            if (iVar12 + 3 < iVar25) {
              *(undefined4 *)(iVar33 + (iVar12 + 3 + in_stack_000000ac) * 4) = 0;
              if (iVar12 + 4 < iVar25) {
                iVar21 = iVar12 + 5;
                iVar8 = iVar21;
                if (iVar21 < iVar25) {
                  iVar8 = iVar21 + in_stack_000000ac;
                }
                *(undefined4 *)(iVar33 + (iVar12 + 4 + in_stack_000000ac) * 4) = 0;
                if (iVar21 < iVar25) {
                  *(undefined4 *)(iVar33 + iVar8 * 4) = 0;
                }
              }
            }
          }
        }
      }
    }
code_r0x0c060910:
    func_0x0c0596c0(iVar16,iVar33 + 0x2000,*(undefined4 *)(unaff_r10 + 0x3c));
    if (1 < in_stack_00000074) {
      iVar33 = 0;
      piVar27 = (int *)(iVar16 + -4);
      piVar19 = piVar23;
      psVar35 = (short *)(iVar31 + in_stack_00000074 * 2);
      psVar15 = psVar32;
      do {
        psVar35 = psVar35 + -1;
        piVar27 = piVar27 + 1;
        iVar33 = iVar33 + 1;
        piVar19 = piVar19 + -1;
        psVar15 = psVar15 + 1;
        piVar29 = piVar29 + 1;
        *piVar29 = (int)((ulonglong)((longlong)*piVar27 * (longlong)*psVar35) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)*piVar19 * (longlong)*psVar15) >> 0x10) * 2;
      } while (iVar33 < in_stack_00000074 / 2);
    }
    iStack00000050 = iStack00000050 + 1;
    psVar30 = psVar30 + 0x18;
    if (in_stack_00000068 <= iStack00000050) {
      *(int *)(unaff_r10 + 0x34) = in_stack_0000007c + 1;
      func_0x0c05f4a4(&stack0x000000fc,in_stack_000000a4,in_stack_00000078,in_stack_00000068);
      return in_stack_000000a0 / *(int *)(unaff_r10 + 0x10);
    }
  } while( true );
}

