//  @ 0xc355488  (thumb)

void FUN_0c355488(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  ulonglong *puVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  undefined2 uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  int iStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  byte *pbStack_34;
  int iStack_30;
  int *piStack_2c;
  
  bVar1 = *(byte *)*param_2;
  if (bVar1 == 0x6e) {
    func_0x0c469c48(param_2);
    iVar4 = FUN_0c35272c(param_2,0x75);
    if (iVar4 != 0) goto LAB_0c3555a8;
    goto LAB_0c355596;
  }
  if (bVar1 < 0x6f) {
    if (bVar1 == 0x5b) {
      func_0x0c469c48(param_2);
      iVar4 = func_0x0c426226(param_3 + 0x18);
      if (iVar4 != 0) {
        func_0x0c470234(iVar4,4);
      }
      FUN_0c354820(param_2);
      if (*(char *)(param_1 + 0x18) != '\0') {
        return;
      }
      iVar4 = FUN_0c35272c(param_2,0x5d);
      if (iVar4 == 0) {
        iVar4 = 0;
        while( true ) {
          FUN_0c355488(param_1,param_2,param_3);
          if (*(char *)(param_1 + 0x18) != '\0') {
            return;
          }
          FUN_0c354820(param_2);
          iVar4 = iVar4 + 1;
          if (*(char *)(param_1 + 0x18) != '\0') {
            return;
          }
          iVar14 = FUN_0c35272c(param_2,0x2c);
          if (iVar14 == 0) break;
          FUN_0c354820(param_2);
          if (*(char *)(param_1 + 0x18) != '\0') {
            return;
          }
        }
        iVar14 = FUN_0c35272c(param_2,0x5d);
        if (iVar14 == 0) {
          if (*(char *)(param_1 + 0x18) == '\0') {
            iVar4 = *param_2 - param_2[1];
            uVar11 = 7;
            goto LAB_0c35568e;
          }
          uVar10 = 0x2b3;
        }
        else {
          iVar4 = FUN_0c3553a0(param_3,iVar4,iVar14);
          if (iVar4 != 0) {
            return;
          }
          if (*(char *)(param_1 + 0x18) == '\0') goto LAB_0c35582e;
          uVar10 = 0x2af;
        }
      }
      else {
        iVar4 = FUN_0c3553a0(param_3,0);
        if (iVar4 != 0) {
          return;
        }
        if (*(char *)(param_1 + 0x18) == '\0') goto LAB_0c35582e;
        uVar10 = 0x29d;
      }
    }
    else {
      if (bVar1 != 0x66) {
        if (bVar1 == 0x22) {
          FUN_0c355164();
          return;
        }
LAB_0c3554b2:
        pbStack_34 = (byte *)*param_2;
        iStack_30 = param_2[1];
        iVar14 = (int)pbStack_34 - iStack_30;
        piStack_2c = param_2;
        iVar4 = func_0x0c469c22(&pbStack_34,0x2d);
        if (*pbStack_34 == 0x30) {
          iVar17 = 0;
          func_0x0c469c14(&pbStack_34);
          uVar18 = 0;
          uVar3 = 0;
          iVar8 = 0;
LAB_0c3554ee:
          iVar6 = 0;
          uVar19 = 0;
          goto LAB_0c3554f6;
        }
        if (*pbStack_34 - 0x31 < 9) {
          iVar17 = func_0x0c469c14(&pbStack_34);
          uVar18 = iVar17 - 0x30;
          if (iVar4 == 0) {
            iVar17 = 0;
            while (*pbStack_34 - 0x30 < 10) {
              if ((0x19999998 < uVar18) && ((uVar18 != 0x19999999 || (0x35 < *pbStack_34)))) {
                uVar3 = (ulonglong)uVar18;
                goto LAB_0c355884;
              }
              iVar8 = func_0x0c469c14(&pbStack_34);
              iVar17 = iVar17 + 1;
              uVar18 = (uVar18 * 10 + iVar8) - 0x30;
            }
            uVar3 = 0;
            iVar8 = 0;
          }
          else {
            iVar17 = 0;
            while (*pbStack_34 - 0x30 < 10) {
              if ((0xccccccb < uVar18) && ((uVar18 != 0xccccccc || (*pbStack_34 == 0x39)))) {
                uVar3 = (ulonglong)uVar18;
                goto LAB_0c355904;
              }
              iVar8 = func_0x0c469c14(&pbStack_34);
              iVar17 = iVar17 + 1;
              uVar18 = (uVar18 * 10 + iVar8) - 0x30;
            }
            uVar3 = 0;
            iVar8 = 0;
          }
          goto LAB_0c3554ee;
        }
        if (*(char *)(param_1 + 0x18) != '\0') {
          uVar10 = 0x4b2;
          goto LAB_0c3555a2;
        }
        iVar14 = (int)pbStack_34 - iStack_30;
        uVar11 = 3;
        goto LAB_0c355986;
      }
      func_0x0c469c48(param_2);
      iVar4 = FUN_0c35272c(param_2,0x61);
      if (((iVar4 != 0) && (iVar4 = FUN_0c35272c(param_2,0x6c), iVar4 != 0)) &&
         ((iVar4 = FUN_0c35272c(param_2,0x73), iVar4 != 0 &&
          (iVar4 = FUN_0c35272c(param_2,0x65), iVar4 != 0)))) {
        iVar4 = func_0x0c426226(param_3 + 0x18);
        if (iVar4 == 0) {
          return;
        }
        func_0x0c4349c0(iVar4,0,0x10);
        uVar12 = 9;
        goto LAB_0c355628;
      }
      if (*(char *)(param_1 + 0x18) == '\0') goto LAB_0c355686;
      uVar10 = 0x2e4;
    }
    goto LAB_0c3555a2;
  }
  if (bVar1 != 0x74) {
    if (bVar1 != 0x7b) goto LAB_0c3554b2;
    func_0x0c469c48(param_2);
    iVar4 = func_0x0c426226(param_3 + 0x18);
    if (iVar4 != 0) {
      func_0x0c470234(iVar4,3);
    }
    FUN_0c354820(param_2);
    if (*(char *)(param_1 + 0x18) != '\0') {
      return;
    }
    iVar4 = FUN_0c35272c(param_2,0x7d);
    if (iVar4 == 0) {
      iVar4 = 0;
      while( true ) {
        if (*(char *)*param_2 != '\"') {
          if (*(char *)(param_1 + 0x18) == '\0') {
            iVar4 = *param_2 - param_2[1];
            uVar11 = 4;
            goto LAB_0c35568e;
          }
          uVar10 = 0x25f;
          goto LAB_0c3555a2;
        }
        FUN_0c355164(param_1,param_2,param_3,1);
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
        FUN_0c354820(param_2);
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
        uVar19 = FUN_0c35272c(param_2,0x3a);
        if ((int)uVar19 == 0) {
          if (*(char *)(param_1 + 0x18) == '\0') {
            iVar4 = *param_2 - param_2[1];
            uVar11 = 5;
            goto LAB_0c35568e;
          }
          uVar10 = 0x268;
          goto LAB_0c3555a2;
        }
        FUN_0c354820(param_2,(int)((ulonglong)uVar19 >> 0x20),(int)uVar19);
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
        FUN_0c355488(param_1,param_2,param_3);
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
        FUN_0c354820(param_2);
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
        iVar4 = iVar4 + 1;
        cVar2 = *(char *)*param_2;
        if (cVar2 != ',') break;
        func_0x0c469c48(param_2);
        FUN_0c354820(param_2);
        if (*(char *)(param_1 + 0x18) != '\0') {
          return;
        }
      }
      if (cVar2 != '}') {
        iVar4 = *param_2 - param_2[1];
        uVar11 = 6;
        goto LAB_0c35568e;
      }
      func_0x0c469c48(param_2);
      iVar4 = FUN_0c35540e(param_3,iVar4);
      if (iVar4 != 0) {
        return;
      }
      if (*(char *)(param_1 + 0x18) != '\0') {
        uVar10 = 0x27e;
        goto LAB_0c3555a2;
      }
    }
    else {
      iVar4 = FUN_0c35540e(param_3,0);
      if (iVar4 != 0) {
        return;
      }
      if (*(char *)(param_1 + 0x18) != '\0') {
        uVar10 = 0x259;
        goto LAB_0c3555a2;
      }
    }
LAB_0c35582e:
    iVar4 = *param_2 - param_2[1];
    uVar11 = 0x10;
    goto LAB_0c35568e;
  }
  func_0x0c469c48(param_2);
  iVar4 = FUN_0c35272c(param_2,0x72);
  if (((iVar4 != 0) && (iVar4 = FUN_0c35272c(param_2,0x75), iVar4 != 0)) &&
     (iVar4 = FUN_0c35272c(param_2,0x65), iVar4 != 0)) {
    iVar4 = func_0x0c426226(param_3 + 0x18);
    if (iVar4 == 0) {
      return;
    }
    func_0x0c4349c0(iVar4,0,0x10);
    uVar12 = 10;
LAB_0c355628:
    *(undefined2 *)(iVar4 + 0xe) = uVar12;
    return;
  }
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar10 = 0x2d7;
    goto LAB_0c3555a2;
  }
  goto LAB_0c355686;
LAB_0c355904:
  uVar16 = (uint)(uVar3 >> 0x20);
  iVar8 = iVar4;
  if (9 < *pbStack_34 - 0x30) goto LAB_0c3554ee;
  if ((0xccccccc < uVar16 || uVar16 + 0xf3333334 < (uint)(0xcccccccb < (uint)uVar3)) &&
     ((uVar3 != 0xccccccccccccccc || (*pbStack_34 == 0x39)))) goto LAB_0c35592c;
  iVar8 = func_0x0c469c14(&pbStack_34);
  uVar3 = (uVar3 & 0xffffffff) * 10 + CONCAT44(uVar16 * 10,iVar8 + -0x30);
  iVar17 = iVar17 + 1;
  goto LAB_0c355904;
LAB_0c355884:
  uVar16 = (uint)(uVar3 >> 0x20);
  if (9 < *pbStack_34 - 0x30) goto LAB_0c3559ec;
  if ((0x19999999 < uVar16 || uVar16 + 0xe6666667 < (uint)(0x99999998 < (uint)uVar3)) &&
     ((uVar3 != 0x1999999999999999 || (0x35 < *pbStack_34)))) goto LAB_0c35592c;
  iVar8 = func_0x0c469c14(&pbStack_34);
  uVar3 = (uVar3 & 0xffffffff) * 10 + CONCAT44(uVar16 * 10,iVar8 + -0x30);
  iVar17 = iVar17 + 1;
  goto LAB_0c355884;
LAB_0c3559ec:
  iVar8 = 1;
  goto LAB_0c3554ee;
LAB_0c35592c:
  param_2 = (int *)uVar3;
  uVar19 = func_0x0c48606c(param_2,(int)(uVar3 >> 0x20));
  while( true ) {
    uVar10 = (undefined4)((ulonglong)uVar19 >> 0x20);
    if (9 < *pbStack_34 - 0x30) break;
    iVar8 = func_0x0c4865e4((int)uVar19,uVar10,0x99999999,0x7fb99999);
    if (iVar8 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') goto LAB_0c355bf2;
      uVar10 = 0x4d3;
      goto LAB_0c3555a2;
    }
    uVar19 = func_0x0c4860d8((int)uVar19,uVar10,0,0x40240000);
    iVar8 = func_0x0c469c14(&pbStack_34);
    uVar20 = func_0x0c486004(iVar8 + -0x30);
    uVar19 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar19,
                             (int)((ulonglong)uVar19 >> 0x20));
  }
  iVar6 = 1;
  iVar8 = iVar6;
LAB_0c3554f6:
  iVar15 = (int)(uVar3 >> 0x20);
  param_2 = (int *)uVar3;
  iVar5 = func_0x0c469c22(&pbStack_34,0x2e);
  if (iVar5 == 0) {
    iStack_48 = 0;
    iVar5 = iVar6;
  }
  else {
    if (9 < *pbStack_34 - 0x30) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        *(int *)(param_1 + 0x1c) = (int)pbStack_34 - iStack_30;
        *(undefined1 *)(param_1 + 0x18) = 0xe;
        goto LAB_0c355a10;
      }
      uVar10 = 0x4df;
      goto LAB_0c3555a2;
    }
    if (iVar6 == 0) {
      if (iVar8 == 0) {
        uVar19 = func_0x0c485fe4(uVar18);
      }
      else {
        uVar19 = func_0x0c48606c(param_2,iVar15);
      }
    }
    iStack_48 = 0;
    while( true ) {
      uStack_3c = (undefined4)((ulonglong)uVar19 >> 0x20);
      uStack_40 = (undefined4)uVar19;
      if (9 < *pbStack_34 - 0x30) break;
      if (iVar17 < 0x11) {
        uVar19 = func_0x0c4860d8(uStack_40,uStack_3c,0,0x40240000);
        iVar6 = func_0x0c469c14(&pbStack_34);
        uVar20 = func_0x0c486004(iVar6 + -0x30);
        uVar19 = func_0x0c485d6c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),(int)uVar19,
                                 (int)((ulonglong)uVar19 >> 0x20));
        iStack_48 = iStack_48 + -1;
        iVar6 = func_0x0c4865f8((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0,0);
        if (iVar6 != 0) {
          iVar17 = iVar17 + 1;
        }
      }
      else {
        func_0x0c469c14(&pbStack_34);
      }
    }
  }
  iVar17 = func_0x0c469c22(&pbStack_34,0x65);
  if ((iVar17 == 0) && (iVar17 = func_0x0c469c22(&pbStack_34,0x45), iVar17 == 0)) {
    iVar14 = param_3 + 0x18;
    if (iVar5 == 0) {
      if (iVar8 == 0) {
        if (iVar4 != 0) {
          iVar4 = func_0x0c426226(iVar14);
          if (iVar4 != 0) {
            func_0x0c469bac(iVar4,-uVar18);
          }
          goto LAB_0c355a10;
        }
        puVar9 = (ulonglong *)func_0x0c426226(iVar14);
        if (puVar9 == (ulonglong *)0x0) goto LAB_0c355a10;
        func_0x0c4349c0(puVar9,0,0x10);
        *(undefined4 *)((int)puVar9 + 4) = 0;
        *(uint *)puVar9 = uVar18;
        if ((int)uVar18 < 0) {
          uVar13 = 0x1d6;
        }
        else {
          uVar13 = 0x1f6;
        }
      }
      else {
        if (iVar4 != 0) {
          uVar19 = func_0x0c426226(iVar14);
          if ((int)uVar19 != 0) {
            func_0x0c469bd0((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),-(int)param_2,
                            -iVar15 - (uint)(param_2 != (int *)0x0));
          }
          goto LAB_0c355a10;
        }
        puVar9 = (ulonglong *)func_0x0c426226(iVar14);
        if (puVar9 == (ulonglong *)0x0) goto LAB_0c355a10;
        func_0x0c4349c0(puVar9,0,0x10);
        if ((longlong)uVar3 < 0) {
          uVar13 = 0x116;
        }
        else {
          uVar13 = 0x196;
        }
        *puVar9 = uVar3;
        if (iVar15 == 0) {
          *(ushort *)((int)puVar9 + 0xe) = uVar13 | 0x40;
          if ((uVar3 & 0x80000000) != 0) goto LAB_0c355a10;
          uVar13 = uVar13 | 0x60;
        }
      }
      *(ushort *)((int)puVar9 + 0xe) = uVar13;
      goto LAB_0c355a10;
    }
    iVar17 = 0;
LAB_0c355b1a:
    uStack_3c = (undefined4)((ulonglong)uVar19 >> 0x20);
    uStack_40 = (undefined4)uVar19;
    iStack_48 = iStack_48 + iVar17;
    if (iStack_48 + 0x134 < 0 != SCARRY4(iStack_48,0x134)) {
      iStack_48 = iStack_48 + 0x134;
      uVar19 = func_0x0c48632c(uStack_40,uStack_3c,0x85ebc8a0,0x7fe1ccf3);
    }
    uVar19 = flexEnd((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),iStack_48);
    iVar14 = (int)((ulonglong)uVar19 >> 0x20);
    if (iVar4 != 0) {
      iVar14 = iVar14 + -0x80000000;
    }
    puVar7 = (undefined4 *)func_0x0c426226(param_3 + 0x18);
    if (puVar7 != (undefined4 *)0x0) {
      func_0x0c4349c0(puVar7,0,0x10);
      *puVar7 = (int)uVar19;
      puVar7[1] = iVar14;
      *(undefined2 *)((int)puVar7 + 0xe) = 0x216;
    }
LAB_0c355a10:
    func_0x0c469c3a(&pbStack_34);
    return;
  }
  if (iVar5 == 0) {
    if (iVar8 == 0) {
      uVar19 = func_0x0c485fe4(uVar18);
    }
    else {
      uVar19 = func_0x0c48606c(param_2,iVar15);
    }
  }
  iVar17 = func_0x0c469c22(&pbStack_34,0x2b);
  if (iVar17 == 0) {
    param_2 = (int *)func_0x0c469c22(&pbStack_34,0x2d);
  }
  else {
    param_2 = (int *)0x0;
  }
  if (*pbStack_34 - 0x30 < 10) {
    iVar17 = func_0x0c469c14(&pbStack_34);
    iVar17 = iVar17 + -0x30;
    if (param_2 != (int *)0x0) {
      while (*pbStack_34 - 0x30 < 10) {
        iVar14 = func_0x0c469c14(&pbStack_34);
        iVar17 = iVar17 * 10 + iVar14 + -0x30;
        if (0xccccccb < iVar17) {
          while (*pbStack_34 - 0x30 < 10) {
            func_0x0c469c14(&pbStack_34);
          }
        }
      }
      iVar17 = -iVar17;
      goto LAB_0c355b1a;
    }
    param_2 = (int *)(0x134 - iStack_48);
    do {
      if (9 < *pbStack_34 - 0x30) goto LAB_0c355b1a;
      iVar8 = func_0x0c469c14(&pbStack_34);
      iVar17 = iVar17 * 10 + iVar8 + -0x30;
    } while (iVar17 <= (int)param_2);
    if (*(char *)(param_1 + 0x18) == '\0') {
LAB_0c355bf2:
      *(undefined1 *)(param_1 + 0x18) = 0xd;
      goto LAB_0c355bf8;
    }
    uVar10 = 0x526;
  }
  else {
    if (*(char *)(param_1 + 0x18) == '\0') {
      iVar14 = (int)pbStack_34 - iStack_30;
      uVar11 = 0xf;
LAB_0c355986:
      *(undefined1 *)(param_1 + 0x18) = uVar11;
LAB_0c355bf8:
      *(int *)(param_1 + 0x1c) = iVar14;
      goto LAB_0c355a10;
    }
    uVar10 = 0x52b;
  }
LAB_0c3555a2:
  while( true ) {
    func_0x0c064b8a(0x2c709f27,uVar10,0);
LAB_0c3555a8:
    iVar4 = FUN_0c35272c(param_2,0x6c);
    if ((iVar4 != 0) && (iVar4 = FUN_0c35272c(param_2,0x6c), iVar4 != 0)) {
      iVar4 = func_0x0c426226(param_3 + 0x18);
      if (iVar4 == 0) {
        return;
      }
      func_0x0c4349c0(iVar4,0,0x10);
      return;
    }
LAB_0c355596:
    if (*(char *)(param_1 + 0x18) == '\0') break;
    uVar10 = 0x2ca;
  }
LAB_0c355686:
  iVar4 = *param_2 - param_2[1];
  uVar11 = 3;
LAB_0c35568e:
  *(undefined1 *)(param_1 + 0x18) = uVar11;
  *(int *)(param_1 + 0x1c) = iVar4;
  return;
}


