// FUN_0c2096e0 @ 0xc2096e0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c209752) */
/* WARNING: Removing unreachable block (ram,0x0c20940c) */
/* WARNING: Removing unreachable block (ram,0x0c209412) */
/* WARNING: Removing unreachable block (ram,0x0c20949e) */
/* WARNING: Removing unreachable block (ram,0x0c209418) */
/* WARNING: Removing unreachable block (ram,0x0c209420) */
/* WARNING: Removing unreachable block (ram,0x0c209556) */

undefined4 FUN_0c2096e0(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 *puVar7;
  undefined4 *unaff_r4;
  undefined2 uVar8;
  int iVar9;
  char cVar10;
  int iVar11;
  int *unaff_r6;
  int *unaff_r7;
  uint unaff_r9;
  int unaff_r11;
  undefined8 uVar12;
  undefined8 uVar13;
  
code_r0x0c2096e0:
  FUN_0c1b3f50();
  FUN_0c1b3f50();
  do {
    if (unaff_r4[4] == 0x29) goto LAB_0c209846;
    if (unaff_r4[4] == 0x2c) {
      iVar4 = FUN_0c20305c();
    }
    else {
      iVar4 = FUN_0c202220();
    }
    if (iVar4 != 0) {
      return 0xffffffff;
    }
LAB_0c2096c6:
    if (unaff_r4[4] == 0x29) {
LAB_0c209846:
      iVar4 = FUN_0c20305c();
      if (iVar4 != 0) {
        return 0xffffffff;
      }
      FUN_0c1b3f50();
      if (unaff_r9 == 0x41) {
LAB_0c209cf0:
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        iVar4 = unaff_r4[0x10];
        *(ushort *)(unaff_r7 + 7) = (ushort)(unaff_r11 == 1);
        FUN_0c21a158(iVar4 + 0x100,unaff_r6,2);
      }
      else {
        if ((int)unaff_r9 < 0x42) {
          if (unaff_r9 == 0x31) {
            FUN_0c1b3f50();
            iVar4 = unaff_r4[0x10];
            goto LAB_0c209278;
          }
        }
        else if (((unaff_r9 == 0xba) || (unaff_r9 == 0xbc)) || (unaff_r9 == 0x47))
        goto LAB_0c209cf0;
        if (unaff_r11 == 2) {
          FUN_0c1b3f50();
          iVar4 = unaff_r4[0x10];
          *(undefined2 *)(unaff_r7 + 7) = 1;
          FUN_0c21a158(iVar4 + 0x100,unaff_r6,2);
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          iVar4 = unaff_r4[0x10];
          unaff_r7[7] = 8;
          FUN_0c21a158(iVar4 + 0x100,unaff_r6,4);
          iVar4 = unaff_r4[0x10];
          *(undefined2 *)(unaff_r7 + 7) = 0;
          FUN_0c21a158(iVar4 + 0x100,unaff_r6,2);
          FUN_0c1d10b0();
        }
        else if (unaff_r11 == 1) {
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          iVar4 = unaff_r4[0x10];
          *(undefined2 *)(unaff_r7 + 7) = 1;
          FUN_0c21a158(iVar4 + 0x100,unaff_r6,2);
        }
        else {
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          FUN_0c1b3f50();
          iVar4 = unaff_r4[0x10];
          *(undefined2 *)(unaff_r7 + 7) = 0;
          FUN_0c21a158(iVar4 + 0x100,unaff_r6,2);
        }
      }
LAB_0c20931c:
      iVar4 = 0;
LAB_0c208bd0:
      do {
        iVar9 = unaff_r4[4];
        unaff_r7[3] = unaff_r4[0x10];
        if (iVar9 == -0x59) {
          iVar9 = FUN_0c20305c();
          if (iVar9 != 0) {
            return 0xffffffff;
          }
          iVar9 = unaff_r4[4];
          if (iVar9 == 0x28) goto LAB_0c2093f4;
          if (iVar9 == 0x5b) {
            iVar9 = *(int *)(unaff_r7[3] + 0x118);
            cVar10 = '\0';
            if (-1 < iVar9) {
              cVar10 = *(char *)(*(int *)(unaff_r7[3] + 0x100) + iVar9);
            }
            FUN_0c1d1d34();
LAB_0c208b76:
            iVar9 = FUN_0c20305c();
            if (iVar9 != 0) {
              return 0xffffffff;
            }
            iVar9 = FUN_0c20b77c();
            if (iVar9 != 0) {
              return 0xffffffff;
            }
            if (unaff_r4[4] == 0x5d) {
              iVar9 = FUN_0c20305c();
            }
            else {
              iVar9 = FUN_0c202220();
            }
            if (iVar9 != 0) {
              return 0xffffffff;
            }
            iVar9 = unaff_r4[0x10];
            iVar11 = iVar9 + 0x100;
            if (cVar10 == '4') {
              if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
                FUN_0c21a21c(iVar11,0xc0);
                unaff_r7[7] = unaff_r4[1];
                FUN_0c21a158(iVar11,unaff_r7 + 7,4);
                *(undefined4 *)(iVar9 + 0x11c) = unaff_r4[1];
              }
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar11,0x4a);
            }
            else {
              if (*(int *)(iVar9 + 0x11c) != unaff_r4[1]) {
                FUN_0c21a21c(iVar11,0xc0);
                unaff_r7[7] = unaff_r4[1];
                FUN_0c21a158(iVar11,unaff_r7 + 7,4);
                *(undefined4 *)(iVar9 + 0x11c) = unaff_r4[1];
              }
              *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)(iVar9 + 0x104);
              FUN_0c21a21c(iVar11,0x47);
            }
            goto LAB_0c208bd0;
          }
          if (iVar9 != -0x57) {
            if (iVar9 == -0x7d) {
              if (-1 < *(int *)(unaff_r7[3] + 0x118)) {
                cVar10 = *(char *)(*(int *)(unaff_r7[3] + 0x100) + *(int *)(unaff_r7[3] + 0x118));
joined_r0x0c209586:
                if (cVar10 == '4') {
LAB_0c209588:
                  uVar12 = sItJ(*unaff_r4,unaff_r4[8]);
                  uVar13 = FUN_0c1d0e88();
                  FUN_0c1b8294(*unaff_r4,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,
                               (int)((ulonglong)uVar12 >> 0x20));
                  if ((int)uVar13 != 0) {
                    return 0xffffffff;
                  }
                  FUN_0c1b3f50();
                  goto LAB_0c20936a;
                }
              }
            }
            else {
              if (0x2f < iVar9 + 0x55U) goto LAB_0c2093fc;
              if (-1 < *(int *)(unaff_r7[3] + 0x118)) {
                cVar10 = *(char *)(*(int *)(unaff_r7[3] + 0x100) + *(int *)(unaff_r7[3] + 0x118));
                goto joined_r0x0c209586;
              }
            }
            FUN_0c1d1d34();
            goto LAB_0c20935a;
          }
          iVar9 = *(int *)(unaff_r7[3] + 0x118);
          if ((-1 < iVar9) && (*(char *)(*(int *)(unaff_r7[3] + 0x100) + iVar9) == '4')) {
LAB_0c20943e:
            uVar3 = FUN_0c202220();
            return uVar3;
          }
          FUN_0c1d1d34();
LAB_0c2093cc:
          FUN_0c1b3f50();
          FUN_0c1b5770();
          iVar9 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 7) = (short)*(undefined4 *)(iVar9 + 0xbc);
          FUN_0c21a158(iVar9 + 0x100,unaff_r7 + 7,2);
        }
        else {
          if (iVar9 == -0x7e) {
            if (-1 < unaff_r7[5]) {
              uVar3 = FUN_0c202220();
              return uVar3;
            }
            iVar4 = *(int *)(unaff_r7[3] + 0x118);
            if (iVar4 < 0) {
LAB_0c209378:
              iVar4 = FUN_0c20bb98();
              if (iVar4 != 0) {
                return 0xffffffff;
              }
              goto LAB_0c20938a;
            }
            iVar9 = *(int *)(unaff_r7[3] + 0x100);
            bVar1 = *(byte *)(iVar9 + iVar4);
            puVar7 = (undefined1 *)(iVar9 + iVar4);
            if (bVar1 == 0x4a) {
              uVar6 = 0x47;
LAB_0c2092e8:
              *(undefined1 *)(iVar9 + iVar4) = uVar6;
              iVar4 = FUN_0c20bb98();
            }
            else {
              if (bVar1 < 0x4b) {
                if (bVar1 != 0x41) {
                  if (bVar1 != 0x47) goto LAB_0c209378;
                  uVar6 = 0x48;
                  goto LAB_0c2092e8;
                }
                uVar6 = 0x42;
              }
              else {
                if (bVar1 == 0xb6) {
                  iVar4 = 3;
                  iVar9 = 0;
                  uVar5 = (uint)*(ushort *)(puVar7 + 5);
                  goto LAB_0c20961e;
                }
                if (bVar1 != 0xbc) goto LAB_0c209378;
                uVar6 = 0xbd;
              }
              *(undefined1 *)(iVar9 + iVar4) = uVar6;
              iVar4 = FUN_0c20bb98();
            }
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            uVar8 = (undefined2)unaff_r7[6];
            goto LAB_0c209300;
          }
          if (iVar9 == 0x28) {
            if (unaff_r7[2] == 0) {
LAB_0c2090b2:
              if (-1 < unaff_r7[5]) {
                FUN_0c1b58cc();
              }
              return 0;
            }
            iVar9 = 0;
            goto LAB_0c2090d4;
          }
          if (iVar9 != 0x2e) {
            if (iVar9 != 0x5b) goto LAB_0c2090b2;
            iVar9 = *(int *)(unaff_r7[3] + 0x118);
            if (iVar9 < 0) {
              cVar10 = '\0';
            }
            else {
              cVar10 = *(char *)(*(int *)(unaff_r7[3] + 0x100) + iVar9);
            }
            goto LAB_0c208b76;
          }
          iVar9 = FUN_0c20305c();
          if (iVar9 != 0) {
            return 0xffffffff;
          }
          iVar9 = unaff_r4[4];
          if (iVar9 == -0x57) {
            iVar9 = *(int *)(unaff_r7[3] + 0x118);
            if ((-1 < iVar9) && (*(char *)(*(int *)(unaff_r7[3] + 0x100) + iVar9) == '4'))
            goto LAB_0c20943e;
            goto LAB_0c2093cc;
          }
          if ((iVar9 != -0x7d) && (0x2f < iVar9 + 0x55U)) goto LAB_0c2093fc;
          if ((-1 < *(int *)(unaff_r7[3] + 0x118)) &&
             (*(char *)(*(int *)(unaff_r7[3] + 0x100) + *(int *)(unaff_r7[3] + 0x118)) == '4'))
          goto LAB_0c209588;
LAB_0c20935a:
          FUN_0c1b3f50();
          FUN_0c1b5770();
        }
LAB_0c20936a:
        iVar9 = FUN_0c20305c();
        if (iVar9 != 0) {
          return 0xffffffff;
        }
      } while( true );
    }
    if (unaff_r4[4] != -0x5b) goto code_r0x0c2096d2;
    iVar4 = FUN_0c20305c();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = FUN_0c20ae9c();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50();
  } while( true );
LAB_0c2093f4:
  iVar9 = unaff_r7[2];
  if (iVar9 == 0) {
LAB_0c2093fc:
    uVar3 = FUN_0c202220();
    return uVar3;
  }
LAB_0c2090d4:
  iVar11 = FUN_0c20305c();
  if (iVar11 != 0) {
    return 0xffffffff;
  }
  iVar11 = *(int *)(unaff_r7[3] + 0x118);
  if (iVar11 < 0) {
LAB_0c20944a:
    unaff_r9 = 0;
    if (iVar9 != 0) goto LAB_0c20912a;
  }
  else {
    iVar2 = *(int *)(unaff_r7[3] + 0x100);
    unaff_r9 = (uint)*(byte *)(iVar2 + iVar11);
    puVar7 = (undefined1 *)(iVar2 + iVar11);
    if (unaff_r9 == 0x4a) {
      *(undefined1 *)(iVar2 + iVar11) = 0x47;
joined_r0x0c20983c:
      if (iVar9 != 0) {
        iVar9 = 2;
        unaff_r9 = 0x47;
        iVar4 = 0;
        goto LAB_0c20912a;
      }
      unaff_r9 = 0x47;
    }
    else {
      if (unaff_r9 < 0x4b) {
        if (unaff_r9 != 0x41) {
          if (unaff_r9 != 0x47) goto LAB_0c20944a;
          *(undefined1 *)(iVar2 + iVar11) = 0x48;
          goto joined_r0x0c20983c;
        }
        *(undefined1 *)(iVar2 + iVar11) = 0x42;
      }
      else {
        if (unaff_r9 == 0xb6) {
          uVar5 = (uint)*(ushort *)(puVar7 + 5);
          if ((*(int *)(puVar7 + 1) == 0x3c) && (iVar9 == 0)) {
            unaff_r9 = 0x31;
          }
          else {
LAB_0c20961e:
            iVar11 = unaff_r7[3];
            do {
              iVar2 = *(int *)(*(int *)(iVar11 + 0xcc) + uVar5 * 8 + 4);
              if (-1 < iVar2) {
                do {
                  if (*(int *)(*(int *)(iVar11 + 0x74) + iVar2 * 0x10) == 0x56) {
                    unaff_r9 = 0xba;
                    *puVar7 = 0xba;
                    goto LAB_0c20964c;
                  }
                  iVar2 = *(int *)(*(int *)(iVar11 + 0x74) + iVar2 * 0x10 + 8);
                } while (-1 < iVar2);
              }
              uVar5 = *(uint *)(iVar11 + 0xc);
              iVar11 = *(int *)(iVar11 + 4);
            } while (iVar11 != 0);
            unaff_r9 = 0xb6;
LAB_0c20964c:
            if (iVar9 != 0) goto LAB_0c20912a;
            if (iVar4 == 3) {
              iVar4 = FUN_0c20bb98();
              if (iVar4 != 0) {
                return 0xffffffff;
              }
              uVar8 = (undefined2)unaff_r7[6];
              if (unaff_r9 != 0xba) goto LAB_0c20938a;
              goto LAB_0c209300;
            }
          }
          goto LAB_0c2091e2;
        }
        if (unaff_r9 != 0xbc) goto LAB_0c20944a;
        *(undefined1 *)(iVar2 + iVar11) = 0xbd;
      }
      if (iVar9 != 0) {
        iVar9 = 2;
LAB_0c20912a:
        if (unaff_r7[5] < 0) {
          iVar11 = FUN_0c1d0bcc(unaff_r4[0x10]);
          unaff_r7[5] = iVar11;
        }
        FUN_0c1b3f50();
        FUN_0c1b3f50();
        FUN_0c1d0f88();
        iVar11 = 0;
        unaff_r7[1] = iVar4;
        do {
          while( true ) {
            iVar4 = unaff_r4[0x10];
            iVar2 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) == unaff_r4[1]) break;
            *unaff_r7 = iVar4;
            FUN_0c21a21c(iVar2,0xc0);
            unaff_r7[7] = unaff_r4[1];
            FUN_0c21a158(iVar2,unaff_r7 + 7,4);
            iVar4 = *unaff_r7;
            *(undefined4 *)(iVar4 + 0x11c) = unaff_r4[1];
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            iVar11 = iVar11 + 1;
            FUN_0c21a21c(iVar2,0xe);
            if (iVar11 == iVar9) goto LAB_0c2091b8;
          }
          *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
          iVar11 = iVar11 + 1;
          FUN_0c21a21c(iVar2,0xe);
        } while (iVar9 != iVar11);
LAB_0c2091b8:
        iVar4 = unaff_r7[1];
        FUN_0c1b3f50();
        FUN_0c1d12ac();
        FUN_0c1b58cc();
        if (iVar4 == 3) {
          iVar4 = FUN_0c20bb98();
          if (iVar4 != 0) {
            return 0xffffffff;
          }
          uVar8 = (undefined2)unaff_r7[6];
          if ((unaff_r9 != 0x41) &&
             ((unaff_r9 < 0x42 || (((unaff_r9 != 0xba && (unaff_r9 != 0xbc)) && (unaff_r9 != 0x47)))
              ))) goto LAB_0c20938a;
          goto LAB_0c209300;
        }
      }
    }
  }
LAB_0c2091e2:
  unaff_r11 = 0;
  iVar4 = 0;
  unaff_r7[6] = 0;
  while (iVar9 = unaff_r4[4], iVar9 != 0x29) {
    while( true ) {
      if (iVar4 == 0xffff) {
        uVar3 = FUN_0c202220();
        return uVar3;
      }
      if (iVar9 == -0x5b) {
        FUN_0c1b3f50();
        iVar9 = unaff_r4[0x10];
        unaff_r6 = unaff_r7 + 7;
        *(short *)(unaff_r7 + 7) = (short)iVar4;
        FUN_0c21a158(iVar9 + 0x100,unaff_r6,2);
        FUN_0c1b3f50();
        iVar9 = unaff_r4[0x10];
        unaff_r7[7] = iVar4;
        FUN_0c21a158(iVar9 + 0x100,unaff_r6,4);
        goto LAB_0c2096c6;
      }
      iVar9 = FUN_0c20ae9c();
      iVar4 = iVar4 + 1;
      if (iVar9 != 0) {
        return 0xffffffff;
      }
      iVar9 = unaff_r4[4];
      unaff_r7[6] = iVar4;
      if (iVar9 == 0x29) goto LAB_0c209234;
      if (iVar9 == 0x2c) break;
      iVar9 = FUN_0c202220();
      if (iVar9 != 0) {
        return 0xffffffff;
      }
      iVar9 = unaff_r4[4];
      if (iVar9 == 0x29) goto LAB_0c209234;
    }
    iVar9 = FUN_0c20305c();
    if (iVar9 != 0) {
      return 0xffffffff;
    }
  }
LAB_0c209234:
  uVar8 = (undefined2)iVar4;
  iVar4 = FUN_0c20305c();
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  if (unaff_r9 == 0x41) {
LAB_0c209300:
    FUN_0c1b3f50();
    iVar4 = unaff_r4[0x10];
    *(undefined2 *)(unaff_r7 + 7) = uVar8;
    FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 7,2);
    goto LAB_0c20931c;
  }
  if (unaff_r9 < 0x42) {
    if (unaff_r9 == 0x31) {
      FUN_0c1b3f50();
      iVar4 = unaff_r4[0x10];
      *(undefined2 *)(unaff_r7 + 7) = uVar8;
      FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 7,2);
      iVar4 = unaff_r4[0x10];
      unaff_r6 = unaff_r7 + 7;
LAB_0c209278:
      iVar9 = unaff_r7[3];
      *(short *)(unaff_r7 + 7) = (short)*(undefined4 *)(iVar9 + 0xbc);
      FUN_0c21a158(iVar4 + 0x100,unaff_r6,2);
      *(undefined4 *)(iVar9 + 0x44) = 1;
      goto LAB_0c20931c;
    }
  }
  else if (((unaff_r9 == 0xba) || (unaff_r9 == 0xbc)) || (unaff_r9 == 0x47)) goto LAB_0c209300;
LAB_0c20938a:
  FUN_0c1b3f50();
  iVar4 = unaff_r4[0x10];
  *(short *)(unaff_r7 + 7) = (short)unaff_r7[6];
  FUN_0c21a158(iVar4 + 0x100,unaff_r7 + 7,2);
  goto LAB_0c20931c;
code_r0x0c2096d2:
  iVar4 = FUN_0c20ae9c();
  if (iVar4 != 0) {
    return 0xffffffff;
  }
  goto code_r0x0c2096e0;
}


