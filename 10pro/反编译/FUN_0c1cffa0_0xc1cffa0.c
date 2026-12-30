// FUN_0c1cffa0 @ 0xc1cffa0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c1d020c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

ulonglong FUN_0c1cffa0(int param_1,byte *param_2,undefined4 *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;
  undefined8 in_d0;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  byte *pbStack_74;
  byte abStack_70 [68];
  
  bVar1 = *param_2;
  if ((param_5 & 0x20) == 0) {
    uVar10 = 0x100;
  }
  else {
    uVar10 = 0x5f;
  }
  if (bVar1 == 0x2b) {
    pbStack_74 = param_2 + 1;
    if ((param_5 & 0x400) != 0) {
      bVar1 = param_2[1];
      goto LAB_0c1cffd8;
    }
    iVar11 = 0;
LAB_0c1cffde:
    param_5 = param_5 & 1;
    if (param_5 != 0) {
LAB_0c1cfffc:
      uVar8 = (uint)*pbStack_74;
LAB_0c1d0000:
      if (param_4 != 0) {
LAB_0c1d031a:
        if (param_4 != 10) {
          uVar13 = uVar8 - 0x30;
          pbVar12 = pbStack_74;
LAB_0c1d0372:
          do {
            if (uVar13 < 10) {
              if ((int)param_4 <= (int)uVar13) goto LAB_0c1d0032;
            }
            else {
              if (uVar8 - 0x41 < 0x1a) {
                iVar3 = uVar8 - 0x37;
              }
              else if (uVar8 - 0x61 < 0x1a) {
                iVar3 = uVar8 - 0x57;
              }
              else {
                iVar3 = 0x24;
              }
              if ((int)param_4 <= iVar3) {
                if (uVar8 != uVar10) goto LAB_0c1d026c;
                uVar8 = (uint)pbStack_74[1];
                uVar13 = uVar8 - 0x30;
                if (uVar13 < 10) {
LAB_0c1d0364:
                  if ((int)uVar13 < (int)param_4) goto LAB_0c1d0368;
                }
                else {
                  if (uVar8 - 0x41 < 0x1a) {
                    uVar13 = uVar8 - 0x37;
                    goto LAB_0c1d0364;
                  }
                  if (uVar8 - 0x61 < 0x1a) {
                    uVar13 = uVar8 - 0x57;
                    goto LAB_0c1d0364;
                  }
                }
                uVar8 = 0x5f;
                uVar10 = uVar8;
                goto LAB_0c1d0032;
              }
            }
LAB_0c1d0368:
            pbStack_74 = pbStack_74 + 1;
            uVar8 = (uint)*pbStack_74;
            uVar13 = uVar8 - 0x30;
          } while( true );
        }
      }
      goto LAB_0c1d0006;
    }
    iVar3 = FUN_0c21a0c4(pbStack_74,0x2cb3b1a8,&pbStack_74);
    if (iVar3 == 0) {
      param_5 = 0;
      goto LAB_0c1cfffc;
    }
    uVar15 = _fusion_center_update_image(0,0x3ff00000,0,0);
    uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
    iVar3 = (int)uVar15;
    if (iVar11 != 0) {
      uVar10 = uVar10 + 0x80000000;
    }
    uVar8 = FUN_0c67e40c();
    lVar17 = FUN_0c67ddd8();
    if (lVar17 == CONCAT44(uVar10,iVar3)) {
      uVar18 = (ulonglong)uVar8;
      goto LAB_0c1d00ce;
    }
    if ((uVar10 & 0x7fffffff) < 0x7ff00000 ||
        0x7ff00000 - (uVar10 & 0x7fffffff) < (uint)(iVar3 == 0)) {
      uVar18 = CONCAT44(uVar10 + 0x8007fff4,iVar3);
      goto LAB_0c1d00ce;
    }
LAB_0c1d03fa:
    uVar18 = 0xfffffff400000000;
    goto LAB_0c1d00ce;
  }
  pbStack_74 = param_2;
  if (bVar1 == 0x2d) {
    pbStack_74 = param_2 + 1;
    if (-1 < (int)(param_5 << 0x15)) {
      iVar11 = 1;
      goto LAB_0c1cffde;
    }
    bVar1 = param_2[1];
    iVar11 = 1;
    pbVar12 = pbStack_74;
  }
  else {
LAB_0c1cffd8:
    iVar11 = 0;
    pbVar12 = pbStack_74;
  }
  pbStack_74 = pbVar12;
  if (bVar1 != 0x30) goto LAB_0c1cffde;
  bVar1 = pbVar12[1];
  uVar8 = 0x30;
  if ((bVar1 == 0x78) || (bVar1 == 0x58)) {
    if ((param_4 & 0xffffffef) == 0) {
      param_4 = 0x10;
      pbStack_74 = pbVar12 + 2;
LAB_0c1d0398:
      uVar8 = (uint)*pbStack_74;
      uVar13 = uVar8 - 0x30;
      uVar6 = uVar13;
      if (uVar13 < 10) {
LAB_0c1d044a:
        if ((int)uVar6 < (int)param_4) {
          param_5 = param_5 & 1;
          pbVar12 = pbStack_74;
          goto LAB_0c1d0372;
        }
      }
      else {
        if (uVar8 - 0x41 < 0x1a) {
          uVar6 = uVar8 - 0x37;
          goto LAB_0c1d044a;
        }
        if (uVar8 - 0x61 < 0x1a) {
          uVar6 = uVar8 - 0x57;
          goto LAB_0c1d044a;
        }
      }
      goto LAB_0c1d03fa;
    }
LAB_0c1d0316:
    param_5 = param_5 & 1;
    goto LAB_0c1d031a;
  }
  if ((bVar1 & 0xdf) != 0x4f) {
    if ((bVar1 == 0x62) || (bVar1 == 0x42)) {
      if (param_4 != 0) goto LAB_0c1d0316;
      if ((int)(param_5 << 0x1d) < 0) {
        param_4 = 2;
        pbStack_74 = pbVar12 + 2;
        goto LAB_0c1d0398;
      }
      goto LAB_0c1d04a4;
    }
    if ((byte)(bVar1 - 0x30) < 10) {
      if (param_4 != 0) goto LAB_0c1d0316;
      if (-1 < (int)(param_5 << 0x1b)) goto LAB_0c1d04a4;
      if ((byte)(bVar1 - 0x30) < 8) {
        pbStack_74 = pbVar12 + 1;
        pbVar4 = pbStack_74;
        do {
          pbVar4 = pbVar4 + 1;
        } while (*pbVar4 - 0x30 < 8);
        if (1 < *pbVar4 - 0x38) {
          uVar10 = 0x100;
          param_4 = 8;
          goto LAB_0c1d0398;
        }
      }
      uVar10 = 0x100;
      param_5 = param_5 & 1;
      pbStack_74 = pbVar12;
      goto LAB_0c1d0006;
    }
    param_5 = param_5 & 1;
    goto LAB_0c1d0000;
  }
  if (param_4 != 0) goto LAB_0c1d0316;
  if ((int)(param_5 << 0x1d) < 0) {
    param_4 = 8;
    pbStack_74 = pbVar12 + 2;
    goto LAB_0c1d0398;
  }
LAB_0c1d04a4:
  param_5 = param_5 & 1;
LAB_0c1d0006:
  pbVar12 = pbStack_74;
  pbVar4 = pbStack_74 + 1;
  while (uVar8 - 0x30 < 10) {
LAB_0c1d0130:
    pbStack_74 = pbStack_74 + 1;
    uVar8 = (uint)*pbStack_74;
  }
  if (uVar8 == uVar10) {
    if (((pbStack_74 != pbVar4) || (pbStack_74[-1] != 0x30)) && (pbStack_74[1] - 0x30 < 10))
    goto LAB_0c1d0130;
    param_4 = 10;
    uVar8 = 0x5f;
    uVar10 = 0x5f;
LAB_0c1d0032:
    if (param_5 != 0) goto LAB_0c1d0038;
LAB_0c1d0528:
    if (pbStack_74 <= pbVar12) goto LAB_0c1d003a;
    if ((uVar8 & 0xdf) == 0x45) {
      if (param_4 == 10) goto LAB_0c1d054c;
    }
    else if ((((uVar8 & 0xdf) == 0x50) && (param_4 < 0x11)) &&
            ((int)((0x10104U >> (param_4 & 0xff)) << 0x1f) < 0)) {
LAB_0c1d054c:
      uVar8 = (uint)pbStack_74[1];
      if ((uVar8 == 0x2b) || (uVar8 == 0x2d)) {
        uVar8 = (uint)pbStack_74[2];
        pbVar4 = pbStack_74 + 2;
      }
      else {
        pbVar4 = pbStack_74 + 1;
      }
      if (uVar8 - 0x30 < 10) {
        pbVar4 = pbVar4 + 1;
        do {
          do {
            pbStack_74 = pbVar4;
            pbVar4 = pbStack_74 + 1;
          } while (*pbStack_74 - 0x30 < 10);
        } while ((*pbStack_74 == uVar10) && (*pbVar4 - 0x30 < 10));
        goto LAB_0c1d02ea;
      }
LAB_0c1d04a0:
      param_5 = 1;
    }
  }
  else {
    param_4 = 10;
LAB_0c1d026c:
    if (param_5 == 0) {
      param_5 = 0;
      if (uVar8 != 0x2e) goto LAB_0c1d0528;
      if (pbStack_74 <= pbVar12) {
        uVar13 = (uint)pbStack_74[1];
        uVar8 = uVar13 - 0x30;
        if (9 < uVar8) {
          if (uVar13 - 0x41 < 0x1a) {
            uVar8 = uVar13 - 0x37;
          }
          else {
            if (0x19 < uVar13 - 0x61) goto LAB_0c1d0038;
            uVar8 = uVar13 - 0x57;
          }
        }
        if ((int)param_4 <= (int)uVar8) goto LAB_0c1d0038;
      }
      pbVar4 = pbStack_74 + 1;
      uVar8 = (uint)pbStack_74[1];
      pbStack_74 = pbVar4;
      if (uVar8 == uVar10) goto LAB_0c1d03fa;
      while (pbStack_74 = pbVar4, uVar8 - 0x30 < 10) {
        if ((int)param_4 <= (int)(uVar8 - 0x30)) goto LAB_0c1d02e4;
LAB_0c1d02d2:
        pbVar4 = pbVar4 + 1;
        uVar8 = (uint)*pbVar4;
      }
      if (uVar8 - 0x41 < 0x1a) {
        iVar3 = -0x37;
LAB_0c1d02cc:
        if ((int)(uVar8 + iVar3) < (int)param_4) goto LAB_0c1d02d2;
      }
      else if (uVar8 - 0x61 < 0x1a) {
        iVar3 = -0x57;
        goto LAB_0c1d02cc;
      }
      if (uVar8 != uVar10) {
        param_5 = 1;
        goto LAB_0c1d0528;
      }
      uVar8 = (uint)pbVar4[1];
      uVar13 = uVar8 - 0x30;
      if (9 < uVar13) {
        if (uVar8 - 0x41 < 0x1a) {
          uVar13 = uVar8 - 0x37;
        }
        else {
          if (0x19 < uVar8 - 0x61) goto LAB_0c1d02e4;
          uVar13 = uVar8 - 0x57;
        }
      }
      if ((int)uVar13 < (int)param_4) goto LAB_0c1d02d2;
LAB_0c1d02e4:
      if (pbVar12 < pbVar4) goto LAB_0c1d04a0;
LAB_0c1d02ea:
      param_5 = 1;
    }
    else {
LAB_0c1d0038:
      param_5 = 0;
    }
LAB_0c1d003a:
    if (pbVar12 == pbStack_74) goto LAB_0c1d03fa;
  }
  iVar3 = (int)pbStack_74 - (int)pbVar12;
  if (iVar3 + 2U < 0x41) {
    pbVar4 = abStack_70;
    bVar2 = false;
  }
  else {
    pbVar4 = (byte *)(*(code *)**(undefined4 **)(param_1 + 0x10))
                               (*(undefined4 **)(param_1 + 0x10) + 4);
    if (pbVar4 == (byte *)0x0) {
      uVar18 = FUN_0c1cfe3c(param_1);
      goto LAB_0c1d00ce;
    }
    bVar2 = true;
  }
  pbVar9 = pbVar4;
  if (iVar11 != 0) {
    *pbVar4 = 0x2d;
    pbVar9 = pbVar4 + 1;
  }
  if (0 < iVar3) {
    pbVar12 = pbVar12 + -1;
    pbVar9 = pbVar12 + iVar3;
    do {
      pbVar12 = pbVar12 + 1;
      if (*pbVar12 != 0x5f) {
        pbVar4[iVar11] = *pbVar12;
        iVar11 = iVar11 + 1;
      }
    } while (pbVar9 != pbVar12);
    pbVar9 = pbVar4 + iVar11;
  }
  *pbVar9 = 0;
  if (param_5 == 0) {
    uVar10 = (uint)*pbVar4;
    bVar14 = uVar10 == 0x2d;
    pbVar12 = pbVar4;
    if (bVar14) {
      uVar10 = (uint)pbVar4[1];
      pbVar12 = pbVar4 + 1;
    }
    while (uVar10 == 0x30) {
      uVar10 = (uint)pbVar12[1];
      pbVar12 = pbVar12 + 1;
    }
    if (param_4 == 10) {
      uVar15 = 0x1999999999999998;
    }
    else {
      uVar15 = FUN_0c67e7f8(-param_4,(int)-param_4 >> 0x1f,param_4,(int)param_4 >> 0x1f);
    }
    pbVar9 = (byte *)((ulonglong)uVar15 >> 0x20);
    if (uVar10 == 0) {
      if (bVar14) {
        lVar17 = -0x8000000000000000;
LAB_0c1d025c:
        uVar5 = (undefined4)lVar17;
        iVar11 = (int)((ulonglong)lVar17 >> 0x20) + -0x7ff8000c;
      }
      else {
        iVar11 = 0;
        uVar5 = 0;
      }
    }
    else {
      uVar8 = 0;
      pbVar7 = (byte *)0x0;
      iVar11 = 0;
      do {
        while( true ) {
          uVar13 = uVar10 - 0x30;
          if (9 < uVar13) {
            if (uVar10 - 0x41 < 0x1a) {
              uVar13 = uVar10 - 0x37;
            }
            else {
              if (0x19 < uVar10 - 0x61) goto LAB_0c1d01e6;
              uVar13 = uVar10 - 0x57;
            }
          }
          if ((int)param_4 <= (int)uVar13) goto LAB_0c1d01e6;
          if (pbVar7 < pbVar9 || (uint)((int)pbVar9 - (int)pbVar7) < (uint)(uVar8 <= (uint)uVar15))
          break;
          pbVar12 = pbVar12 + 1;
          uVar10 = (uint)*pbVar12;
          iVar11 = iVar11 + 1;
          if (uVar10 == 0) goto LAB_0c1d01e6;
        }
        iVar3 = uVar8 * ((int)param_4 >> 0x1f);
        uVar18 = (ulonglong)uVar8;
        uVar6 = (uint)(param_4 * uVar18);
        pbVar12 = pbVar12 + 1;
        uVar10 = (uint)*pbVar12;
        uVar8 = uVar13 + uVar6;
        pbVar7 = (byte *)(iVar3 + param_4 * (int)pbVar7 + (int)(param_4 * uVar18 >> 0x20) +
                         ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar6));
      } while (uVar10 != 0);
LAB_0c1d01e6:
      lVar17 = FUN_0c67de40();
      if (iVar11 != 0) {
        uVar15 = FUN_0c67ddd8(iVar11);
        uVar5 = FUN_0c67ddd8(param_4);
        uVar15 = FUN_0c6872e0(uVar5,(int)((ulonglong)in_d0 >> 0x20),(int)uVar15,
                              (int)((ulonglong)uVar15 >> 0x20));
        lVar17 = _fusion_async_cb((int)lVar17,(int)((ulonglong)lVar17 >> 0x20),(int)uVar15,
                                  (int)((ulonglong)uVar15 >> 0x20));
      }
      iVar11 = (int)((ulonglong)lVar17 >> 0x20);
      uVar5 = (undefined4)lVar17;
      if (bVar14) {
        iVar11 = iVar11 + -0x80000000;
        goto LAB_0c1d009e;
      }
      uVar5 = FUN_0c67e40c(uVar5,iVar11);
      lVar16 = FUN_0c67ddd8();
      pbVar9 = (byte *)((ulonglong)lVar16 >> 0x20);
      if (lVar17 != lVar16) goto LAB_0c1d024c;
LAB_0c1d00bc:
      iVar11 = 0;
    }
  }
  else {
    if (param_4 == 10) {
      uVar15 = FUN_0c12cfe4(pbVar4);
      iVar11 = (int)((ulonglong)uVar15 >> 0x20);
      uVar5 = (undefined4)uVar15;
LAB_0c1d009e:
      lVar17 = CONCAT44(iVar11,uVar5);
      uVar5 = FUN_0c67e40c();
      lVar16 = FUN_0c67ddd8();
      pbVar9 = (byte *)((ulonglong)lVar16 >> 0x20);
      if (lVar16 == lVar17) goto LAB_0c1d00bc;
LAB_0c1d024c:
      uVar10 = (uint)((ulonglong)lVar17 >> 0x20) & 0x7fffffff;
      bVar14 = (int)lVar17 == 0;
      pbVar9 = (byte *)((0x7ff00000 - uVar10) - (uint)!bVar14);
      if (uVar10 < 0x7ff00000 || 0x7ff00000 - uVar10 < (uint)bVar14) goto LAB_0c1d025c;
    }
    uVar5 = 0;
    iVar11 = -0xc;
  }
  uVar18 = CONCAT44(iVar11,uVar5);
  if (bVar2) {
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,pbVar4,pbVar9);
    uVar18 = CONCAT44(iVar11,uVar5);
  }
LAB_0c1d00ce:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = pbStack_74;
  }
  return uVar18;
}


