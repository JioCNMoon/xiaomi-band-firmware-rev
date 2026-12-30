// FUN_0c1dd308 @ 0xc1dd308  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c1dd308(int *param_1,undefined4 param_2,int *param_3,int *param_4)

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
  undefined4 uVar8;
  int extraout_r1_03;
  int extraout_r1_04;
  uint uVar9;
  int iVar10;
  undefined4 extraout_r1_05;
  int extraout_r1_06;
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
    FUN_0c1cfd50(piVar14,0x2cb3a954);
    return -1;
  }
  if (0x11 < (int)param_4 + 0xbU) {
    FUN_0c21a21c(param_1 + 1,6);
    param_4 = param_4 + 0x1ffe0003;
    piStack_30 = piStack_34;
    piStack_2c = param_4;
    if ((char)param_1[7] != '\0') {
      piStack_2c = (int *)((int)piStack_34 << 0x18 | ((uint)piStack_34 >> 8 & 0xff) << 0x10 |
                           ((uint)piStack_34 >> 0x10 & 0xff) << 8 | (uint)piStack_34 >> 0x18);
      piStack_30 = (int *)((int)param_4 * 0x1000000 | ((uint)param_4 >> 8 & 0xff) << 0x10 |
                           ((uint)param_4 >> 0x10 & 0xff) << 8 | (uint)param_4 >> 0x18);
    }
    FUN_0c21a158(param_1 + 1,&piStack_30,8);
    return 0;
  }
  if (param_4 < (int *)0x4) {
    switch(param_4) {
    case (int *)0x1:
      FUN_0c21a21c(param_1 + 1,(int)param_3 + 3U & 0xff);
      return 0;
    case (int *)0x2:
      FUN_0c21a21c(param_1 + 1,1);
      return 0;
    case (int *)0x3:
      FUN_0c21a21c(param_1 + 1,2);
      return 0;
    default:
      FUN_0c21a21c(param_1 + 1,5);
      FUN_0c1b3df8(param_1 + 1,(int)piStack_34 >> 0x1f ^ (int)piStack_34 << 1);
      return 0;
    }
  }
  if (param_4 < (int *)0xfffffff9) goto LAB_0c1dd3be;
  switch(param_4) {
  case (int *)0xfffffff9:
    piVar14 = param_1 + 1;
    FUN_0c21a21c(piVar14,7);
    uVar3 = piStack_34[1] << 1;
    uVar9 = (uint)(*(byte *)((int)piStack_34 + 7) >> 7) | uVar3 & 0x7f;
    while (uVar3 = uVar3 >> 7, uVar3 != 0) {
      FUN_0c21a21c(piVar14,uVar9 | 0x80);
      uVar9 = uVar3 & 0x7f;
    }
    FUN_0c21a21c(piVar14,uVar9);
    piVar19 = piStack_34;
    if (*(char *)((int)piStack_34 + 7) < '\0') {
      if ((piStack_34[1] & 0x7fffffffU) == 0) {
        return 0;
      }
      iVar10 = 0;
      puVar18 = (ushort *)((int)piStack_34 + 0xe);
      do {
        puVar18 = puVar18 + 1;
        uVar12 = *puVar18;
        if ((char)param_1[7] != '\0') {
          uVar12 = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        }
        piStack_30 = (int *)CONCAT22(piStack_30._2_2_,uVar12);
        FUN_0c21a158(piVar14,&piStack_30,2);
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)(piVar19[1] & 0x7fffffffU));
      return 0;
    }
    FUN_0c21a158(piVar14,piStack_34 + 4,piStack_34[1] & 0x7fffffff);
    return 0;
  case (int *)0xfffffffd:
    if (*(char *)((int)param_1 + 0x1d) != '\0') {
      piVar6 = param_1 + 1;
      FUN_0c21a21c(piVar6,0xf);
      piVar14 = piStack_34;
      FUN_0c1d0a1c(param_1,piStack_34[1]);
      FUN_0c1b3df8(piVar6,piVar14[5]);
      piVar19 = piStack_34;
      if (0 < piVar14[5]) {
        iVar10 = 0;
        do {
          FUN_0c1d0a1c(param_1,*(undefined4 *)(piVar19[4] + iVar10 * 8));
          iVar10 = iVar10 + 1;
        } while (iVar10 < piVar19[5]);
      }
      piVar14 = piStack_34;
      FUN_0c1b3df8(piVar6,piStack_34[8]);
      piVar19 = piStack_34;
      if (0 < piVar14[8]) {
        iVar10 = 0;
        do {
          iVar15 = piVar19[7];
          iVar16 = iVar15 + iVar10 * 0x14;
          FUN_0c21a21c(piVar6,*(undefined1 *)(iVar16 + 8));
          uVar9 = *(uint *)(iVar15 + iVar10 * 0x14);
          uVar3 = uVar9 & 0x7f;
          if (*(char *)(iVar16 + 8) == '\0') {
            while (uVar9 = uVar9 >> 7, uVar9 != 0) {
              FUN_0c21a21c(piVar6,uVar3 | 0x80);
              uVar3 = uVar9 & 0x7f;
            }
            FUN_0c21a21c(piVar6,uVar3);
          }
          else {
            while (uVar9 = uVar9 >> 7, uVar9 != 0) {
              FUN_0c21a21c(piVar6,uVar3 | 0x80);
              uVar3 = uVar9 & 0x7f;
            }
            FUN_0c21a21c(piVar6,uVar3);
            FUN_0c1d0a1c(param_1,*(undefined4 *)(iVar16 + 0xc));
          }
          FUN_0c1d0a1c(param_1,*(undefined4 *)(iVar16 + 0x10));
          iVar10 = iVar10 + 1;
        } while (iVar10 < piVar19[8]);
      }
      piVar14 = piStack_34;
      FUN_0c1b3df8(piVar6,piStack_34[0xb]);
      piVar19 = piStack_34;
      if (0 < piVar14[0xb]) {
        iVar10 = 0;
        do {
          uVar3 = *(uint *)(piVar19[10] + iVar10 * 4);
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c21a21c(piVar6,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c21a21c(piVar6,uVar3 & 0x7f);
          iVar10 = iVar10 + 1;
        } while (iVar10 < piVar19[0xb]);
      }
      piVar14 = piStack_34;
      FUN_0c1b3df8(piVar6,piStack_34[0xe]);
      piVar19 = piStack_34;
      uVar8 = extraout_r1;
      if (0 < piVar14[0xe]) {
        iVar10 = 0;
        do {
          iVar15 = piVar19[0xd];
          iVar16 = iVar15 + iVar10 * 0xc;
          uVar3 = *(uint *)(iVar15 + iVar10 * 0xc);
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c21a21c(piVar6,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c21a21c(piVar6,uVar3 & 0x7f);
          FUN_0c1d0a1c(param_1,*(undefined4 *)(iVar16 + 4));
          uVar3 = *(uint *)(iVar16 + 8);
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c21a21c(piVar6,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c21a21c(piVar6,uVar3 & 0x7f);
          iVar10 = iVar10 + 1;
          uVar8 = extraout_r1_00;
        } while (iVar10 < piVar19[0xe]);
      }
      iVar10 = FUN_0c1dd308(param_1,uVar8,piStack_34[0x12],piStack_34[0x13]);
      if (iVar10 != 0) {
        iVar10 = 1;
      }
      return -iVar10;
    }
  default:
LAB_0c1dd3be:
    FUN_0c1cfd50(piVar14,_fP,param_4);
    return -1;
  case (int *)0xfffffffe:
    if (*(char *)((int)param_1 + 0x1d) == '\0') goto LAB_0c1dd3be;
    piVar14 = param_1 + 1;
    FUN_0c21a21c(piVar14,0xe);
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
    FUN_0c21a158(piVar14,ppiStack_3c,2);
    piVar19 = piStack_34;
    FUN_0c21a21c(piVar14,(char)piStack_34[4]);
    FUN_0c1d0a1c(param_1,piVar19[7]);
    uVar12 = *(ushort *)(piVar19 + 10);
    uVar7 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      FUN_0c21a21c(piVar14,uVar7 | 0x80);
      uVar7 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        FUN_0c21a21c(piVar14,uVar7 | 0x80);
        uVar7 = uVar12 >> 0xe;
      }
    }
    FUN_0c21a21c(piVar14,uVar7);
    uVar12 = *(ushort *)((int)piStack_34 + 0x2a);
    uVar7 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      FUN_0c21a21c(piVar14,uVar7 | 0x80);
      uVar7 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        FUN_0c21a21c(piVar14,uVar7 | 0x80);
        uVar7 = uVar12 >> 0xe;
      }
    }
    FUN_0c21a21c(piVar14,uVar7);
    uVar12 = *(ushort *)(piStack_34 + 0xb);
    uVar7 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      FUN_0c21a21c(piVar14,uVar7 | 0x80);
      uVar7 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        FUN_0c21a21c(piVar14,uVar7 | 0x80);
        uVar7 = uVar12 >> 0xe;
      }
    }
    FUN_0c21a21c(piVar14,uVar7);
    uVar12 = *(ushort *)((int)piStack_34 + 0x2e);
    uVar7 = uVar12 & 0x7f;
    if (uVar12 >> 7 != 0) {
      FUN_0c21a21c(piVar14,uVar7 | 0x80);
      uVar7 = uVar12 >> 7 & 0x7f;
      if (uVar12 >> 0xe != 0) {
        FUN_0c21a21c(piVar14,uVar7 | 0x80);
        uVar7 = uVar12 >> 0xe;
      }
    }
    FUN_0c21a21c(piVar14,uVar7);
    uVar3 = piStack_34[0xf];
    while( true ) {
      if (uVar3 >> 7 == 0) break;
      FUN_0c21a21c(piVar14,uVar3 & 0x7f | 0x80);
      uVar3 = uVar3 >> 7;
    }
    FUN_0c21a21c(piVar14,uVar3 & 0x7f);
    uVar3 = piStack_34[0xe];
    while( true ) {
      if (uVar3 >> 7 == 0) break;
      FUN_0c21a21c(piVar14,uVar3 & 0x7f | 0x80);
      uVar3 = uVar3 >> 7;
    }
    FUN_0c21a21c(piVar14,uVar3 & 0x7f);
    uVar3 = piStack_34[6];
    while( true ) {
      if (uVar3 >> 7 == 0) break;
      FUN_0c21a21c(piVar14,uVar3 & 0x7f | 0x80);
      uVar3 = uVar3 >> 7;
    }
    FUN_0c21a21c(piVar14,uVar3 & 0x7f);
    if (piStack_34[8] == 0) {
      FUN_0c21a21c(piVar14);
    }
    else {
      uVar9 = (uint)*(ushort *)(piStack_34 + 10) + (uint)*(ushort *)((int)piStack_34 + 0x2a);
      uVar3 = uVar9 & 0x7f;
      if (uVar9 >> 7 != 0) {
        FUN_0c21a21c(piVar14,uVar3 | 0x80);
        uVar3 = uVar9 >> 7 & 0x7f;
        if (uVar9 >> 0xe != 0) {
          FUN_0c21a21c(piVar14,uVar3 | 0x80);
          uVar3 = uVar9 >> 0xe;
        }
      }
      FUN_0c21a21c(piVar14,uVar3);
      piVar19 = piStack_34;
      if ((uint)*(ushort *)(piStack_34 + 10) + (uint)*(ushort *)((int)piStack_34 + 0x2a) != 0) {
        iVar10 = 0;
        do {
          iVar15 = piVar19[8] + iVar10 * 0x10;
          FUN_0c1d0a1c(param_1,*(undefined4 *)(piVar19[8] + iVar10 * 0x10));
          uVar3 = *(uint *)(iVar15 + 4);
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c21a21c(piVar14,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c21a21c(piVar14,uVar3 & 0x7f);
          uVar3 = *(int *)(iVar15 + 8) + 1;
          while( true ) {
            if (uVar3 >> 7 == 0) break;
            FUN_0c21a21c(piVar14,uVar3 & 0x7f | 0x80);
            uVar3 = uVar3 >> 7;
          }
          FUN_0c21a21c(piVar14,uVar3 & 0x7f);
          uVar3 = (uint)*(byte *)(iVar15 + 0xc);
          FUN_0c21a21c(piVar14,(uVar3 & 3) << 4 | (uVar3 << 0x19) >> 0x1c | ((uVar3 << 0x1d) >> 0x1f) << 6);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)((uint)*(ushort *)(piVar19 + 10) +
                               (uint)*(ushort *)((int)piVar19 + 0x2a)));
      }
    }
    piVar19 = piStack_34;
    if (0 < piStack_34[0xf]) {
      iVar10 = 0;
      piStack_38 = param_1;
      do {
        iVar16 = piVar19[9];
        iVar15 = iVar16 + iVar10 * 8;
        FUN_0c1d0a1c(piStack_38,*(undefined4 *)(iVar15 + 4));
        uVar12 = *(ushort *)(iVar15 + 2);
        uVar7 = uVar12 & 0x7f;
        if (uVar12 >> 7 != 0) {
          FUN_0c21a21c(piVar14,uVar7 | 0x80);
          uVar7 = uVar12 >> 7 & 0x7f;
          if (uVar12 >> 0xe != 0) {
            FUN_0c21a21c(piVar14,uVar7 | 0x80);
            uVar7 = uVar12 >> 0xe;
          }
        }
        FUN_0c21a21c(piVar14,uVar7);
        FUN_0c21a21c(piVar14,*(undefined1 *)(iVar16 + iVar10 * 8));
        iVar10 = iVar10 + 1;
        param_1 = piStack_38;
      } while (iVar10 < piVar19[0xf]);
    }
    iVar16 = *param_1;
    iVar20 = piStack_34[6];
    iVar15 = piStack_34[5];
    iVar10 = (*(code *)**(undefined4 **)(iVar16 + 0x10))(*(undefined4 **)(iVar16 + 0x10) + 4,iVar20)
    ;
    if (iVar10 == 0) {
      iVar10 = *(int *)(iVar16 + 0x10);
      if (*(char *)(iVar10 + 0x88) != '\0') {
        return -1;
      }
      *(undefined1 *)(iVar10 + 0x88) = 1;
      FUN_0c1cfd50(iVar16,0x2cb4f760);
      *(undefined1 *)(iVar10 + 0x88) = 0;
      if (*(code **)(iVar10 + 0xdc) == (code *)0x0) {
        return -1;
      }
      (**(code **)(iVar10 + 0xdc))(iVar16);
      return -1;
    }
    func_0x0c4c8db0(iVar10,iVar15,iVar20);
    if ((char)param_1[0x16] == '\0') {
      if (iVar20 < 1) goto code_r0x0c1dd9ca;
      iVar15 = 0;
      piStack_38 = piVar14;
      do {
        uVar3 = (uint)*(byte *)(iVar10 + iVar15);
        if (0xb1 < uVar3) {
          uVar3 = uVar3 + 0xf;
        }
        bVar2 = *(byte *)(uVar3 * 4 + 0x2cce9038);
        if (*(byte *)(uVar3 * 4 + 0x2cce903b) - 0x17 < 5) {
          iVar16 = FUN_0c1d096c(param_1,ppiStack_3c,*(undefined4 *)(iVar10 + iVar15 + 1));
          if (iVar16 != 0) {
            (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,iVar10);
            return -1;
          }
          *(int **)(iVar10 + iVar15 + 1) = piStack_30;
        }
        iVar15 = iVar15 + (uint)bVar2;
      } while (iVar15 < iVar20);
      piVar14 = piStack_38;
      if ((char)param_1[7] == '\0') goto code_r0x0c1dd9ca;
    }
    else if (((char)param_1[7] == '\0') || (iVar20 < 1)) goto code_r0x0c1dd9ca;
    iVar15 = 0;
    do {
      uVar3 = (uint)*(byte *)(iVar10 + iVar15);
      if (0xb1 < uVar3) {
        uVar3 = uVar3 + 0xf;
      }
      cVar1 = *(char *)(uVar3 * 4 + 0x2cce903b);
      bVar2 = *(byte *)(uVar3 * 4 + 0x2cce9038);
      switch(cVar1) {
      case '\n':
      case '\v':
      case '\f':
      case '\r':
      case '\x10':
      case '\x11':
      case '\x12':
        uVar12 = *(ushort *)(iVar10 + iVar15 + 1);
        *(ushort *)(iVar10 + iVar15 + 1) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        break;
      case '\x0f':
        uVar12 = *(ushort *)(iVar10 + iVar15 + 1);
        *(ushort *)(iVar10 + iVar15 + 1) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        uVar12 = *(ushort *)(iVar10 + iVar15 + 3);
        *(ushort *)(iVar10 + iVar15 + 3) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        break;
      case '\x13':
      case '\x14':
      case '\x15':
      case '\x16':
      case '\x17':
      case '\x18':
        uVar3 = *(uint *)(iVar10 + iVar15 + 1);
        *(uint *)(iVar10 + iVar15 + 1) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        break;
      case '\x19':
      case '\x1c':
        uVar3 = *(uint *)(iVar10 + iVar15 + 1);
        *(uint *)(iVar10 + iVar15 + 1) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar12 = *(ushort *)(iVar10 + iVar15 + 5);
        *(ushort *)(iVar10 + iVar15 + 5) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        break;
      case '\x1a':
      case '\x1b':
        uVar3 = *(uint *)(iVar10 + iVar15 + 1);
        *(uint *)(iVar10 + iVar15 + 1) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(iVar10 + iVar15 + 5);
        *(uint *)(iVar10 + iVar15 + 5) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        if (cVar1 == '\x1b') {
          uVar12 = *(ushort *)(iVar10 + iVar15 + 9);
          *(ushort *)(iVar10 + iVar15 + 9) = (ushort)((uVar12 & 0xff) << 8) | uVar12 >> 8;
        }
      }
      iVar15 = iVar15 + (uint)bVar2;
    } while (iVar15 < iVar20);
code_r0x0c1dd9ca:
    FUN_0c21a158(piVar14,iVar10,iVar20);
    (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,iVar10);
    piVar19 = piStack_34;
    iVar10 = (uint)*(byte *)((int)piStack_34 + 0x12) << 0x1d;
    if (iVar10 < 0) {
      FUN_0c1d0a1c(param_1,piStack_34[0x10]);
      uVar3 = piVar19[0x11];
      while( true ) {
        if (uVar3 >> 7 == 0) break;
        FUN_0c21a21c(piVar14,uVar3 & 0x7f | 0x80);
        uVar3 = uVar3 >> 7;
      }
      FUN_0c21a21c(piVar14,uVar3 & 0x7f);
      uVar3 = piStack_34[0x13];
      while( true ) {
        if (uVar3 >> 7 == 0) break;
        FUN_0c21a21c(piVar14,uVar3 & 0x7f | 0x80);
        uVar3 = uVar3 >> 7;
      }
      FUN_0c21a21c(piVar14,uVar3 & 0x7f);
      FUN_0c21a158(piVar14,piStack_34[0x14],piStack_34[0x13]);
      iVar10 = extraout_r1_04;
    }
    piVar14 = piStack_34;
    if (0 < piStack_34[0xe]) {
      iVar15 = 0;
      do {
        puVar5 = (undefined4 *)(piVar14[0xd] + iVar15 * 8);
        uVar21 = FUN_0c1dd308(param_1,iVar10,*puVar5,puVar5[1]);
        iVar10 = (int)((ulonglong)uVar21 >> 0x20);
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
        ActResBP(piVar14,_FUN_0c1de1ec);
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
              FUN_0c21a21c(param_1 + 1,0x15);
              FUN_0c1b3df8(param_1 + 1,piStack_34);
              return 0;
            }
            break;
          }
          piStack_34 = *(int **)(param_1[0x11] + (int)piStack_34 * 8 + 4);
        } while (piStack_34 != (int *)0xffffffff);
      }
      uVar9 = uVar3 + 1;
      piStack_34 = param_3;
      if (param_1[0x13] < (int)uVar9) {
        iVar10 = FUN_0c1d05bc(piVar14,param_1 + 0x11,8,param_1 + 0x13,uVar9);
        if (iVar10 != 0) {
          return -1;
        }
        uVar3 = param_1[0x12];
        uVar9 = uVar3 + 1;
      }
      uVar13 = param_1[0x15];
      if (uVar13 <= uVar9) {
        if (uVar13 < 4) {
          uVar13 = 4;
        }
        for (; uVar13 <= uVar3; uVar13 = uVar13 * 2) {
        }
        puVar5 = (undefined4 *)FUN_0c1d3ac4(piVar14,uVar13 << 2);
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
          uVar9 = 1;
          uVar3 = 0;
        }
        else {
          piVar14 = (int *)param_1[0x11];
          uVar3 = uVar13 - 1 & *piVar14 * 0xc5b;
          piVar14[1] = *(int *)(param_1[0x14] + uVar3 * 4);
          *(undefined4 *)(param_1[0x14] + uVar3 * 4) = 0;
          uVar3 = param_1[0x12];
          if (1 < uVar3) {
            uVar9 = 1;
            do {
              uVar3 = *(int *)(param_1[0x11] + uVar9 * 8) * 0xc5b & param_1[0x15] - 1U;
              *(undefined4 *)(param_1[0x11] + uVar9 * 8 + 4) =
                   *(undefined4 *)(param_1[0x14] + uVar3 * 4);
              *(uint *)(param_1[0x14] + uVar3 * 4) = uVar9;
              uVar3 = param_1[0x12];
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar3);
          }
          uVar13 = param_1[0x15];
          uVar9 = uVar3 + 1;
        }
      }
      param_1[0x12] = uVar9;
      iVar10 = param_1[0x11];
      *(int **)(iVar10 + uVar3 * 8) = piStack_34;
      uVar9 = uVar13 - 1 & (int)piStack_34 * 0xc5b;
      *(undefined4 *)(iVar10 + uVar3 * 8 + 4) = *(undefined4 *)(param_1[0x14] + uVar9 * 4);
      *(int *)(param_1[0x14] + uVar9 * 4) = param_1[0x12] + -1;
      unaff_r5 = piStack_34;
    }
  }
  piVar19 = piStack_34;
  switch((uint)*(ushort *)((int)piStack_34 + 6)) {
  case 1:
    FUN_0c21a21c(param_1 + 1,8);
    piVar19 = (int *)piStack_34[4];
    uVar9 = piVar19[8];
    param_4 = piVar19 + 0xc;
    uVar3 = uVar9;
    if (uVar9 != 0) {
      uVar13 = 0;
      uVar3 = 0;
      piVar11 = param_4;
      do {
        iVar10 = piVar11[1];
        if (iVar10 != 0) {
          piVar6 = (int *)*param_1;
          if (iVar10 < 0) {
code_r0x0c1ddd8c:
            if ((int)((uint)*(byte *)((int)piVar11 + 3) << 0x1b) < 0) {
              uVar8 = _system_message;
              if (0xf < *(byte *)((int)piVar11 + 3) >> 2) goto code_r0x0c1de150;
              uVar3 = uVar3 + 1;
            }
          }
          else {
            iVar10 = *(int *)(*(int *)(piVar6[4] + 0x38) + iVar10 * 4);
            unaff_r5 = (int *)(uint)(*(byte *)(iVar10 + 0xb) >> 6);
            if (unaff_r5 != (int *)0x2) {
              piVar14 = piVar6;
              if (unaff_r5 != (int *)0x3) {
                if (unaff_r5 == (int *)0x1) goto code_r0x0c1ddd8c;
                goto code_r0x0c1ddf22;
              }
              if (1 < (*(uint *)(iVar10 + 8) & 0x3fffffff)) goto code_r0x0c1ddf22;
            }
          }
        }
        uVar13 = uVar13 + 1;
        piVar11 = piVar11 + 2;
      } while (uVar13 < uVar9);
    }
    FUN_0c1b3df8(param_1 + 1,uVar3);
    piVar11 = piStack_34;
    piVar4 = (int *)piVar19[8];
    if (piVar4 != (int *)0x0) {
      piVar14 = (int *)0x0;
      do {
        iVar10 = param_4[1];
        if (iVar10 != 0) {
          piVar6 = (int *)*param_1;
          if (iVar10 < 0) {
code_r0x0c1ddfc8:
            if ((int)((uint)*(byte *)((int)param_4 + 3) << 0x1b) < 0) {
              uVar8 = _system_message;
              if (0xf < *(byte *)((int)param_4 + 3) >> 2) goto code_r0x0c1de150;
              FUN_0c1d0a1c(param_1);
              puVar5 = (undefined4 *)(piVar11[5] + (int)piVar14 * 8);
              iVar10 = FUN_0c1dd308(param_1,extraout_r1_05,*puVar5,puVar5[1]);
              if (iVar10 != 0) goto code_r0x0c1de03e;
              piVar4 = (int *)piVar19[8];
            }
          }
          else {
            unaff_r5 = *(int **)(*(int *)(piVar6[4] + 0x38) + iVar10 * 4);
            bVar2 = *(byte *)((int)unaff_r5 + 0xb) >> 6;
            if (bVar2 != 2) {
              if (bVar2 != 3) {
                if (bVar2 == 1) goto code_r0x0c1ddfc8;
code_r0x0c1ddf22:
                heapcheck();
                do {
                  uVar21 = FUN_0c67ddb8();
                  uVar3 = (uint)((ulonglong)uVar21 >> 0x20);
                  piVar6 = (int *)uVar21;
                  uVar9 = uVar3 & 0x7fffffff;
                  iVar10 = (0x7ff00000 - uVar9) - (uint)(piVar6 > unaff_r5);
                  if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(piVar6 <= unaff_r5)) {
                    piVar11 = (int *)(uVar3 + 0x8007fff4);
                  }
                  else {
code_r0x0c1de16e:
                    piVar6 = (int *)0x0;
                    piVar11 = (int *)0xfffffff4;
                  }
                  do {
                    uVar22 = FUN_0c1c7bf8(piVar14,iVar10,piStack_34,param_4,piVar6,piVar11);
                    iVar10 = (int)(uVar22 >> 0x20);
                    piVar14 = (int *)uVar22;
                    if (iVar10 == 6) goto code_r0x0c1de03e;
                    iVar15 = FUN_0c1dd308(param_1,iVar10,piVar14,iVar10);
                    iVar16 = *param_1;
                    if ((0xfffffff4ffffffff < uVar22) &&
                       (iVar20 = *piVar14, *piVar14 = iVar20 + -1, iVar20 + -1 < 1)) {
                      iStack_40 = iVar15;
                      FUN_0c1b81e0(*(undefined4 *)(iVar16 + 0x10),iVar15,piVar14,iVar10);
                      iVar15 = iStack_40;
                    }
                    if (iVar15 != 0) goto code_r0x0c1de03e;
                    piVar6 = (int *)((int)piVar19 + 1);
                    piVar11 = (int *)((int)unaff_r10 + (uint)((int *)0xfffffffe < piVar19));
                    iVar10 = 0;
                    ppiVar17 = ppiStack_3c;
                    if (unaff_r5 == piVar11 && piStack_38 == piVar6) goto code_r0x0c1ddcd0;
code_r0x0c1ddc6a:
                    piVar14 = (int *)*param_1;
                    piVar19 = piVar6;
                    unaff_r10 = piVar11;
                  } while (-1 < (int)piVar6);
                } while( true );
              }
              if (1 < (unaff_r5[2] & 0x3fffffffU)) goto code_r0x0c1ddf22;
            }
          }
        }
        piVar14 = (int *)((int)piVar14 + 1);
        param_4 = param_4 + 2;
      } while (piVar14 < piVar4);
    }
    ppiVar17 = (int **)0x0;
    goto code_r0x0c1ddb3a;
  case 2:
    piVar14 = param_1 + 1;
    if ((*(char *)((int)param_1 + 0x1d) == '\0') ||
       ((int)((uint)*(byte *)((int)piStack_34 + 5) << 0x1f) < 0)) {
      FUN_0c21a21c(piVar14,9);
      ppiVar17 = (int **)0x0;
    }
    else {
      FUN_0c21a21c(piVar14,0xd);
      ppiVar17 = (int **)0x1;
    }
    iVar10 = FUN_0c1c7b34(*param_1,&piStack_30,piStack_34,param_4);
    if (iVar10 == 0) {
      piStack_38 = piStack_30;
      FUN_0c1b3df8(piVar14,piStack_30);
      if (piStack_30 != (int *)0x0) {
        unaff_r5 = (int *)0x0;
        piVar6 = (int *)0x0;
        piVar11 = (int *)0x0;
        iVar10 = extraout_r1_03;
        ppiStack_3c = ppiVar17;
        goto code_r0x0c1ddc6a;
      }
code_r0x0c1ddcd0:
      if (ppiVar17 == (int **)0x0) goto code_r0x0c1ddb3a;
      uVar21 = FUN_0c1c7794(*param_1,0x72,piStack_34,param_4,0x72);
      iVar10 = (int)((ulonglong)uVar21 >> 0x20);
      if (iVar10 != 6) {
        uVar23 = FUN_0c1dd308(param_1,iVar10,(int)uVar21,iVar10);
        iVar15 = (int)uVar23;
        FUN_0c1b8294(*param_1,(int)((ulonglong)uVar23 >> 0x20),(int)uVar21,iVar10);
        if (iVar15 != 0) {
          iVar15 = 1;
        }
        ppiVar17 = (int **)-iVar15;
        goto code_r0x0c1ddb3a;
      }
    }
code_r0x0c1de03e:
    ppiVar17 = (int **)0xffffffff;
    goto code_r0x0c1ddb3a;
  default:
    uVar8 = _Aj;
    if (*(ushort *)((int)piStack_34 + 6) - 0x15 < 9) {
      piVar14 = param_1 + 1;
      iVar10 = piStack_34[8];
      FUN_0c21a21c(piVar14,0x10);
      FUN_0c21a21c(piVar14,*(short *)((int)piVar19 + 6) - 0x15U & 0xff);
      FUN_0c1b3df8(piVar14,piVar19[10]);
      FUN_0c1b3df8(piVar14,*(undefined4 *)(iVar10 + 0x10));
      iVar10 = FUN_0c1dd308(param_1,extraout_r1_01,*(undefined4 *)(iVar10 + 0xc),0xffffffff);
      if (iVar10 == 0) {
        *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
        return 0;
      }
      goto code_r0x0c1de154;
    }
    break;
  case 4:
  case 5:
  case 6:
    uVar8 = 0x14;
    goto code_r0x0c1ddb1e;
  case 10:
    uVar8 = 0x13;
code_r0x0c1ddb1e:
    FUN_0c21a21c(param_1 + 1,uVar8);
    iVar10 = FUN_0c1dd308(param_1,extraout_r1_02,piStack_34[8],piStack_34[9]);
    if (iVar10 != 0) {
      iVar10 = 1;
    }
    ppiVar17 = (int **)-iVar10;
code_r0x0c1ddb3a:
    *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
    return (int)ppiVar17;
  case 0x13:
    puVar5 = (undefined4 *)piStack_34[8];
    if (*(char *)(puVar5 + 1) == '\0') {
      param_1 = param_1 + 1;
      FUN_0c21a21c(param_1,0x11);
      FUN_0c1b3df8(param_1,*puVar5);
      FUN_0c21a158(param_1,puVar5[2],*puVar5);
      *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
      return 0;
    }
    uVar8 = 0x2cb3b05c;
    break;
  case 0x14:
    if (*(char *)((int)param_1 + 0x1e) != '\0') {
      param_4 = (int *)piStack_34[8];
      piVar19 = (int *)(uint)*(byte *)(param_4 + 1);
      if (piVar19 != (int *)0x0) {
        FUN_0c124180(0x2cb3a3ec,0x888e,0);
        iVar10 = extraout_r1_06;
        goto code_r0x0c1de16e;
      }
      piVar14 = param_1 + 1;
      FUN_0c21a21c(piVar14,0x12);
      FUN_0c1b3df8(piVar14,*param_4);
      piStack_30 = (int *)param_4[2];
      piStack_2c = (int *)0x0;
      if ((char)param_1[7] != '\0') {
        piStack_2c = (int *)((uint)piStack_30 >> 8 & 0xff00 | (uint)piStack_30 >> 0x18 |
                             (int)piStack_30 << 0x18 | ((uint)piStack_30 & 0xff00) << 8);
        piStack_30 = (int *)0x0;
      }
      FUN_0c21a158(piVar14,&piStack_30,8);
      iVar15 = param_1[0xf];
      iVar10 = iVar15 + 1;
      if (param_1[0x10] < iVar10) {
        iVar10 = FUN_0c1d05bc(*param_1,param_1 + 0xe,4,param_1 + 0x10,iVar10);
        if (iVar10 != 0) goto code_r0x0c1de154;
        iVar15 = param_1[0xf];
        iVar10 = iVar15 + 1;
      }
      param_1[0xf] = iVar10;
      *(int *)(param_1[0xe] + iVar15 * 4) = param_4[2];
      *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
      return 0;
    }
    piVar14 = (int *)*param_1;
    goto LAB_0c1dd3be;
  }
  piVar6 = (int *)*param_1;
code_r0x0c1de150:
  ActResBP(piVar6,uVar8);
code_r0x0c1de154:
  *(byte *)((int)piStack_34 + 5) = *(byte *)((int)piStack_34 + 5) & 0xbf;
  return -1;
}


