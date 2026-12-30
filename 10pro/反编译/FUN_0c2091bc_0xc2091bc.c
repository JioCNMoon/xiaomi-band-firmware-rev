// FUN_0c2091bc @ 0xc2091bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c209752) */
/* WARNING: Removing unreachable block (ram,0x0c20940c) */
/* WARNING: Removing unreachable block (ram,0x0c209412) */
/* WARNING: Removing unreachable block (ram,0x0c20949e) */
/* WARNING: Removing unreachable block (ram,0x0c209418) */
/* WARNING: Removing unreachable block (ram,0x0c209420) */
/* WARNING: Removing unreachable block (ram,0x0c209ea0) */
/* WARNING: Removing unreachable block (ram,0x0c209e52) */
/* WARNING: Removing unreachable block (ram,0x0c209556) */

undefined4 FUN_0c2091bc(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *unaff_r4;
  undefined2 uVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  int *unaff_r7;
  uint unaff_r9;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
code_r0x0c2091bc:
  iVar12 = unaff_r7[1];
  FUN_0c1b3f50();
  FUN_0c1d12ac();
  FUN_0c1b58cc();
  if (iVar12 == 3) {
    iVar12 = FUN_0c20bb98();
    if (iVar12 == 0) {
      uVar8 = (undefined2)unaff_r7[6];
      if (unaff_r9 == 0x41) goto LAB_0c209300;
      if ((int)unaff_r9 < 0x42) goto LAB_0c20938a;
      if (unaff_r9 == 0xba) goto LAB_0c209300;
      if (unaff_r9 == 0xbc) goto LAB_0c209300;
      if (unaff_r9 != 0x47) goto LAB_0c20938a;
      goto LAB_0c209300;
    }
  }
  else {
LAB_0c2091e2:
    iVar12 = 0;
    unaff_r7[6] = 0;
    while (iVar7 = unaff_r4[4], iVar7 != 0x29) {
      while( true ) {
        if (iVar12 == 0xffff) {
          uVar3 = FUN_0c202220();
          return uVar3;
        }
        if (iVar7 == -0x5b) {
          FUN_0c1b3f50();
          iVar7 = unaff_r4[0x10];
          piVar11 = unaff_r7 + 7;
          *(short *)(unaff_r7 + 7) = (short)iVar12;
          FUN_0c21a158(iVar7 + 0x100,piVar11,2);
          FUN_0c1b3f50();
          iVar7 = unaff_r4[0x10];
          unaff_r7[7] = iVar12;
          FUN_0c21a158(iVar7 + 0x100,piVar11,4);
          goto LAB_0c2096c6;
        }
        iVar7 = FUN_0c20ae9c();
        iVar12 = iVar12 + 1;
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        iVar7 = unaff_r4[4];
        unaff_r7[6] = iVar12;
        if (iVar7 == 0x29) goto LAB_0c209234;
        if (iVar7 == 0x2c) break;
        iVar7 = FUN_0c202220();
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        iVar7 = unaff_r4[4];
        if (iVar7 == 0x29) goto LAB_0c209234;
      }
      iVar7 = FUN_0c20305c();
      if (iVar7 != 0) {
        return 0xffffffff;
      }
    }
LAB_0c209234:
    uVar8 = (undefined2)iVar12;
    iVar12 = FUN_0c20305c();
    if (iVar12 == 0) {
      if (unaff_r9 == 0x41) goto LAB_0c209300;
      if (0x41 < (int)unaff_r9) {
        if (unaff_r9 == 0xba) goto LAB_0c209300;
        if (unaff_r9 == 0xbc) goto LAB_0c209300;
        if (unaff_r9 == 0x47) goto LAB_0c209300;
        goto LAB_0c20938a;
      }
      if (unaff_r9 != 0x31) goto LAB_0c20938a;
      FUN_0c1b3f50();
      iVar12 = unaff_r4[0x10];
      *(undefined2 *)(unaff_r7 + 7) = uVar8;
      FUN_0c21a158(iVar12 + 0x100,unaff_r7 + 7,2);
      iVar12 = unaff_r4[0x10];
      goto LAB_0c209278;
    }
  }
  return 0xffffffff;
LAB_0c2096c6:
  if (unaff_r4[4] == 0x29) goto LAB_0c209846;
  if (unaff_r4[4] == -0x5b) {
    iVar12 = FUN_0c20305c();
    if (iVar12 != 0) {
      return 0xffffffff;
    }
    iVar12 = FUN_0c20ae9c();
    if (iVar12 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50();
  }
  else {
    iVar12 = FUN_0c20ae9c();
    if (iVar12 != 0) {
      return 0xffffffff;
    }
    FUN_0c1b3f50();
    FUN_0c1b3f50();
  }
  if (unaff_r4[4] == 0x29) goto LAB_0c209846;
  if (unaff_r4[4] == 0x2c) {
    iVar12 = FUN_0c20305c();
  }
  else {
    iVar12 = FUN_0c202220();
  }
  if (iVar12 != 0) {
    return 0xffffffff;
  }
  goto LAB_0c2096c6;
LAB_0c209846:
  iVar12 = FUN_0c20305c();
  if (iVar12 != 0) {
    return 0xffffffff;
  }
  FUN_0c1b3f50();
  if (unaff_r9 == 0x41) {
LAB_0c209cf0:
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    iVar12 = unaff_r4[0x10];
    *(undefined2 *)(unaff_r7 + 7) = 0;
    FUN_0c21a158(iVar12 + 0x100,piVar11,2);
  }
  else {
    if ((int)unaff_r9 < 0x42) {
      if (unaff_r9 == 0x31) {
        FUN_0c1b3f50();
        iVar12 = unaff_r4[0x10];
LAB_0c209278:
        iVar7 = unaff_r7[3];
        *(short *)(unaff_r7 + 7) = (short)*(undefined4 *)(iVar7 + 0xbc);
        FUN_0c21a158(iVar12 + 0x100,unaff_r7 + 7,2);
        *(undefined4 *)(iVar7 + 0x44) = 1;
        goto LAB_0c20931c;
      }
    }
    else if (((unaff_r9 == 0xba) || (unaff_r9 == 0xbc)) || (unaff_r9 == 0x47)) goto LAB_0c209cf0;
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    FUN_0c1b3f50();
    iVar12 = unaff_r4[0x10];
    *(undefined2 *)(unaff_r7 + 7) = 0;
    FUN_0c21a158(iVar12 + 0x100,piVar11,2);
  }
LAB_0c20931c:
  iVar12 = 0;
LAB_0c208bd0:
  do {
    iVar7 = unaff_r4[4];
    unaff_r7[3] = unaff_r4[0x10];
    if (iVar7 == -0x59) {
      iVar7 = FUN_0c20305c();
      if (iVar7 != 0) {
        return 0xffffffff;
      }
      iVar7 = unaff_r4[4];
      if (iVar7 == 0x28) break;
      if (iVar7 == 0x5b) {
        iVar7 = *(int *)(unaff_r7[3] + 0x118);
        cVar9 = '\0';
        if (-1 < iVar7) {
          cVar9 = *(char *)(*(int *)(unaff_r7[3] + 0x100) + iVar7);
        }
        FUN_0c1d1d34();
LAB_0c208b76:
        iVar7 = FUN_0c20305c();
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        iVar7 = FUN_0c20b77c();
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        if (unaff_r4[4] == 0x5d) {
          iVar7 = FUN_0c20305c();
        }
        else {
          iVar7 = FUN_0c202220();
        }
        if (iVar7 != 0) {
          return 0xffffffff;
        }
        iVar7 = unaff_r4[0x10];
        iVar10 = iVar7 + 0x100;
        if (cVar9 == '4') {
          if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
            FUN_0c21a21c(iVar10,0xc0);
            unaff_r7[7] = unaff_r4[1];
            FUN_0c21a158(iVar10,unaff_r7 + 7,4);
            *(undefined4 *)(iVar7 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c21a21c(iVar10,0x4a);
        }
        else {
          if (*(int *)(iVar7 + 0x11c) != unaff_r4[1]) {
            FUN_0c21a21c(iVar10,0xc0);
            unaff_r7[7] = unaff_r4[1];
            FUN_0c21a158(iVar10,unaff_r7 + 7,4);
            *(undefined4 *)(iVar7 + 0x11c) = unaff_r4[1];
          }
          *(undefined4 *)(iVar7 + 0x118) = *(undefined4 *)(iVar7 + 0x104);
          FUN_0c21a21c(iVar10,0x47);
        }
        goto LAB_0c208bd0;
      }
      if (iVar7 != -0x57) {
        if (iVar7 == -0x7d) {
          if (-1 < *(int *)(unaff_r7[3] + 0x118)) {
            cVar9 = *(char *)(*(int *)(unaff_r7[3] + 0x100) + *(int *)(unaff_r7[3] + 0x118));
joined_r0x0c209586:
            if (cVar9 == '4') {
LAB_0c209588:
              uVar13 = sItJ(*unaff_r4,unaff_r4[8]);
              uVar14 = FUN_0c1d0e88();
              FUN_0c1b8294(*unaff_r4,(int)((ulonglong)uVar14 >> 0x20),(int)uVar13,
                           (int)((ulonglong)uVar13 >> 0x20));
              if ((int)uVar14 != 0) {
                return 0xffffffff;
              }
              FUN_0c1b3f50();
              goto LAB_0c20936a;
            }
          }
        }
        else {
          if (0x2f < iVar7 + 0x55U) goto LAB_0c2093fc;
          if (-1 < *(int *)(unaff_r7[3] + 0x118)) {
            cVar9 = *(char *)(*(int *)(unaff_r7[3] + 0x100) + *(int *)(unaff_r7[3] + 0x118));
            goto joined_r0x0c209586;
          }
        }
        FUN_0c1d1d34();
        goto LAB_0c20935a;
      }
      iVar7 = *(int *)(unaff_r7[3] + 0x118);
      if ((-1 < iVar7) && (*(char *)(*(int *)(unaff_r7[3] + 0x100) + iVar7) == '4')) {
LAB_0c20943e:
        uVar3 = FUN_0c202220();
        return uVar3;
      }
      FUN_0c1d1d34();
LAB_0c2093cc:
      FUN_0c1b3f50();
      FUN_0c1b5770();
      iVar7 = unaff_r4[0x10];
      *(short *)(unaff_r7 + 7) = (short)*(undefined4 *)(iVar7 + 0xbc);
      FUN_0c21a158(iVar7 + 0x100,unaff_r7 + 7,2);
    }
    else {
      if (iVar7 == -0x7e) {
        if (-1 < unaff_r7[5]) {
          uVar3 = FUN_0c202220();
          return uVar3;
        }
        iVar12 = *(int *)(unaff_r7[3] + 0x118);
        if (iVar12 < 0) {
LAB_0c209378:
          iVar12 = FUN_0c20bb98();
          if (iVar12 != 0) {
            return 0xffffffff;
          }
          goto LAB_0c20938a;
        }
        iVar7 = *(int *)(unaff_r7[3] + 0x100);
        bVar1 = *(byte *)(iVar7 + iVar12);
        puVar6 = (undefined1 *)(iVar7 + iVar12);
        if (bVar1 == 0x4a) {
          uVar5 = 0x47;
LAB_0c2092e8:
          *(undefined1 *)(iVar7 + iVar12) = uVar5;
          iVar12 = FUN_0c20bb98();
        }
        else {
          if (bVar1 < 0x4b) {
            if (bVar1 != 0x41) {
              if (bVar1 != 0x47) goto LAB_0c209378;
              uVar5 = 0x48;
              goto LAB_0c2092e8;
            }
            uVar5 = 0x42;
          }
          else {
            if (bVar1 == 0xb6) {
              iVar12 = 3;
              iVar7 = 0;
              uVar4 = (uint)*(ushort *)(puVar6 + 5);
              goto LAB_0c20961e;
            }
            if (bVar1 != 0xbc) goto LAB_0c209378;
            uVar5 = 0xbd;
          }
          *(undefined1 *)(iVar7 + iVar12) = uVar5;
          iVar12 = FUN_0c20bb98();
        }
        if (iVar12 != 0) {
          return 0xffffffff;
        }
        uVar8 = (undefined2)unaff_r7[6];
        goto LAB_0c209300;
      }
      if (iVar7 == 0x28) {
        if (unaff_r7[2] == 0) {
LAB_0c2090b2:
          if (-1 < unaff_r7[5]) {
            FUN_0c1b58cc();
          }
          return 0;
        }
        iVar7 = 0;
        goto LAB_0c2090d4;
      }
      if (iVar7 != 0x2e) {
        if (iVar7 != 0x5b) goto LAB_0c2090b2;
        iVar7 = *(int *)(unaff_r7[3] + 0x118);
        if (iVar7 < 0) {
          cVar9 = '\0';
        }
        else {
          cVar9 = *(char *)(*(int *)(unaff_r7[3] + 0x100) + iVar7);
        }
        goto LAB_0c208b76;
      }
      iVar7 = FUN_0c20305c();
      if (iVar7 != 0) {
        return 0xffffffff;
      }
      iVar7 = unaff_r4[4];
      if (iVar7 == -0x57) {
        iVar7 = *(int *)(unaff_r7[3] + 0x118);
        if ((-1 < iVar7) && (*(char *)(*(int *)(unaff_r7[3] + 0x100) + iVar7) == '4'))
        goto LAB_0c20943e;
        goto LAB_0c2093cc;
      }
      if ((iVar7 != -0x7d) && (0x2f < iVar7 + 0x55U)) goto LAB_0c2093fc;
      if ((-1 < *(int *)(unaff_r7[3] + 0x118)) &&
         (*(char *)(*(int *)(unaff_r7[3] + 0x100) + *(int *)(unaff_r7[3] + 0x118)) == '4'))
      goto LAB_0c209588;
LAB_0c20935a:
      FUN_0c1b3f50();
      FUN_0c1b5770();
    }
LAB_0c20936a:
    iVar7 = FUN_0c20305c();
    if (iVar7 != 0) {
      return 0xffffffff;
    }
  } while( true );
  iVar7 = unaff_r7[2];
  if (iVar7 == 0) {
LAB_0c2093fc:
    uVar3 = FUN_0c202220();
    return uVar3;
  }
LAB_0c2090d4:
  iVar10 = FUN_0c20305c();
  if (iVar10 != 0) {
    return 0xffffffff;
  }
  iVar10 = *(int *)(unaff_r7[3] + 0x118);
  if (iVar10 < 0) goto LAB_0c20944a;
  iVar2 = *(int *)(unaff_r7[3] + 0x100);
  unaff_r9 = (uint)*(byte *)(iVar2 + iVar10);
  puVar6 = (undefined1 *)(iVar2 + iVar10);
  if (unaff_r9 == 0x4a) {
    *(undefined1 *)(iVar2 + iVar10) = 0x47;
joined_r0x0c20911e:
    if (iVar7 == 0) {
      unaff_r9 = 0x47;
      goto LAB_0c2091e2;
    }
    iVar7 = 2;
    unaff_r9 = 0x47;
    iVar12 = 0;
    goto LAB_0c20912a;
  }
  if (unaff_r9 < 0x4b) {
    if (unaff_r9 == 0x41) {
      *(undefined1 *)(iVar2 + iVar10) = 0x42;
      goto joined_r0x0c209812;
    }
    if (unaff_r9 == 0x47) {
      *(undefined1 *)(iVar2 + iVar10) = 0x48;
      goto joined_r0x0c20911e;
    }
  }
  else {
    if (unaff_r9 == 0xb6) {
      uVar4 = (uint)*(ushort *)(puVar6 + 5);
      if ((*(int *)(puVar6 + 1) == 0x3c) && (iVar7 == 0)) {
        unaff_r9 = 0x31;
        goto LAB_0c2091e2;
      }
LAB_0c20961e:
      iVar10 = unaff_r7[3];
      do {
        iVar2 = *(int *)(*(int *)(iVar10 + 0xcc) + uVar4 * 8 + 4);
        if (-1 < iVar2) {
          do {
            if (*(int *)(*(int *)(iVar10 + 0x74) + iVar2 * 0x10) == 0x56) {
              unaff_r9 = 0xba;
              *puVar6 = 0xba;
              goto LAB_0c20964c;
            }
            iVar2 = *(int *)(*(int *)(iVar10 + 0x74) + iVar2 * 0x10 + 8);
          } while (-1 < iVar2);
        }
        uVar4 = *(uint *)(iVar10 + 0xc);
        iVar10 = *(int *)(iVar10 + 4);
      } while (iVar10 != 0);
      unaff_r9 = 0xb6;
LAB_0c20964c:
      if (iVar7 == 0) {
        if (iVar12 != 3) goto LAB_0c2091e2;
        iVar12 = FUN_0c20bb98();
        if (iVar12 != 0) {
          return 0xffffffff;
        }
        uVar8 = (undefined2)unaff_r7[6];
        if (unaff_r9 == 0xba) {
LAB_0c209300:
          FUN_0c1b3f50();
          iVar12 = unaff_r4[0x10];
          *(undefined2 *)(unaff_r7 + 7) = uVar8;
          FUN_0c21a158(iVar12 + 0x100,unaff_r7 + 7,2);
        }
        else {
LAB_0c20938a:
          FUN_0c1b3f50();
          iVar12 = unaff_r4[0x10];
          *(short *)(unaff_r7 + 7) = (short)unaff_r7[6];
          FUN_0c21a158(iVar12 + 0x100,unaff_r7 + 7,2);
        }
        goto LAB_0c20931c;
      }
      goto LAB_0c20912a;
    }
    if (unaff_r9 == 0xbc) {
      *(undefined1 *)(iVar2 + iVar10) = 0xbd;
joined_r0x0c209812:
      if (iVar7 == 0) goto LAB_0c2091e2;
      iVar7 = 2;
LAB_0c20912a:
      if (unaff_r7[5] < 0) {
        iVar10 = FUN_0c1d0bcc(unaff_r4[0x10]);
        unaff_r7[5] = iVar10;
      }
      FUN_0c1b3f50();
      FUN_0c1b3f50();
      FUN_0c1d0f88();
      iVar10 = 0;
      unaff_r7[1] = iVar12;
      do {
        iVar12 = unaff_r4[0x10];
        iVar2 = iVar12 + 0x100;
        if (*(int *)(iVar12 + 0x11c) == unaff_r4[1]) {
          *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
          FUN_0c21a21c(iVar2,0xe);
        }
        else {
          *unaff_r7 = iVar12;
          FUN_0c21a21c(iVar2,0xc0);
          unaff_r7[7] = unaff_r4[1];
          FUN_0c21a158(iVar2,unaff_r7 + 7,4);
          iVar12 = *unaff_r7;
          *(undefined4 *)(iVar12 + 0x11c) = unaff_r4[1];
          *(undefined4 *)(iVar12 + 0x118) = *(undefined4 *)(iVar12 + 0x104);
          FUN_0c21a21c(iVar2,0xe);
        }
        iVar10 = iVar10 + 1;
      } while (iVar7 != iVar10);
      goto code_r0x0c2091bc;
    }
  }
LAB_0c20944a:
  unaff_r9 = 0;
  if (iVar7 == 0) goto LAB_0c2091e2;
  goto LAB_0c20912a;
}


