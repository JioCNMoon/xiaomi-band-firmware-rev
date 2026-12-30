// FUN_0c1d0524 @ 0xc1d0524  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1d020c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0c1d0524(void)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint unaff_r4;
  uint uVar13;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  byte *pbVar14;
  byte *unaff_r9;
  int *unaff_r10;
  int unaff_r11;
  bool bVar15;
  undefined8 uVar16;
  undefined8 in_d0;
  longlong lVar17;
  longlong lVar18;
  
  unaff_r7[3] = (int)unaff_r9;
  uVar10 = (uint)*unaff_r9;
  uVar9 = uVar10 - 0x30;
  uVar13 = uVar9;
  if (uVar9 < 10) {
LAB_0c1d044a:
    if ((int)uVar13 < (int)unaff_r4) {
      uVar13 = unaff_r5 & 1;
      pbVar7 = unaff_r9;
LAB_0c1d0372:
      pbVar14 = pbVar7;
      if (uVar9 < 10) {
        if ((int)unaff_r4 <= (int)uVar9) goto LAB_0c1d0032;
LAB_0c1d0368:
        pbVar7 = pbVar7 + 1;
        unaff_r7[3] = (int)pbVar7;
        uVar10 = (uint)*pbVar7;
        uVar9 = uVar10 - 0x30;
        goto LAB_0c1d0372;
      }
      if (uVar10 - 0x41 < 0x1a) {
        iVar11 = uVar10 - 0x37;
      }
      else if (uVar10 - 0x61 < 0x1a) {
        iVar11 = uVar10 - 0x57;
      }
      else {
        iVar11 = 0x24;
      }
      if (iVar11 < (int)unaff_r4) goto LAB_0c1d0368;
      if (uVar10 != unaff_r6) {
        if (uVar13 != 0) goto LAB_0c1d0038;
        if (uVar10 != 0x2e) goto LAB_0c1d0528;
        if (pbVar7 <= unaff_r9) {
          uVar9 = (uint)pbVar7[1];
          uVar13 = uVar9 - 0x30;
          if (9 < uVar13) {
            if (uVar9 - 0x41 < 0x1a) {
              uVar13 = uVar9 - 0x37;
            }
            else {
              if (0x19 < uVar9 - 0x61) goto LAB_0c1d0038;
              uVar13 = uVar9 - 0x57;
            }
          }
          if ((int)unaff_r4 <= (int)uVar13) goto LAB_0c1d0038;
        }
        pbVar14 = pbVar7 + 1;
        unaff_r7[3] = (int)pbVar14;
        uVar10 = (uint)pbVar7[1];
        if (uVar10 == unaff_r6) goto LAB_0c1d03fa;
        goto LAB_0c1d02d8;
      }
      uVar9 = (uint)pbVar7[1];
      uVar10 = uVar9 - 0x30;
      if (uVar10 < 10) {
LAB_0c1d0364:
        if ((int)uVar10 < (int)unaff_r4) goto LAB_0c1d0368;
      }
      else {
        if (uVar9 - 0x41 < 0x1a) {
          uVar10 = uVar9 - 0x37;
          goto LAB_0c1d0364;
        }
        if (uVar9 - 0x61 < 0x1a) {
          uVar10 = uVar9 - 0x57;
          goto LAB_0c1d0364;
        }
      }
      uVar10 = 0x5f;
      unaff_r6 = uVar10;
LAB_0c1d0032:
      if (uVar13 == 0) {
LAB_0c1d0528:
        if (unaff_r9 < pbVar14) {
          if ((uVar10 & 0xdf) == 0x45) {
            if (unaff_r4 == 10) goto LAB_0c1d054c;
          }
          else if ((((uVar10 & 0xdf) == 0x50) && (unaff_r4 < 0x11)) &&
                  ((int)((0x10104U >> (unaff_r4 & 0xff)) << 0x1f) < 0)) {
LAB_0c1d054c:
            uVar13 = (uint)pbVar14[1];
            if ((uVar13 == 0x2b) || (uVar13 == 0x2d)) {
              uVar13 = (uint)pbVar14[2];
              pbVar7 = pbVar14 + 2;
            }
            else {
              pbVar7 = pbVar14 + 1;
            }
            if (9 < uVar13 - 0x30) goto LAB_0c1d04a0;
            pbVar7 = pbVar7 + 1;
            do {
              do {
                pbVar14 = pbVar7;
                unaff_r7[3] = (int)pbVar14;
                pbVar7 = pbVar14 + 1;
              } while (*pbVar14 - 0x30 < 10);
            } while ((*pbVar14 == unaff_r6) && (*pbVar7 - 0x30 < 10));
            goto LAB_0c1d02ea;
          }
          goto LAB_0c1d0040;
        }
      }
      else {
LAB_0c1d0038:
        uVar13 = 0;
      }
      goto LAB_0c1d003a;
    }
  }
  else {
    if (uVar10 - 0x41 < 0x1a) {
      uVar13 = uVar10 - 0x37;
      goto LAB_0c1d044a;
    }
    if (uVar10 - 0x61 < 0x1a) {
      uVar13 = uVar10 - 0x57;
      goto LAB_0c1d044a;
    }
  }
LAB_0c1d03fa:
  uVar16 = 0xfffffff400000000;
  goto LAB_0c1d00ce;
LAB_0c1d02d8:
  uVar13 = uVar10 - 0x30;
  if (9 < uVar13) {
    if (uVar10 - 0x41 < 0x1a) {
      iVar11 = -0x37;
LAB_0c1d02cc:
      if ((int)unaff_r4 <= (int)(uVar10 + iVar11)) goto LAB_0c1d0468;
      goto LAB_0c1d02d2;
    }
    if (uVar10 - 0x61 < 0x1a) {
      iVar11 = -0x57;
      goto LAB_0c1d02cc;
    }
LAB_0c1d0468:
    if (uVar10 != unaff_r6) {
      uVar13 = 1;
      goto LAB_0c1d0528;
    }
    uVar9 = (uint)pbVar14[1];
    uVar13 = uVar9 - 0x30;
    if (uVar13 < 10) goto joined_r0x0c1d02e2;
    if (uVar9 - 0x41 < 0x1a) {
      uVar13 = uVar9 - 0x37;
    }
    else {
      if (0x19 < uVar9 - 0x61) goto LAB_0c1d02e4;
      uVar13 = uVar9 - 0x57;
    }
  }
joined_r0x0c1d02e2:
  if ((int)unaff_r4 <= (int)uVar13) goto LAB_0c1d02e4;
LAB_0c1d02d2:
  pbVar14 = pbVar14 + 1;
  unaff_r7[3] = (int)pbVar14;
  uVar10 = (uint)*pbVar14;
  goto LAB_0c1d02d8;
LAB_0c1d02e4:
  if (unaff_r9 < pbVar14) {
LAB_0c1d04a0:
    uVar13 = 1;
  }
  else {
LAB_0c1d02ea:
    uVar13 = 1;
LAB_0c1d003a:
    if (unaff_r9 == pbVar14) goto LAB_0c1d03fa;
  }
LAB_0c1d0040:
  iVar11 = (int)pbVar14 - (int)unaff_r9;
  if (iVar11 + 2U < 0x41) {
    pbVar7 = (byte *)(unaff_r7 + 4);
    unaff_r7[1] = 0;
  }
  else {
    puVar6 = *(undefined4 **)(unaff_r11 + 0x10);
    unaff_r7[1] = iVar11;
    pbVar7 = (byte *)(*(code *)*puVar6)(puVar6 + 4);
    iVar11 = unaff_r7[1];
    if (pbVar7 == (byte *)0x0) {
      uVar16 = FUN_0c1cfe3c();
      goto LAB_0c1d00ce;
    }
    unaff_r7[1] = 1;
  }
  pbVar14 = pbVar7;
  if (unaff_r8 != 0) {
    *pbVar7 = 0x2d;
    pbVar14 = pbVar7 + 1;
  }
  if (0 < iVar11) {
    pbVar14 = unaff_r9 + -1;
    pbVar12 = pbVar14 + iVar11;
    do {
      pbVar14 = pbVar14 + 1;
      if (*pbVar14 != 0x5f) {
        pbVar7[unaff_r8] = *pbVar14;
        unaff_r8 = unaff_r8 + 1;
      }
    } while (pbVar12 != pbVar14);
    pbVar14 = pbVar7 + unaff_r8;
  }
  *pbVar14 = 0;
  if (uVar13 == 0) {
    uVar13 = (uint)*pbVar7;
    if (uVar13 == 0x2d) {
      uVar13 = (uint)pbVar7[1];
      *unaff_r7 = 1;
      pbVar12 = pbVar7 + 1;
    }
    else {
      *unaff_r7 = 0;
      pbVar12 = pbVar7;
    }
    while (uVar13 == 0x30) {
      uVar13 = (uint)pbVar12[1];
      pbVar12 = pbVar12 + 1;
    }
    if (unaff_r4 == 10) {
      uVar16 = 0x1999999999999998;
    }
    else {
      uVar16 = FUN_0c67e7f8(-unaff_r4,(int)-unaff_r4 >> 0x1f);
    }
    pbVar14 = (byte *)((ulonglong)uVar16 >> 0x20);
    if (uVar13 == 0) {
      if (*unaff_r7 == 0) {
        iVar11 = 0;
        uVar4 = 0;
      }
      else {
        lVar18 = -0x8000000000000000;
LAB_0c1d025c:
        uVar4 = (undefined4)lVar18;
        iVar11 = (int)((ulonglong)lVar18 >> 0x20) + -0x7ff8000c;
      }
    }
    else {
      uVar9 = 0;
      pbVar8 = (byte *)0x0;
      iVar11 = 0;
      do {
        while( true ) {
          uVar10 = uVar13 - 0x30;
          if (9 < uVar10) {
            if (uVar13 - 0x41 < 0x1a) {
              uVar10 = uVar13 - 0x37;
            }
            else {
              if (0x19 < uVar13 - 0x61) goto LAB_0c1d01e6;
              uVar10 = uVar13 - 0x57;
            }
          }
          if ((int)unaff_r4 <= (int)uVar10) goto LAB_0c1d01e6;
          if (pbVar8 < pbVar14 || (uint)((int)pbVar14 - (int)pbVar8) < (uint)(uVar9 <= (uint)uVar16)
             ) break;
          pbVar12 = pbVar12 + 1;
          uVar13 = (uint)*pbVar12;
          iVar11 = iVar11 + 1;
          if (uVar13 == 0) goto LAB_0c1d01e6;
        }
        iVar1 = uVar9 * ((int)unaff_r4 >> 0x1f);
        uVar2 = (ulonglong)uVar9;
        uVar5 = (uint)(unaff_r4 * uVar2);
        pbVar12 = pbVar12 + 1;
        uVar13 = (uint)*pbVar12;
        uVar9 = uVar10 + uVar5;
        pbVar8 = (byte *)(iVar1 + unaff_r4 * (int)pbVar8 + (int)(unaff_r4 * uVar2 >> 0x20) +
                         ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar5));
      } while (uVar13 != 0);
LAB_0c1d01e6:
      lVar18 = FUN_0c67de40();
      if (iVar11 != 0) {
        uVar16 = FUN_0c67ddd8(iVar11);
        uVar4 = FUN_0c67ddd8();
        uVar16 = FUN_0c6872e0(uVar4,(int)((ulonglong)in_d0 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
        lVar18 = _fusion_async_cb((int)lVar18,(int)((ulonglong)lVar18 >> 0x20),(int)uVar16,
                                  (int)((ulonglong)uVar16 >> 0x20));
      }
      iVar11 = (int)((ulonglong)lVar18 >> 0x20);
      uVar3 = (undefined4)lVar18;
      if (*unaff_r7 != 0) {
        iVar11 = iVar11 + -0x80000000;
        goto LAB_0c1d009e;
      }
      *unaff_r7 = iVar11;
      uVar4 = FUN_0c67e40c(uVar3,iVar11);
      lVar17 = FUN_0c67ddd8();
      pbVar14 = (byte *)((ulonglong)lVar17 >> 0x20);
      if (lVar18 != lVar17) goto LAB_0c1d024c;
LAB_0c1d00bc:
      iVar11 = 0;
    }
  }
  else {
    if (unaff_r4 == 10) {
      uVar16 = FUN_0c12cfe4(pbVar7);
      iVar11 = (int)((ulonglong)uVar16 >> 0x20);
      uVar3 = (undefined4)uVar16;
LAB_0c1d009e:
      *unaff_r7 = iVar11;
      uVar4 = FUN_0c67e40c();
      lVar17 = FUN_0c67ddd8();
      pbVar14 = (byte *)((ulonglong)lVar17 >> 0x20);
      lVar18 = CONCAT44(*unaff_r7,uVar3);
      if (lVar17 == lVar18) goto LAB_0c1d00bc;
LAB_0c1d024c:
      uVar13 = (uint)((ulonglong)lVar18 >> 0x20) & 0x7fffffff;
      bVar15 = (int)lVar18 == 0;
      pbVar14 = (byte *)((0x7ff00000 - uVar13) - (uint)!bVar15);
      if (uVar13 < 0x7ff00000 || 0x7ff00000 - uVar13 < (uint)bVar15) goto LAB_0c1d025c;
    }
    uVar4 = 0;
    iVar11 = -0xc;
  }
  uVar16 = CONCAT44(iVar11,uVar4);
  if (unaff_r7[1] != 0) {
    (**(code **)(*(int *)(unaff_r11 + 0x10) + 4))(*(int *)(unaff_r11 + 0x10) + 0x10,pbVar7,pbVar14);
    uVar16 = CONCAT44(iVar11,uVar4);
  }
LAB_0c1d00ce:
  if (unaff_r10 != (int *)0x0) {
    *unaff_r10 = unaff_r7[3];
  }
  return uVar16;
}


