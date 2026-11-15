//  @ 0xc336470  (thumb)

void FUN_0c336470(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  undefined2 uVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  byte bVar14;
  ushort uVar15;
  byte *pbVar16;
  char cVar17;
  ushort uVar18;
  uint uVar19;
  ushort *puVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  uint uVar24;
  bool bVar25;
  uint uStack_30;
  
  uVar19 = (uint)param_3[1];
  piVar5 = (int *)FUN_0c333e84(param_3[2]);
  if (piVar5 == (int *)0x0) goto LAB_0c336562;
  puVar20 = param_3 + 2;
  iVar22 = (int)puVar20 + uVar19;
  bVar2 = *(byte *)(iVar22 + 2);
  bVar23 = *(byte *)(iVar22 + 1);
  uVar15 = bVar2 & 1;
  bVar25 = (bVar2 & 1) == 0;
  if (bVar25) {
    uVar15 = (ushort)*(byte *)(iVar22 + 3);
  }
  uVar24 = (bVar2 >> 1) + 4;
  if (bVar25) {
    uVar15 = (short)uVar24 + uVar15 * 0x80 + 1;
  }
  if (bVar25) {
    iVar12 = iVar22 + 3;
    uVar24 = (uint)uVar15;
  }
  else {
    iVar12 = iVar22 + 2;
  }
  pbVar16 = (byte *)(iVar12 + 1);
  if ((bVar23 & 0xef) == 0xef) {
    if (bVar23 == 0xff) {
      uVar24 = uVar24 + 1 & 0xffff;
      pbVar16 = (byte *)(iVar12 + 2);
    }
    uVar13 = 2;
  }
  else {
    uVar13 = 3;
  }
  uVar15 = *param_3;
  uVar6 = uVar15 - uVar19;
  if ((uVar24 != uVar6) ||
     (uVar7 = FUN_0c331160(iVar22,uVar13), *(byte *)(uVar24 + iVar22 + -1) != uVar7))
  goto LAB_0c336562;
  bVar14 = *(byte *)((int)puVar20 + uVar19) >> 2;
  if (bVar23 == 0x53) {
    if (bVar14 == 0) {
      if ((char)piVar5[5] == '\x03') {
        uVar13 = 0x73;
      }
      else {
        uVar13 = 0x1f;
      }
      FUN_0c333e0e(piVar5,uVar13,0);
      cVar17 = (char)piVar5[5];
      bVar25 = cVar17 != '\x04';
      if (bVar25) {
        cVar17 = '\x02';
      }
      if (bVar25) {
        *(char *)(piVar5 + 5) = cVar17;
      }
      if (*piVar5 == 0) {
        uVar13 = 5;
LAB_0c3365ec:
        FUN_0c334294(piVar5,uVar13);
        goto LAB_0c336562;
      }
      uVar13 = 9;
LAB_0c33654e:
      FUN_0c33427a(piVar5,uVar13);
      goto LAB_0c336562;
    }
    iVar22 = FUN_0c333ea8(piVar5,bVar14);
    if (iVar22 == 0) goto LAB_0c336562;
    if (*(byte *)(iVar22 + 0xf) < 6) {
      uVar13 = 0x1f;
    }
    else {
      uVar13 = 0x73;
    }
    FUN_0c333e0e(piVar5,uVar13,bVar14);
    uVar13 = 9;
  }
  else if (bVar23 < 0x54) {
    if (bVar23 != 0x1f) {
      if (bVar23 == 0x3f) {
        if (bVar14 == 0) {
          if ((char)piVar5[5] == '\x02') {
            *(byte *)((int)piVar5 + 0x15) = *(byte *)((int)piVar5 + 0x15) & 0xfd;
            *(undefined1 *)(piVar5 + 5) = 3;
            FUN_0c333e0e(piVar5,0x73,0);
LAB_0c33658e:
            FUN_0c333ddc(piVar5);
            goto LAB_0c336562;
          }
        }
        else {
          iVar22 = FUN_0c333fa0(piVar5,bVar14);
          if ((iVar22 != 0) && (*(char *)(iVar22 + 0xf) == '\x01')) {
            *(undefined1 *)(iVar22 + 0xf) = 3;
            FUN_0c331798(piVar5,iVar22,2,0);
            goto LAB_0c336562;
          }
        }
        FUN_0c333e0e(piVar5,0x1f,bVar14);
        goto LAB_0c336562;
      }
      if (bVar23 != 0xf) goto LAB_0c336562;
    }
    uVar13 = func_0x0c469fd2(piVar5[2],1,bVar14);
    FUN_0c331f98(piVar5,uVar13);
    if (bVar14 == 0) {
      if ((char)piVar5[5] != '\x03') {
        uVar13 = 4;
        goto LAB_0c3365ec;
      }
      uVar13 = 8;
      *(undefined1 *)(piVar5 + 5) = 2;
      goto LAB_0c33654e;
    }
    iVar22 = FUN_0c333ea8(piVar5,bVar14);
    if (iVar22 == 0) goto LAB_0c336562;
    if (*(char *)(iVar22 + 0xf) == '\x06') {
      *(undefined1 *)(iVar22 + 0xf) = 1;
      goto LAB_0c336562;
    }
    uVar13 = 8;
    *(ushort *)(iVar22 + 10) = *(ushort *)(iVar22 + 10) | 0x100;
  }
  else {
    if ((bVar23 & 0xef) == 0xef) {
      if (bVar14 != 0) {
        puVar10 = (undefined4 *)FUN_0c333ea8(piVar5,bVar14);
        if ((puVar10 != (undefined4 *)0x0) && (*(char *)((int)puVar10 + 0xf) == '\x06')) {
          bVar14 = bVar23 & 0x10;
          if ((bVar2 & 1) == 0) {
            iVar22 = iVar22 + 3;
          }
          else {
            iVar22 = iVar22 + 2;
          }
          if ((bVar23 & 0x10) == 0) {
            iVar22 = iVar22 + 1;
          }
          else {
            bVar14 = *(byte *)(iVar22 + 1);
            iVar22 = iVar22 + 2;
            uVar19 = (uint)*(ushort *)((int)puVar10 + 6) + (uint)bVar14;
            if (0xfffe < uVar19) {
              uVar19 = 0xffff;
            }
            *(short *)((int)puVar10 + 6) = (short)uVar19;
          }
          param_3[1] = (ushort)(iVar22 - (int)puVar20);
          *param_3 = *param_3 - 1;
          *(uint *)(param_3 + 2) =
               (uint)*(ushort *)(piVar5 + 4) + (uint)*(byte *)((int)puVar10 + 0xe) * 0x10000;
          *(byte *)((int)puVar20 + ((iVar22 - (int)puVar20 & 0xffffU) - 2)) = bVar14;
          if ((param_3[1] < *param_3) && (*(short *)(puVar10 + 1) != 0)) {
            *(short *)(puVar10 + 1) = *(short *)(puVar10 + 1) + -1;
            iVar22 = (uint)*(ushort *)((int)puVar10 + 10) << 0x18;
            bVar25 = iVar22 < 0;
            if (bVar25) {
              iVar22 = *(ushort *)(puVar10 + 2) + 1;
            }
            if (bVar25) {
              *(short *)(puVar10 + 2) = (short)iVar22;
            }
          }
          FUN_0c336430(piVar5,puVar10,0);
          FUN_0c331300(*puVar10,6,param_3);
          param_3 = (ushort *)0x0;
        }
        goto LAB_0c336562;
      }
      bVar2 = *pbVar16;
      uVar19 = (uint)bVar2;
      if (-1 < (int)(uVar19 << 0x1f)) goto LAB_0c336562;
      uStack_30 = 0;
      pbVar3 = pbVar16;
      do {
        pbVar8 = pbVar3;
        bVar23 = pbVar8[1];
        uVar24 = uStack_30 +
                 ((uint)(bVar23 >> 1) << (((int)pbVar8 - (int)pbVar16 & 0xffU) * 7 & 0xff));
        uStack_30 = uVar24 & 0xffff;
        pbVar3 = pbVar8 + 1;
      } while ((bVar23 & 1) == 0);
      pbVar16 = pbVar8 + 2;
      if (((byte *)((uint)uVar15 + (int)puVar20) < pbVar16) ||
         (uStack_30 + 1 != uVar6 - ((int)pbVar16 - iVar22))) goto LAB_0c336562;
      uVar6 = uVar19 & 0xfc;
      bVar23 = (byte)uVar6;
      if ((bVar2 & 2) == 0) {
        if (uVar6 == 0x10) goto LAB_0c336714;
LAB_0c336724:
        bVar23 = (byte)uVar6;
        if (uVar6 == 0x80) {
          bVar14 = pbVar8[2] & 0x3f;
        }
        else {
          if (uVar6 < 0x81) {
            bVar25 = uVar6 == 0x50;
LAB_0c336730:
            if (!bVar25) {
              bVar14 = 0;
              goto LAB_0c336734;
            }
          }
          else if (uVar6 != 0x90) {
            bVar25 = uVar6 == 0xe0;
            goto LAB_0c336730;
          }
          bVar14 = pbVar8[2] >> 2;
        }
LAB_0c336734:
        iVar22 = func_0x0c469fd2(piVar5[2],uVar6 << 8 | 0xef,bVar14);
        if (iVar22 == 0) goto LAB_0c336562;
        if (uVar6 == 0x50) {
LAB_0c3367b6:
          if (uVar6 == 0x80) {
            uVar24 = pbVar8[2] & 0x3f;
            if (((bVar2 & 2) == 0) || (-1 < (int)((*(byte *)((int)piVar5 + 0x15) ^ uVar24) << 0x1f))
               ) {
              puVar10 = (undefined4 *)FUN_0c333fa0(piVar5,uVar24);
              goto LAB_0c3367dc;
            }
LAB_0c336a38:
            FUN_0c333e0e(piVar5,0x1f,uVar24);
          }
          else {
            uVar24 = (uint)(pbVar8[2] >> 2);
            puVar10 = (undefined4 *)FUN_0c333ea8(piVar5,uVar24);
LAB_0c3367dc:
            if (puVar10 == (undefined4 *)0x0) {
              if ((bVar2 & 2) == 0) goto LAB_0c33683e;
              goto LAB_0c336a38;
            }
            iVar12 = (uint)*(ushort *)(piVar5 + 4) + uVar24 * 0x10000;
            if (uVar6 == 0x90) {
              piVar11 = (int *)func_0x0c071170(0x10);
              if (uStack_30 == 8) {
                *(byte *)(piVar11 + 1) = pbVar8[3];
                uVar19 = (uint)pbVar8[4];
                *(byte *)((int)piVar11 + 5) = pbVar8[4] & 3;
                *(byte *)((int)piVar11 + 6) = (byte)((uVar19 << 0x1d) >> 0x1f);
                *(byte *)((int)piVar11 + 7) = (byte)((uVar19 << 0x1c) >> 0x1f);
                *(byte *)(piVar11 + 2) = (byte)((uVar19 << 0x1a) >> 0x1e);
                *(byte *)((int)piVar11 + 9) = pbVar8[5] & 0x3f;
                *(byte *)((int)piVar11 + 10) = pbVar8[6];
                *(byte *)((int)piVar11 + 0xb) = pbVar8[7];
                *(ushort *)(piVar11 + 3) =
                     (ushort)((*(ushort *)(pbVar8 + 8) & 0xff) << 8) | *(ushort *)(pbVar8 + 8) >> 8;
              }
              else {
                func_0x0c4349c0(piVar11,0,0x10);
              }
              *piVar11 = iVar12;
              if ((bVar2 & 2) != 0) {
                *(undefined2 *)(piVar11 + 3) = 0x3f7f;
                iVar12 = FUN_0c331bb0(piVar5,0x90,8);
                iVar21 = iVar12 + 4 + (uint)*(ushort *)(iVar12 + 2);
                *(byte *)(iVar21 + 5) = (byte)(uVar24 << 2) | 3;
                *(char *)(iVar21 + 6) = (char)piVar11[1];
                *(byte *)(iVar21 + 7) =
                     *(char *)((int)piVar11 + 7) << 3 | *(char *)((int)piVar11 + 6) << 2 |
                     *(byte *)((int)piVar11 + 5) | (char)piVar11[2] << 4;
                *(byte *)(iVar21 + 8) = *(byte *)((int)piVar11 + 9) & 0x3f;
                *(undefined1 *)(iVar21 + 9) = *(undefined1 *)((int)piVar11 + 10);
                *(undefined1 *)(iVar21 + 10) = *(undefined1 *)((int)piVar11 + 0xb);
                *(char *)(iVar21 + 0xb) = (char)(short)piVar11[3];
                *(char *)(iVar21 + 0xc) = (char)((ushort)(short)piVar11[3] >> 8);
                func_0x0c31a1a8(iVar12,(short)piVar5[4]);
              }
              if ((bVar2 & 2) == 0) {
                uVar13 = 0xc;
              }
              else {
                uVar13 = 0xb;
              }
LAB_0c3369d6:
              FUN_0c331300(*puVar10,uVar13,piVar11);
            }
            else if (uVar6 == 0xe0) {
              piVar11 = (int *)func_0x0c071170(8);
              uVar15 = *(ushort *)((int)puVar10 + 10);
              *piVar11 = iVar12;
              bVar23 = pbVar8[3];
              *(byte *)(piVar11 + 1) = bVar23;
              bVar14 = 0;
              if (uStack_30 == 3) {
                bVar14 = pbVar8[4];
              }
              uVar18 = (ushort)bVar14;
              *(byte *)((int)piVar11 + 5) = bVar14;
              bVar25 = (int)((uint)bVar23 << 0x1e) < 0;
              if (bVar25) {
                uVar18 = *(ushort *)((int)puVar10 + 10) | 0x20;
              }
              if (bVar25) {
                *(ushort *)((int)puVar10 + 10) = uVar18;
              }
              if ((bVar2 & 2) == 0) {
                *(ushort *)((int)puVar10 + 10) = *(ushort *)((int)puVar10 + 10) | 4;
              }
              else {
                *(ushort *)((int)puVar10 + 10) = *(ushort *)((int)puVar10 + 10) | 0x18;
                FUN_0c331c72(piVar5,0xe0,uVar24,(short)piVar11[1]);
              }
              if ((bVar2 & 2) == 0) {
                uVar13 = 10;
              }
              else {
                uVar13 = 9;
              }
              FUN_0c331300(*puVar10,uVar13,piVar11);
              if (((uVar15 & 0x1e) != 0x1e) && ((*(ushort *)((int)puVar10 + 10) & 0x1e) == 0x1e)) {
                FUN_0c336430(piVar5,puVar10,0);
                FUN_0c331798(piVar5,puVar10,3,0);
              }
            }
            else {
              if (uVar6 != 0x80) {
                piVar11 = (int *)func_0x0c071170(8);
                *piVar11 = iVar12;
                bVar23 = pbVar8[3];
                *(byte *)(piVar11 + 1) = bVar23;
                if ((bVar2 & 2) != 0) {
                  iVar12 = FUN_0c331bb0(piVar5,0x50,2);
                  iVar21 = iVar12 + 4 + (uint)*(ushort *)(iVar12 + 2);
                  *(byte *)(iVar21 + 5) = (byte)(uVar24 << 2) | 3;
                  *(byte *)(iVar21 + 6) = bVar23;
                  func_0x0c31a1a8(iVar12,(short)piVar5[4]);
                }
                if ((bVar2 & 2) == 0) {
                  uVar13 = 0xe;
                }
                else {
                  uVar13 = 0xd;
                }
                goto LAB_0c3369d6;
              }
              uVar24 = 0;
              if (pbVar8[3] >> 4 == 0xf) {
                uVar24 = 0xe;
              }
              if (*(ushort *)(pbVar8 + 6) < *(ushort *)(puVar10 + 3)) {
                *(ushort *)(puVar10 + 3) = *(ushort *)(pbVar8 + 6);
              }
              *(ushort *)((int)puVar10 + 6) = (ushort)pbVar8[9];
              if ((bVar2 & 2) == 0) {
                FUN_0c333fd4(puVar10,(short)piVar5[4],uVar19 & 2);
              }
              else {
                FUN_0c331c10(piVar5,puVar10,0x80,uVar24 | (pbVar8[4] & 0x3f) << 8);
              }
            }
          }
          goto LAB_0c33683e;
        }
        if (0x50 < uVar6) {
          if (uVar6 != 0x90) {
            if (uVar6 < 0x91) {
              if (uVar6 == 0x60) {
LAB_0c336c68:
                if ((bVar2 & 2) != 0) goto LAB_0c336c52;
                goto LAB_0c336afe;
              }
              bVar25 = uVar6 == 0x80;
            }
            else {
              if (uVar6 == 0xa0) goto LAB_0c336c68;
              bVar25 = uVar6 == 0xe0;
            }
            if (!bVar25) goto LAB_0c336766;
          }
          goto LAB_0c3367b6;
        }
        if (uVar6 == 0x10) {
          if ((*(int *)(iVar22 + 4) != 0x20ef) &&
             (iVar12 = FUN_0c333ea8(piVar5,*(undefined1 *)(iVar22 + 8)), iVar12 != 0)) {
            FUN_0c3340ba(piVar5,iVar12,0x11);
          }
        }
        else if (uVar6 == 0x20) {
          if ((bVar2 & 2) != 0) goto LAB_0c336a4a;
          puVar10 = (undefined4 *)FUN_0c333ea8(piVar5,*(undefined1 *)(iVar22 + 8));
          if (puVar10 != (undefined4 *)0x0) {
            piVar11 = (int *)func_0x0c071170(uStack_30 + 8);
            func_0x0c4349f0((int)piVar11 + 6,pbVar16,uStack_30);
            *(short *)(piVar11 + 1) = (short)uVar24;
            *piVar11 = (uint)*(byte *)(iVar22 + 8) + (uint)*(ushort *)(piVar5 + 4) * 0x10000;
            FUN_0c331300(*puVar10,7,piVar11);
          }
        }
        else {
LAB_0c336766:
          if ((bVar2 & 2) != 0) goto LAB_0c33676e;
        }
      }
      else {
        if (uVar6 == 0x10) {
LAB_0c336714:
          uVar6 = pbVar8[2] & 0xfc;
          goto LAB_0c336724;
        }
        if (uVar6 == 0x60) {
LAB_0c336c4e:
          iVar22 = 0;
LAB_0c336c52:
          for (puVar10 = (undefined4 *)*piVar5; puVar10 != (undefined4 *)0x0;
              puVar10 = (undefined4 *)puVar10[-2]) {
            piVar11 = (int *)func_0x0c071170(8);
            *(bool *)(piVar11 + 1) = uVar6 == 0xa0;
            *piVar11 = (uint)*(ushort *)(piVar5 + 4) + (uint)*(byte *)((int)puVar10 + 0xe) * 0x10000
            ;
            FUN_0c331300(*puVar10,8,piVar11);
          }
          iVar12 = FUN_0c331bb0(piVar5,uVar6,0);
LAB_0c336c64:
          uVar1 = (undefined2)piVar5[4];
        }
        else {
          if (0x60 < uVar6) {
            if (uVar6 == 0xa0) goto LAB_0c336c4e;
            if (uVar6 < 0xa1) {
              bVar25 = (uVar19 & 0xec) == 0x80;
            }
            else {
              bVar25 = uVar6 == 0xe0;
            }
LAB_0c336c2e:
            iVar22 = 0;
            if (bVar25) goto LAB_0c3367b6;
LAB_0c33676e:
            iVar12 = FUN_0c331bb0(piVar5,0x10,1);
            *(byte *)((uint)*(ushort *)(iVar12 + 2) + iVar12 + 9) = bVar23 | 3;
            goto LAB_0c336c64;
          }
          if (uVar6 != 0x20) {
            bVar25 = uVar6 == 0x50;
            goto LAB_0c336c2e;
          }
          iVar22 = 0;
LAB_0c336a4a:
          iVar12 = func_0x0c30eac0(uStack_30 + 1 & 0xffff,0x14);
          iVar21 = iVar12 + 4 + (uint)*(ushort *)(iVar12 + 2);
          func_0x0c4349f0(iVar21,pbVar16,uStack_30);
          puVar9 = (undefined1 *)FUN_0c331180(iVar21 + -1,uStack_30);
          *puVar9 = 0x21;
          puVar9 = (undefined1 *)
                   FUN_0c331180(puVar9 + -1,(iVar21 - (int)(puVar9 + -1)) + (uStack_30 - 1) & 0xffff
                               );
          *puVar9 = 0xef;
          puVar9[-1] = (byte)((*(byte *)((int)piVar5 + 0x15) & 1) << 1) | 1;
          uVar4 = FUN_0c331160(puVar9 + -1,2);
          *(undefined1 *)(iVar21 + uStack_30) = uVar4;
          *(short *)(iVar12 + 2) = *(short *)(iVar12 + 2) - ((short)iVar21 - (short)(puVar9 + -1));
          uVar1 = (undefined2)piVar5[4];
        }
        func_0x0c31a1a8(iVar12,uVar1);
LAB_0c33683e:
        if (iVar22 == 0) goto LAB_0c336562;
      }
LAB_0c336afe:
      FUN_0c331f98(piVar5,iVar22);
      goto LAB_0c336562;
    }
    if (bVar23 != 0x73) goto LAB_0c336562;
    uVar13 = func_0x0c469fd2(piVar5[2],0,bVar14);
    FUN_0c331f98(piVar5,uVar13);
    if (bVar14 == 0) {
      if ((char)piVar5[5] == '\x01') {
        *(undefined1 *)(piVar5 + 5) = 3;
        goto LAB_0c33658e;
      }
      if ((char)piVar5[5] != '\x04') goto LAB_0c336562;
      uVar13 = 3;
      goto LAB_0c3365ec;
    }
    iVar22 = FUN_0c333ea8(piVar5,bVar14);
    if (iVar22 == 0) goto LAB_0c336562;
    if (*(char *)(iVar22 + 0xf) == '\x05') {
      FUN_0c333db0(piVar5,iVar22);
      goto LAB_0c336562;
    }
    if (*(char *)(iVar22 + 0xf) != '\a') goto LAB_0c336562;
    uVar13 = 7;
  }
  FUN_0c33405c(piVar5,iVar22,uVar13);
LAB_0c336562:
  func_0x0c070790(param_3);
  return;
}


