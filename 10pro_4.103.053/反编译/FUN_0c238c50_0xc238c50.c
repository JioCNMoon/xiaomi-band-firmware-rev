// FUN_0c238c50 @ 0xc238c50  (thumb)

int FUN_0c238c50(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  ushort uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  uint uVar8;
  int iVar9;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
  undefined4 uVar10;
  int *piVar11;
  ushort uVar12;
  uint uVar13;
  int *unaff_r5;
  int *piVar14;
  int iVar15;
  int iVar16;
  int **ppiVar17;
  ushort *puVar18;
  int *piVar19;
  int *unaff_r10;
  int iVar20;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  int iStack_40;
  int **ppiStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  piVar14 = (int *)*param_1;
  piStack_34 = param_3;
  if (&iStack_40 < *(int **)(piVar14[4] + 0x78)) {
    FUN_0c22c384(piVar14,0x2cbbcd90);
    return -1;
  }
  if (0x11 < (int)param_4 + 0xbU) {
    FUN_0c276e3c(param_1 + 1,6);
    param_4 = param_4 + 0x1ffe0003;
    piStack_30 = piStack_34;
    piStack_2c = param_4;
    if ((char)param_1[7] != '\0') {
      piStack_2c = (int *)((int)piStack_34 << 0x18 | ((uint)piStack_34 >> 8 & 0xff) << 0x10 |
                           ((uint)piStack_34 >> 0x10 & 0xff) << 8 | (uint)piStack_34 >> 0x18);
      piStack_30 = (int *)((int)param_4 * 0x1000000 | ((uint)param_4 >> 8 & 0xff) << 0x10 |
                           ((uint)param_4 >> 0x10 & 0xff) << 8 | (uint)param_4 >> 0x18);
    }
    FUN_0c276d7c(param_1 + 1,&piStack_30,8);
    return 0;
  }
  if (param_4 < (int *)0x4) {
    switch(param_4) {
    case (int *)0x1:
      FUN_0c276e3c(param_1 + 1,(int)param_3 + 3U & 0xff);
      return 0;
    case (int *)0x2:
      FUN_0c276e3c(param_1 + 1,1);
      return 0;
    case (int *)0x3:
      FUN_0c276e3c(param_1 + 1,2);
      return 0;
    default:
      FUN_0c276e3c(param_1 + 1,5);
      FUN_0c210570(param_1 + 1,(int)piStack_34 >> 0x1f ^ (int)piStack_34 << 1);
      return 0;
    }
  }
  if (param_4 < (int *)0xfffffff9) goto LAB_0c238d06;
  switch(param_4) {
  case (int *)0xfffffff9:
    piVar14 = param_1 + 1;
    FUN_0c276e3c(piVar14,7);
    uVar3 = piStack_34[1] << 1;
    uVar8 = (uint)(*(byte *)((int)piStack_34 + 7) >> 7) | uVar3 & 0x7f;
    while (uVar3 = uVar3 >> 7, uVar3 != 0) {
      FUN_0c276e3c(piVar14,uVar8 | 0x80);
      uVar8 = uVar3 & 0x7f;
    }
    FUN_0c276e3c(piVar14,uVar8);
    piVar19 = piStack_34;
    if (*(char *)((int)piStack_34 + 7) < '\0') {
      if ((piStack_34[1] & 0x7fffffffU) == 0) {
        return 0;
      }
      iVar9 = 0;
      puVar18 = (ushort *)((int)piStack_34 + 0xe);
      do {
        puVar18 = puVar18 + 1;
        uVar12 = *puVar18;
        if ((char)param_1[7] != '\0') {
          uVar12 = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        }
        piStack_30 = (int *)CONCAT22(piStack_30._2_2_,uVar12);
        FUN_0c276d7c(piVar14,&piStack_30,2);
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(piVar19[1] & 0x7fffffffU));
      return 0;
    }
    FUN_0c276d7c(piVar14,piStack_34 + 4,piStack_34[1] & 0x7fffffff);
    return 0;
  case (int *)0xfffffffd:
    if (*(char *)((int)param_1 + 0x1d) != '\0') {
      piVar6 = param_1 + 1;
      FUN_0c276e3c(piVar6,0xf);
      piVar14 = piStack_34;
      FUN_0c22d03c(param_1,piStack_34[1]);
      FUN_0c210570(piVar6,piVar14[5]);
      piVar19 = piStack_34;
      if (0 < piVar14[5]) {
        iVar9 = 0;
        do {
          FUN_0c22d03c(param_1,*(undefined4 *)(piVar19[4] + iVar9 * 8));
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar19[5]);
      }
      piVar14 = piStack_34;
      FUN_0c210570(piVar6,piStack_34[8]);
      piVar19 = piStack_34;
      if (0 < piVar14[8]) {
        iVar9 = 0;
        do {
          iVar15 = piVar19[7];
          iVar16 = iVar15 + iVar9 * 0x14;
          FUN_0c276e3c(piVar6,*(undefined1 *)(iVar16 + 8));
          uVar8 = *(uint *)(iVar15 + iVar9 * 0x14);
          uVar3 = uVar8 & 0x7f;
          if (*(char *)(iVar16 + 8) == '\0') {
            while (uVar8 = uVar8 >> 7, uVar8 != 0) {
              FUN_0c276e3c(piVar6,uVar3 | 0x80);
              uVar3 = uVar8 & 0x7f;
            }
            FUN_0c276e3c(piVar6,uVar3);
          }
          else {
            while (uVar8 = uVar8 >> 7, uVar8 != 0) {
              FUN_0c276e3c(piVar6,uVar3 | 0x80);
              uVar3 = uVar8 & 0x7f;
            }
            FUN_0c276e3c(piVar6,uVar3);
            FUN_0c22d03c(param_1,*(undefined4 *)(iVar16 + 0xc));
          }
          FUN_0c22d03c(param_1,*(undefined4 *)(iVar16 + 0x10));
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar19[8]);
      }
      piVar14 = piStack_34;
      FUN_0c210570(piVar6,piStack_34[0xb]);
      piVar19 = piStack_34;
      if (0 < piVar14[0xb]) {
        iVar9 = 0;
        do {
          uVar3 = *(uint *)(piVar19[10] + iVar9 * 4);
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c276e3c(piVar6,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c276e3c(piVar6,uVar3 & 0x7f);
          iVar9 = iVar9 + 1;
        } while (iVar9 < piVar19[0xb]);
      }
      piVar14 = piStack_34;
      FUN_0c210570(piVar6,piStack_34[0xe]);
      piVar19 = piStack_34;
      uVar10 = extraout_r1;
      if (0 < piVar14[0xe]) {
        iVar9 = 0;
        do {
          iVar15 = piVar19[0xd];
          iVar16 = iVar15 + iVar9 * 0xc;
          uVar3 = *(uint *)(iVar15 + iVar9 * 0xc);
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c276e3c(piVar6,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c276e3c(piVar6,uVar3 & 0x7f);
          FUN_0c22d03c(param_1,*(undefined4 *)(iVar16 + 4));
          uVar3 = *(uint *)(iVar16 + 8);
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c276e3c(piVar6,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c276e3c(piVar6,uVar3 & 0x7f);
          iVar9 = iVar9 + 1;
          uVar10 = extraout_r1_00;
        } while (iVar9 < piVar19[0xe]);
      }
      iVar9 = FUN_0c238c50(param_1,uVar10,piStack_34[0x12],piStack_34[0x13]);
      if (iVar9 != 0) {
        iVar9 = 1;
      }
      return -iVar9;
    }
  default:
LAB_0c238d06:
    FUN_0c22c384(piVar14,0x2cbe2948,param_4);
    return -1;
  case (int *)0xfffffffe:
    if (*(char *)((int)param_1 + 0x1d) == '\0') goto LAB_0c238d06;
    piVar14 = param_1 + 1;
    FUN_0c276e3c(piVar14,0xe);
    uVar3 = (uint)*(byte *)((int)piStack_34 + 0x12);
    uVar3 = (uint)*(byte *)((int)piStack_34 + 0x11) | (uVar3 & 1) << 8 |
            ((uVar3 << 0x1e) >> 0x1f) << 9 | ((uVar3 << 0x1d) >> 0x1f) << 10 |
            ((uVar3 << 0x1c) >> 0x1f) << 0xb;
    uVar12 = (ushort)uVar3;
    if ((char)param_1[7] != '\0') {
      uVar12 = (ushort)*(byte *)((int)piStack_34 + 0x11) << 8 | (ushort)(uVar3 >> 8);
    }
    ppiStack_3c = &piStack_30;
    piStack_30 = (int *)CONCAT22(piStack_30._2_2_,uVar12);
    FUN_0c276d7c(piVar14,ppiStack_3c,2);
    piVar19 = piStack_34;
    FUN_0c276e3c(piVar14,(char)piStack_34[4]);
    FUN_0c22d03c(param_1,piVar19[7]);
    uVar12 = *(ushort *)(piVar19 + 10);
    uVar7 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      FUN_0c276e3c(piVar14,uVar7 | 0x80);
      uVar7 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        FUN_0c276e3c(piVar14,uVar7 | 0x80);
        uVar7 = uVar12 >> 0xe;
      }
    }
    FUN_0c276e3c(piVar14,uVar7);
    uVar12 = *(ushort *)((int)piStack_34 + 0x2a);
    uVar7 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      FUN_0c276e3c(piVar14,uVar7 | 0x80);
      uVar7 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        FUN_0c276e3c(piVar14,uVar7 | 0x80);
        uVar7 = uVar12 >> 0xe;
      }
    }
    FUN_0c276e3c(piVar14,uVar7);
    uVar12 = *(ushort *)(piStack_34 + 0xb);
    uVar7 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      FUN_0c276e3c(piVar14,uVar7 | 0x80);
      uVar7 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        FUN_0c276e3c(piVar14,uVar7 | 0x80);
        uVar7 = uVar12 >> 0xe;
      }
    }
    FUN_0c276e3c(piVar14,uVar7);
    uVar12 = *(ushort *)((int)piStack_34 + 0x2e);
    uVar7 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      FUN_0c276e3c(piVar14,uVar7 | 0x80);
      uVar7 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        FUN_0c276e3c(piVar14,uVar7 | 0x80);
        uVar7 = uVar12 >> 0xe;
      }
    }
    FUN_0c276e3c(piVar14,uVar7);
    uVar3 = piStack_34[0xf];
    while( true ) {
      if (uVar3 >> 7 == 0) break;
      FUN_0c276e3c(piVar14,uVar3 & 0x7f | 0x80);
      uVar3 = uVar3 >> 7;
    }
    FUN_0c276e3c(piVar14,uVar3 & 0x7f);
    uVar3 = piStack_34[0xe];
    while( true ) {
      if (uVar3 >> 7 == 0) break;
      FUN_0c276e3c(piVar14,uVar3 & 0x7f | 0x80);
      uVar3 = uVar3 >> 7;
    }
    FUN_0c276e3c(piVar14,uVar3 & 0x7f);
    uVar3 = piStack_34[6];
    while( true ) {
      if (uVar3 >> 7 == 0) break;
      FUN_0c276e3c(piVar14,uVar3 & 0x7f | 0x80);
      uVar3 = uVar3 >> 7;
    }
    FUN_0c276e3c(piVar14,uVar3 & 0x7f);
    if (piStack_34[8] == 0) {
      FUN_0c276e3c(piVar14);
    }
    else {
      uVar8 = (uint)*(ushort *)(piStack_34 + 10) + (uint)*(ushort *)((int)piStack_34 + 0x2a);
      uVar3 = uVar8 & 0x7f;
      if (uVar8 >> 7 != 0) {
        FUN_0c276e3c(piVar14,uVar3 | 0x80);
        uVar3 = uVar8 >> 7 & 0x7f;
        if (uVar8 >> 0xe != 0) {
          FUN_0c276e3c(piVar14,uVar3 | 0x80);
          uVar3 = uVar8 >> 0xe;
        }
      }
      FUN_0c276e3c(piVar14,uVar3);
      piVar19 = piStack_34;
      if ((uint)*(ushort *)((int)piStack_34 + 0x2a) + (uint)*(ushort *)(piStack_34 + 10) != 0) {
        iVar9 = 0;
        do {
          iVar15 = piVar19[8] + iVar9 * 0x10;
          FUN_0c22d03c(param_1,*(undefined4 *)(piVar19[8] + iVar9 * 0x10));
          uVar3 = *(uint *)(iVar15 + 4);
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c276e3c(piVar14,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c276e3c(piVar14,uVar3 & 0x7f);
          uVar3 = *(int *)(iVar15 + 8) + 1;
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c276e3c(piVar14,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c276e3c(piVar14,uVar3 & 0x7f);
          uVar3 = (uint)*(byte *)(iVar15 + 0xc);
          FUN_0c276e3c(piVar14,(uVar3 & 3) << 4 | (uVar3 << 0x19) >> 0x1c |
                               ((uVar3 << 0x1d) >> 0x1f) << 6);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)((uint)*(ushort *)(piVar19 + 10) +
                              (uint)*(ushort *)((int)piVar19 + 0x2a)));
      }
    }
    piVar19 = piStack_34;
    if (0 < piStack_34[0xf]) {
      iVar9 = 0;
      piStack_38 = param_1;
      do {
        iVar16 = piVar19[9];
        iVar15 = iVar16 + iVar9 * 8;
        FUN_0c22d03c(piStack_38,*(undefined4 *)(iVar15 + 4));
        uVar12 = *(ushort *)(iVar15 + 2);
        uVar7 = uVar12 & 0x7f;
        if (uVar12 >> 7 != 0) {
          FUN_0c276e3c(piVar14,uVar7 | 0x80);
          uVar7 = uVar12 >> 7 & 0x7f;
          if (uVar12 >> 0xe != 0) {
            FUN_0c276e3c(piVar14,uVar7 | 0x80);
            uVar7 = uVar12 >> 0xe;
          }
        }
        FUN_0c276e3c(piVar14,uVar7);
        FUN_0c276e3c(piVar14,*(undefined1 *)(iVar16 + iVar9 * 8));
        iVar9 = iVar9 + 1;
        param_1 = piStack_38;
      } while (iVar9 < piVar19[0xf]);
    }
    iVar16 = *param_1;
    iVar20 = piStack_34[6];
    iVar15 = piStack_34[5];
    iVar9 = (*(code *)**(undefined4 **)(iVar16 + 0x10))(*(undefined4 **)(iVar16 + 0x10) + 4,iVar20);
    if (iVar9 == 0) {
      iVar9 = *(int *)(iVar16 + 0x10);
      if (*(char *)(iVar9 + 0x88) != '\0') {
        return -1;
      }
      *(undefined1 *)(iVar9 + 0x88) = 1;
      FUN_0c22c384(iVar16,0x2cbf6e20);
      *(undefined1 *)(iVar9 + 0x88) = 0;
      if (*(code **)(iVar9 + 0xdc) == (code *)0x0) {
        return -1;
      }
      (**(code **)(iVar9 + 0xdc))(iVar16);
      return -1;
    }
    func_0x0c595e30(iVar9,iVar15,iVar20);
    if ((char)param_1[0x16] == '\0') {
      if (iVar20 < 1) goto code_r0x0c239312;
      iVar15 = 0;
      piStack_38 = piVar14;
      do {
        uVar3 = (uint)*(byte *)(iVar9 + iVar15);
        if (0xb1 < uVar3) {
          uVar3 = uVar3 + 0xf;
        }
        bVar2 = *(byte *)(uVar3 * 4 + 0x2cd89ff0);
        if (*(byte *)(uVar3 * 4 + 0x2cd89ff3) - 0x17 < 5) {
          iVar16 = FUN_0c22cf8c(param_1,ppiStack_3c,*(undefined4 *)(iVar9 + iVar15 + 1));
          if (iVar16 != 0) {
            (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,iVar9);
            return -1;
          }
          *(int **)(iVar9 + iVar15 + 1) = piStack_30;
        }
        iVar15 = iVar15 + (uint)bVar2;
      } while (iVar15 < iVar20);
      piVar14 = piStack_38;
      if ((char)param_1[7] == '\0') goto code_r0x0c239312;
    }
    else if (((char)param_1[7] == '\0') || (iVar20 < 1)) goto code_r0x0c239312;
    iVar15 = 0;
    do {
      uVar3 = (uint)*(byte *)(iVar9 + iVar15);
      if (0xb1 < uVar3) {
        uVar3 = uVar3 + 0xf;
      }
      cVar1 = *(char *)(uVar3 * 4 + 0x2cd89ff3);
      bVar2 = *(byte *)(uVar3 * 4 + 0x2cd89ff0);
      switch(cVar1) {
      case '\n':
      case '\v':
      case '\f':
      case '\r':
      case '\x10':
      case '\x11':
      case '\x12':
        uVar12 = *(ushort *)(iVar9 + iVar15 + 1);
        *(ushort *)(iVar9 + iVar15 + 1) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        break;
      case '\x0f':
        uVar12 = *(ushort *)(iVar9 + iVar15 + 1);
        *(ushort *)(iVar9 + iVar15 + 1) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        uVar12 = *(ushort *)(iVar9 + iVar15 + 3);
        *(ushort *)(iVar9 + iVar15 + 3) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        break;
      case '\x13':
      case '\x14':
      case '\x15':
      case '\x16':
      case '\x17':
      case '\x18':
        uVar3 = *(uint *)(iVar9 + iVar15 + 1);
        *(uint *)(iVar9 + iVar15 + 1) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        break;
      case '\x19':
      case '\x1c':
        uVar3 = *(uint *)(iVar9 + iVar15 + 1);
        *(uint *)(iVar9 + iVar15 + 1) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar12 = *(ushort *)(iVar9 + iVar15 + 5);
        *(ushort *)(iVar9 + iVar15 + 5) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        break;
      case '\x1a':
      case '\x1b':
        uVar3 = *(uint *)(iVar9 + iVar15 + 1);
        *(uint *)(iVar9 + iVar15 + 1) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(iVar9 + iVar15 + 5);
        *(uint *)(iVar9 + iVar15 + 5) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        if (cVar1 == '\x1b') {
          uVar12 = *(ushort *)(iVar9 + iVar15 + 9);
          *(ushort *)(iVar9 + iVar15 + 9) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        }
      }
      iVar15 = iVar15 + (uint)bVar2;
    } while (iVar15 < iVar20);
code_r0x0c239312:
    FUN_0c276d7c(piVar14,iVar9,iVar20);
    (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,iVar9);
    piVar19 = piStack_34;
    iVar9 = (uint)*(byte *)((int)piStack_34 + 0x12) << 0x1d;
    if (iVar9 < 0) {
      FUN_0c22d03c(param_1,piStack_34[0x10]);
      uVar3 = piVar19[0x11];
      while( true ) {
        if (uVar3 >> 7 == 0) break;
        FUN_0c276e3c(piVar14,uVar3 & 0x7f | 0x80);
        uVar3 = uVar3 >> 7;
      }
      FUN_0c276e3c(piVar14,uVar3 & 0x7f);
      uVar3 = piStack_34[0x13];
      while( true ) {
        if (uVar3 >> 7 == 0) break;
        FUN_0c276e3c(piVar14,uVar3 & 0x7f | 0x80);
        uVar3 = uVar3 >> 7;
      }
      FUN_0c276e3c(piVar14,uVar3 & 0x7f);
      iVar9 = piStack_34[0x14];
      if ((iVar9 != 0) && (0 < piStack_34[0x13])) {
        FUN_0c276d7c(piVar14);
        iVar9 = extraout_r1_04;
      }
    }
    piVar14 = piStack_34;
    if (0 < piStack_34[0xe]) {
      iVar15 = 0;
      do {
        puVar5 = (undefined4 *)(piVar14[0xd] + iVar15 * 8);
        uVar21 = FUN_0c238c50(param_1,iVar9,*puVar5,puVar5[1]);
        iVar9 = (int)((ulonglong)uVar21 >> 0x20);
        if ((int)uVar21 != 0) {
          return -1;
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < piVar14[0xe]);
    }
    return 0;
  case (int *)0xffffffff:
    if (*(char *)((int)param_1 + 0x1f) == '\0') {
      if ((int)((uint)*(byte *)((int)param_3 + 5) << 0x19) < 0) {
        FUN_0c22687c(piVar14,0x2cbe28f4);
        return -1;
      }
      *(byte *)((int)param_3 + 5) = *(byte *)((int)param_3 + 5) | 0x40;
    }
    else {
      uVar3 = param_1[0x12];
      if ((uVar3 != 0) &&
         (piStack_34 = *(int **)(param_1[0x14] + (param_1[0x15] - 1U & (int)param_3 * 0xc5b) * 4),
         piStack_34 != (int *)0xffffffff)) {
        do {
          if (param_3 == *(int **)(param_1[0x11] + (int)piStack_34 * 8)) {
            if (-1 < (int)piStack_34) {
              FUN_0c276e3c(param_1 + 1,0x15);
              FUN_0c210570(param_1 + 1,piStack_34);
              return 0;
            }
            break;
          }
          piStack_34 = *(int **)(param_1[0x11] + (int)piStack_34 * 8 + 4);
        } while (piStack_34 != (int *)0xffffffff);
      }
      uVar8 = uVar3 + 1;
      piStack_34 = param_3;
      if (param_1[0x13] < (int)uVar8) {
        iVar9 = FUN_0c22cbf0(piVar14,param_1 + 0x11,8,param_1 + 0x13,uVar8);
        if (iVar9 != 0) {
          return -1;
        }
        uVar3 = param_1[0x12];
        uVar8 = uVar3 + 1;
      }
      uVar13 = param_1[0x15];
      if (uVar13 <= uVar8) {
        if (uVar13 < 4) {
          uVar13 = 4;
        }
        for (; uVar13 <= uVar3; uVar13 = uVar13 * 2) {
        }
        puVar5 = (undefined4 *)FUN_0c23011c(piVar14,uVar13 << 2);
        if (puVar5 == (undefined4 *)0x0) {
          return -1;
        }
        (**(code **)(piVar14[4] + 4))(piVar14[4] + 0x10,param_1[0x14]);
        param_1[0x14] = (int)puVar5;
        param_1[0x15] = uVar13;
        *puVar5 = 0xffffffff;
        uVar13 = param_1[0x15];
        if (1 < uVar13) {
          uVar3 = 1;
          do {
            *(undefined4 *)(param_1[0x14] + uVar3 * 4) = 0xffffffff;
            uVar13 = param_1[0x15];
            uVar3 = uVar3 + 1;
          } while (uVar3 < uVar13);
        }
        if (param_1[0x12] == 0) {
          uVar8 = 1;
          uVar3 = 0;
        }
        else {
          piVar14 = (int *)param_1[0x11];
          uVar3 = uVar13 - 1 & *piVar14 * 0xc5b;
          piVar14[1] = *(int *)(param_1[0x14] + uVar3 * 4);
          *(undefined4 *)(param_1[0x14] + uVar3 * 4) = 0;
          uVar3 = param_1[0x12];
          if (1 < uVar3) {
            uVar8 = 1;
            do {
              uVar3 = *(int *)(param_1[0x11] + uVar8 * 8) * 0xc5b & param_1[0x15] - 1U;
              *(undefined4 *)(param_1[0x11] + uVar8 * 8 + 4) =
                   *(undefined4 *)(param_1[0x14] + uVar3 * 4);
              *(uint *)(param_1[0x14] + uVar3 * 4) = uVar8;
              uVar3 = param_1[0x12];
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar3);
          }
          uVar13 = param_1[0x15];
          uVar8 = uVar3 + 1;
        }
      }
      param_1[0x12] = uVar8;
      iVar9 = param_1[0x11];
      *(int **)(iVar9 + uVar3 * 8) = piStack_34;
      uVar8 = uVar13 - 1 & (int)piStack_34 * 0xc5b;
      *(undefined4 *)(iVar9 + uVar3 * 8 + 4) = *(undefined4 *)(param_1[0x14] + uVar8 * 4);
      *(int *)(param_1[0x14] + uVar8 * 4) = param_1[0x12] + -1;
      unaff_r5 = piStack_34;
    }
  }
  piVar19 = piStack_34;
  switch((uint)*(ushort *)((int)piStack_34 + 6)) {
  case 1:
    FUN_0c276e3c(param_1 + 1,8);
    piVar19 = (int *)piStack_34[4];
    uVar8 = piVar19[8];
    param_4 = piVar19 + 0xc;
    uVar3 = uVar8;
    if (uVar8 != 0) {
      uVar13 = 0;
      uVar3 = 0;
      piVar11 = param_4;
      do {
        iVar9 = piVar11[1];
        if (iVar9 != 0) {
          piVar14 = (int *)*param_1;
          if (iVar9 < 0) {
code_r0x0c2396d4:
            if ((int)((uint)*(byte *)((int)piVar11 + 3) << 0x1b) < 0) {
              piVar6 = piVar14;
              if (0xf < *(byte *)((int)piVar11 + 3) >> 2) goto code_r0x0c239aa0;
              uVar3 = uVar3 + 1;
            }
          }
          else {
            iVar9 = *(int *)(*(int *)(piVar14[4] + 0x38) + iVar9 * 4);
            unaff_r5 = (int *)(uint)(*(byte *)(iVar9 + 0xb) >> 6);
            if (unaff_r5 != (int *)0x2) {
              if (unaff_r5 != (int *)0x3) {
                if (unaff_r5 == (int *)0x1) goto code_r0x0c2396d4;
                goto code_r0x0c239876;
              }
              if (1 < (*(uint *)(iVar9 + 8) & 0x3fffffff)) goto code_r0x0c239876;
            }
          }
        }
        uVar13 = uVar13 + 1;
        piVar11 = piVar11 + 2;
      } while (uVar13 < uVar8);
    }
    FUN_0c210570(param_1 + 1,uVar3);
    piVar11 = piStack_34;
    piVar4 = (int *)piVar19[8];
    if (piVar4 != (int *)0x0) {
      piVar14 = (int *)0x0;
      do {
        iVar9 = param_4[1];
        if (iVar9 != 0) {
          piVar6 = (int *)*param_1;
          if (iVar9 < 0) {
code_r0x0c23991c:
            if ((int)((uint)*(byte *)((int)param_4 + 3) << 0x1b) < 0) {
              if (0xf < *(byte *)((int)param_4 + 3) >> 2) goto code_r0x0c239aa0;
              FUN_0c22d03c(param_1);
              puVar5 = (undefined4 *)(piVar11[5] + (int)piVar14 * 8);
              iVar9 = FUN_0c238c50(param_1,extraout_r1_05,*puVar5,puVar5[1]);
              if (iVar9 != 0) goto code_r0x0c239992;
              piVar4 = (int *)piVar19[8];
            }
          }
          else {
            unaff_r5 = *(int **)(*(int *)(piVar6[4] + 0x38) + iVar9 * 4);
            bVar2 = *(byte *)((int)unaff_r5 + 0xb) >> 6;
            if (bVar2 != 2) {
              if (bVar2 != 3) {
                if (bVar2 == 1) goto code_r0x0c23991c;
code_r0x0c239876:
                FUN_0ca47fd4();
                do {
                  uVar21 = FUN_0ca9d318();
                  uVar3 = (uint)((ulonglong)uVar21 >> 0x20);
                  piVar6 = (int *)uVar21;
                  uVar8 = uVar3 & 0x7fffffff;
                  iVar9 = (0x7ff00000 - uVar8) - (uint)(piVar6 > unaff_r5);
                  if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(piVar6 <= unaff_r5)) {
                    piVar11 = (int *)(uVar3 + 0x8007fff4);
                  }
                  else {
code_r0x0c239ac2:
                    piVar6 = (int *)0x0;
                    piVar11 = (int *)0xfffffff4;
                  }
                  do {
                    uVar22 = FUN_0c2242c0(piVar14,iVar9,piStack_34,param_4,piVar6,piVar11);
                    iVar9 = (int)(uVar22 >> 0x20);
                    piVar14 = (int *)uVar22;
                    if (iVar9 == 6) goto code_r0x0c239992;
                    iVar15 = FUN_0c238c50(param_1,iVar9,piVar14,iVar9);
                    iVar16 = *param_1;
                    if ((0xfffffff4ffffffff < uVar22) &&
                       (iVar20 = *piVar14, *piVar14 = iVar20 + -1, iVar20 + -1 < 1)) {
                      iStack_40 = iVar15;
                      FUN_0c2149a4(*(undefined4 *)(iVar16 + 0x10),iVar15,piVar14,iVar9);
                      iVar15 = iStack_40;
                    }
                    if (iVar15 != 0) goto code_r0x0c239992;
                    piVar6 = (int *)((int)piVar19 + 1);
                    piVar11 = (int *)((int)unaff_r10 + (uint)((int *)0xfffffffe < piVar19));
                    iVar9 = 0;
                    ppiVar17 = ppiStack_3c;
                    if (unaff_r5 == piVar11 && piStack_38 == piVar6) goto code_r0x0c239618;
code_r0x0c2395b2:
                    piVar14 = (int *)*param_1;
                    piVar19 = piVar6;
                    unaff_r10 = piVar11;
                  } while (-1 < (int)piVar6);
                } while( true );
              }
              if (1 < (unaff_r5[2] & 0x3fffffffU)) goto code_r0x0c239876;
            }
          }
        }
        piVar14 = (int *)((int)piVar14 + 1);
        param_4 = param_4 + 2;
      } while (piVar14 < piVar4);
    }
    ppiVar17 = (int **)0x0;
    goto code_r0x0c239482;
  case 2:
    piVar14 = param_1 + 1;
    if ((*(char *)((int)param_1 + 0x1d) == '\0') ||
       ((int)((uint)*(byte *)((int)piStack_34 + 5) << 0x1f) < 0)) {
      FUN_0c276e3c(piVar14,9);
      ppiVar17 = (int **)0x0;
    }
    else {
      FUN_0c276e3c(piVar14,0xd);
      ppiVar17 = (int **)0x1;
    }
    iVar9 = FUN_0c2241fc(*param_1,&piStack_30,piStack_34,param_4);
    if (iVar9 == 0) {
      piStack_38 = piStack_30;
      FUN_0c210570(piVar14,piStack_30);
      if (piStack_30 != (int *)0x0) {
        unaff_r5 = (int *)0x0;
        piVar6 = (int *)0x0;
        piVar11 = (int *)0x0;
        iVar9 = extraout_r1_03;
        ppiStack_3c = ppiVar17;
        goto code_r0x0c2395b2;
      }
code_r0x0c239618:
      if (ppiVar17 == (int **)0x0) goto code_r0x0c239482;
      uVar21 = FUN_0c223e3c(*param_1,0x72,piStack_34,param_4,0x72);
      iVar9 = (int)((ulonglong)uVar21 >> 0x20);
      if (iVar9 != 6) {
        uVar23 = FUN_0c238c50(param_1,iVar9,(int)uVar21,iVar9);
        iVar15 = (int)uVar23;
        FUN_0c214a60(*param_1,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,iVar9);
        if (iVar15 != 0) {
          iVar15 = 1;
        }
        ppiVar17 = (int **)-iVar15;
        goto code_r0x0c239482;
      }
    }
code_r0x0c239992:
    ppiVar17 = (int **)0xffffffff;
    goto code_r0x0c239482;
  default:
    if (*(ushort *)((int)piStack_34 + 6) - 0x15 < 9) {
      piVar14 = param_1 + 1;
      iVar9 = piStack_34[8];
      FUN_0c276e3c(piVar14,0x10);
      FUN_0c276e3c(piVar14,*(short *)((int)piVar19 + 6) - 0x15U & 0xff);
      FUN_0c210570(piVar14,piVar19[10]);
      FUN_0c210570(piVar14,*(undefined4 *)(iVar9 + 0x10));
      iVar9 = FUN_0c238c50(param_1,extraout_r1_01,*(undefined4 *)(iVar9 + 0xc),0xffffffff);
      if (iVar9 == 0) {
        *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
        return 0;
      }
      goto code_r0x0c239aa8;
    }
    uVar10 = 0x2cbe292c;
    break;
  case 4:
  case 5:
  case 6:
    uVar10 = 0x14;
    goto code_r0x0c239466;
  case 10:
    uVar10 = 0x13;
code_r0x0c239466:
    FUN_0c276e3c(param_1 + 1,uVar10);
    iVar9 = FUN_0c238c50(param_1,extraout_r1_02,piStack_34[8],piStack_34[9]);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    ppiVar17 = (int **)-iVar9;
code_r0x0c239482:
    *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
    return (int)ppiVar17;
  case 0x13:
    puVar5 = (undefined4 *)piStack_34[8];
    if (*(char *)(puVar5 + 1) == '\0') {
      param_1 = param_1 + 1;
      FUN_0c276e3c(param_1,0x11);
      FUN_0c210570(param_1,*puVar5);
      FUN_0c276d7c(param_1,puVar5[2],*puVar5);
      *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
      return 0;
    }
    uVar10 = 0x2cbe23f8;
    break;
  case 0x14:
    if (*(char *)((int)param_1 + 0x1e) != '\0') {
      param_4 = (int *)piStack_34[8];
      piVar19 = (int *)(uint)*(byte *)(param_4 + 1);
      if (piVar19 != (int *)0x0) {
        FUN_0ca3dfe4(0x2cbe1774,0x8878,0);
        iVar9 = extraout_r1_06;
        goto code_r0x0c239ac2;
      }
      piVar14 = param_1 + 1;
      FUN_0c276e3c(piVar14,0x12);
      FUN_0c210570(piVar14,*param_4);
      piStack_30 = (int *)param_4[2];
      piStack_2c = (int *)0x0;
      if ((char)param_1[7] != '\0') {
        piStack_2c = (int *)((uint)piStack_30 >> 8 & 0xff00 | (uint)piStack_30 >> 0x18 |
                             (int)piStack_30 << 0x18 | ((uint)piStack_30 & 0xff00) << 8);
        piStack_30 = (int *)0x0;
      }
      FUN_0c276d7c(piVar14,&piStack_30,8);
      iVar15 = param_1[0xf];
      iVar9 = iVar15 + 1;
      if (param_1[0x10] < iVar9) {
        iVar9 = FUN_0c22cbf0(*param_1,param_1 + 0xe,4,param_1 + 0x10,iVar9);
        if (iVar9 != 0) goto code_r0x0c239aa8;
        iVar15 = param_1[0xf];
        iVar9 = iVar15 + 1;
      }
      param_1[0xf] = iVar9;
      *(int *)(param_1[0xe] + iVar15 * 4) = param_4[2];
      *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
      return 0;
    }
    piVar14 = (int *)*param_1;
    goto LAB_0c238d06;
  }
  piVar6 = (int *)*param_1;
code_r0x0c239aa4:
  FUN_0c22687c(piVar6,uVar10);
code_r0x0c239aa8:
  *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
  return -1;
code_r0x0c239aa0:
  uVar10 = 0x2cbe2908;
  goto code_r0x0c239aa4;
}


