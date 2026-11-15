//  @ 0xc1d2bdc  (thumb)

void FUN_0c1d2bdc(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined1 uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint uVar31;
  int iStack_54;
  uint uStack_50;
  uint uStack_4c;
  char cStack_40;
  char cStack_3f;
  byte bStack_3e;
  undefined1 uStack_3d;
  undefined1 auStack_3c [4];
  byte abStack_38 [12];
  
  iVar26 = *(int *)(param_1 + 0xc);
  uVar6 = func_0x0c1d967e(*(undefined4 *)(iVar26 + 0x50));
  uVar20 = (uint)*(ushort *)(*(int *)(iVar26 + 0x3c) + 0x24) * 10;
  if (uVar20 < uVar6 || uVar20 - uVar6 == 0) {
    uVar7 = func_0x0c0e10b8();
    iVar24 = *(int *)(iVar26 + 0x3c);
    *(undefined4 *)(iVar26 + 0x50) = uVar7;
    if (*(char *)(iVar24 + 0x27) == '\x02') {
      iVar23 = *(int *)(iVar24 + 0x2c);
      iVar30 = (uint)*(ushort *)(iVar24 + 0x1c) * (uint)*(ushort *)(iVar24 + 0x64a) +
               (uint)*(ushort *)(iVar24 + 0x648);
      iVar15 = *(int *)(iVar24 + 0x30);
      iVar17 = (uint)*(byte *)(iVar24 + 0x650) * 3;
      iVar16 = iVar17 + 4 + iVar15;
      for (iVar27 = 0; iVar27 < (int)(uint)*(ushort *)(iVar24 + 0x64e); iVar27 = iVar27 + 1) {
        iVar18 = iVar30 << 2;
        for (iVar29 = 0; iVar29 < (int)(uint)*(ushort *)(iVar24 + 0x64c); iVar29 = iVar29 + 1) {
          *(undefined1 *)(*(int *)(iVar24 + 0x654) + iVar18) = *(undefined1 *)(iVar16 + 2);
          *(undefined1 *)(*(int *)(iVar24 + 0x654) + iVar18 + 1) = *(undefined1 *)(iVar16 + 1);
          *(undefined1 *)(*(int *)(iVar24 + 0x654) + iVar18 + 2) =
               *(undefined1 *)(iVar15 + iVar17 + 4);
          *(char *)(*(int *)(iVar24 + 0x654) + iVar18 + 3) = -(iVar23 == 0);
          iVar18 = iVar18 + 4;
        }
        iVar30 = iVar30 + (uint)*(ushort *)(iVar24 + 0x1c);
      }
    }
    else if (*(char *)(iVar24 + 0x27) != '\x03') {
      FUN_0c1cf874(iVar24,*(undefined4 *)(iVar24 + 0x654));
    }
    FUN_0c1cfc00(iVar24,&cStack_40,1);
    while (cStack_40 != ',') {
      if (cStack_40 == ';') {
        uVar2 = *(ushort *)(*(int *)(iVar26 + 0x3c) + 0x22);
        if (uVar2 == 1) {
          iVar24 = FUN_0c1c0ad4(iVar26,0x20,0);
          if (iVar24 != 0) {
            return;
          }
          goto LAB_0c1d3084;
        }
        uVar19 = uVar2;
        if (1 < uVar2) {
          uVar19 = uVar2 - 1;
        }
        if (1 < uVar2) {
          *(ushort *)(*(int *)(iVar26 + 0x3c) + 0x22) = uVar19;
        }
        iVar24 = *(int *)(iVar26 + 0x3c);
        uVar7 = *(undefined4 *)(iVar24 + 0x18);
        goto LAB_0c1d2d8c;
      }
      if (cStack_40 != '!') goto LAB_0c1d3084;
      FUN_0c1cfc00(iVar24,&cStack_3f,1);
      if (cStack_3f == -2) {
        if (*(int *)(iVar24 + 0x640) != 0) {
          uVar8 = FUN_0c1cfcf6(iVar24,0,1);
          (**(code **)(iVar24 + 0x640))(iVar24);
          uVar7 = 0;
LAB_0c1d2f02:
          FUN_0c1cfcf6(iVar24,uVar8,uVar7);
        }
LAB_0c1d2f08:
        FUN_0c1cfd28(iVar24);
      }
      else if (cStack_3f == -1) {
        FUN_0c1cfcf6(iVar24,1);
        FUN_0c1cfc00(iVar24,abStack_38,8);
        FUN_0c1cfc00(iVar24,auStack_3c,3);
        iVar17 = func_0x0c066608(abStack_38,0x2c682a1d,8);
        if (iVar17 != 0) {
          if (*(int *)(iVar24 + 0x644) != 0) {
            uVar8 = FUN_0c1cfcf6(iVar24,0,1);
            (**(code **)(iVar24 + 0x644))(iVar24,abStack_38,auStack_3c);
            goto LAB_0c1d2efa;
          }
          goto LAB_0c1d2f08;
        }
        FUN_0c1cfcf6(iVar24,2,1);
        uVar5 = FUN_0c1cfc2a(iVar24);
        *(undefined2 *)(iVar24 + 0x22) = uVar5;
LAB_0c1d2f52:
        FUN_0c1cfcf6(iVar24,1);
      }
      else {
        if (cStack_3f == '\x01') {
          if (*(int *)(iVar24 + 0x63c) == 0) {
            uVar8 = 0xd;
            uVar7 = 1;
          }
          else {
            FUN_0c1cfcf6(iVar24,1);
            uVar7 = FUN_0c1cfc2a(iVar24);
            uVar11 = FUN_0c1cfc2a(iVar24);
            uVar12 = FUN_0c1cfc2a(iVar24);
            uVar13 = FUN_0c1cfc2a(iVar24);
            FUN_0c1cfc00(iVar24,&bStack_3e,1);
            FUN_0c1cfc00(iVar24,&uStack_3d,1);
            FUN_0c1cfc00(iVar24,auStack_3c,1);
            FUN_0c1cfc00(iVar24,abStack_38,1);
            uVar8 = FUN_0c1cfcf6(iVar24,0,1);
            (**(code **)(iVar24 + 0x63c))
                      (iVar24,uVar7,uVar11,uVar12,uVar13,bStack_3e,uStack_3d,auStack_3c[0],
                       abStack_38[0]);
LAB_0c1d2efa:
            uVar7 = 0;
          }
          goto LAB_0c1d2f02;
        }
        if (cStack_3f == -7) {
          FUN_0c1cfcf6(iVar24,1);
          FUN_0c1cfc00(iVar24,abStack_38,1);
          uVar6 = (uint)abStack_38[0];
          *(byte *)(iVar24 + 0x27) = (byte)((uVar6 << 0x1c) >> 0x1e);
          *(uint *)(iVar24 + 0x28) = uVar6 & 2;
          *(uint *)(iVar24 + 0x2c) = uVar6 & 1;
          uVar5 = FUN_0c1cfc2a(iVar24);
          *(undefined2 *)(iVar24 + 0x24) = uVar5;
          FUN_0c1cfc00(iVar24,iVar24 + 0x26,1);
          goto LAB_0c1d2f52;
        }
        func_0x0c1d97ec(2,0x2c6829bd,0x11d,0x2c682bdf,0x2c682a26,cStack_3f);
      }
      FUN_0c1cfc00(iVar24,&cStack_40,1);
    }
    uVar5 = FUN_0c1cfc2a(iVar24);
    *(undefined2 *)(iVar24 + 0x648) = uVar5;
    uVar5 = FUN_0c1cfc2a(iVar24);
    *(undefined2 *)(iVar24 + 0x64a) = uVar5;
    uVar5 = FUN_0c1cfc2a(iVar24);
    *(undefined2 *)(iVar24 + 0x64c) = uVar5;
    uVar5 = FUN_0c1cfc2a(iVar24);
    *(undefined2 *)(iVar24 + 0x64e) = uVar5;
    FUN_0c1cfc00(iVar24,&bStack_3e,1);
    if ((int)((uint)bStack_3e << 0x18) < 0) {
      iVar17 = (bStack_3e & 7) + 1;
      *(int *)(iVar24 + 0x34) = 1 << iVar17;
      FUN_0c1cfc00(iVar24,iVar24 + 0x38,3 << iVar17);
      iVar17 = iVar24 + 0x34;
    }
    else {
      iVar17 = iVar24 + 0x338;
    }
    *(int *)(iVar24 + 0x30) = iVar17;
    FUN_0c1cfc00(iVar24,abStack_38,1);
    uVar8 = FUN_0c1cfcf6(iVar24,0,1);
    FUN_0c1cfd28(iVar24);
    uVar7 = FUN_0c1cfcf6(iVar24,0,1);
    FUN_0c1cfcf6(iVar24,uVar8,0);
    uVar6 = 1 << (uint)abStack_38[0];
    uVar20 = uVar6 & 0xffff;
    uVar21 = uVar20 + 1 & 0xffff;
    uVar22 = abStack_38[0] + 1;
    iVar17 = 1 << (uVar22 & 0xff);
    if (iVar17 < 0x100) {
      iVar17 = 0x100;
    }
    piVar9 = (int *)func_0x0c1d78e8(iVar17 * 6 + 0xc);
    if (piVar9 != (int *)0x0) {
      piVar9[1] = uVar6 + 2;
      piVar9[2] = (int)(piVar9 + 3);
      *piVar9 = iVar17;
      for (iVar17 = 0; iVar17 < (int)uVar6; iVar17 = iVar17 + 1) {
        iVar16 = piVar9[2] + iVar17 * 6;
        *(undefined2 *)(piVar9[2] + iVar17 * 6) = 1;
        *(char *)(iVar16 + 4) = (char)iVar17;
        *(undefined2 *)(iVar16 + 2) = 0xfff;
      }
    }
    uVar25 = 0;
    auStack_3c[0] = 0;
    uStack_3d = 0;
    uVar10 = FUN_0c1cfc48(iVar24,uVar22,&uStack_3d,auStack_3c,abStack_38);
    bVar3 = false;
    uVar2 = *(ushort *)(iVar24 + 0x64c);
    uVar19 = *(ushort *)(iVar24 + 0x64e);
    iStack_54 = 0;
    uStack_50 = 0;
    bVar4 = false;
    uStack_4c = uVar22;
    while (piVar14 = piVar9, iStack_54 < (int)((uint)uVar19 * (uint)uVar2)) {
      if (uVar20 == uVar10) {
        piVar9[1] = uVar6 + 2;
        bVar4 = false;
        uStack_4c = uVar22;
      }
      else if (!bVar4) {
        iVar17 = piVar9[1];
        if (iVar17 == *piVar9) {
          *piVar9 = iVar17 * 2;
          piVar14 = (int *)func_0x0c1d998c(piVar9,iVar17 * 0xc + 0xc);
          if (piVar14 == (int *)0x0) {
            func_0x0c1d8498(piVar9);
            goto LAB_0c1d3084;
          }
          piVar14[2] = (int)(piVar14 + 3);
        }
        iVar17 = piVar14[2] + piVar14[1] * 6;
        *(short *)(piVar14[2] + piVar14[1] * 6) = (short)uStack_50 + 1;
        *(short *)(iVar17 + 2) = (short)uVar10;
        *(undefined1 *)(iVar17 + 4) = uVar25;
        uVar10 = piVar14[1];
        uVar28 = uVar10 + 1;
        piVar14[1] = uVar28;
        if (uVar28 == 0x1000) {
          bVar3 = false;
          bVar4 = true;
        }
        else if ((uVar10 & uVar28) == 0) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
      }
      uVar10 = FUN_0c1cfc48(iVar24,uStack_4c,&uStack_3d,auStack_3c,abStack_38);
      piVar9 = piVar14;
      if (uVar20 != uVar10) {
        if ((uVar21 == uVar10) || (uVar10 == 0x1000)) break;
        if (bVar3) {
          uStack_4c = uStack_4c + 1;
        }
        iVar17 = piVar14[2] + uVar10 * 6;
        uStack_50 = (uint)*(ushort *)(piVar14[2] + uVar10 * 6);
        uVar25 = *(undefined1 *)(iVar17 + 4);
        uVar1 = *(ushort *)(iVar17 + 2);
        uVar28 = uStack_50;
        for (iVar17 = 0; iVar17 < (int)uStack_50; iVar17 = iVar17 + 1) {
          iVar23 = uVar28 + iStack_54 + -1;
          iVar30 = iVar23 / (int)(uint)*(ushort *)(iVar24 + 0x64c);
          iVar16 = (uint)*(ushort *)(iVar24 + 0x64c) * iVar30;
          if ((bStack_3e & 0x40) != 0) {
            uVar28 = (uint)*(ushort *)(iVar24 + 0x64e);
            iVar15 = uVar28 - 1;
            if (iVar15 < 0) {
              iVar15 = uVar28 + 6;
            }
            iVar15 = (iVar15 >> 3) + 1;
            if (iVar30 < iVar15) {
              iVar30 = iVar30 << 3;
            }
            else {
              iVar30 = iVar30 - iVar15;
              iVar15 = uVar28 - 5;
              if (iVar15 < 0) {
                iVar15 = uVar28 + 2;
              }
              iVar15 = (iVar15 >> 3) + 1;
              if (iVar30 < iVar15) {
                iVar30 = iVar30 * 8 + 4;
              }
              else {
                iVar30 = iVar30 - iVar15;
                uVar31 = uVar28 - 3;
                if ((int)(uVar28 - 3) < 0) {
                  uVar31 = uVar28;
                }
                iVar15 = ((int)uVar31 >> 2) + 1;
                if (iVar30 < iVar15) {
                  iVar30 = iVar30 * 4 + 2;
                }
                else {
                  iVar30 = (iVar30 - iVar15) * 2 + 1;
                }
              }
            }
          }
          *(undefined1 *)
           ((uint)*(ushort *)(iVar24 + 0x1c) * ((uint)*(ushort *)(iVar24 + 0x64a) + iVar30) +
            *(int *)(iVar24 + 0x658) + (iVar23 - iVar16) + (uint)*(ushort *)(iVar24 + 0x648)) =
               uVar25;
          if (uVar1 == 0xfff) break;
          iVar30 = (uint)uVar1 * 6;
          iVar16 = piVar14[2] + iVar30;
          uVar25 = *(undefined1 *)(iVar16 + 4);
          uVar28 = (uint)*(ushort *)(piVar14[2] + iVar30);
          uVar1 = *(ushort *)(iVar16 + 2);
        }
        iStack_54 = iStack_54 + uStack_50;
        if (((int)uVar10 < piVar14[1] + -1) && (!bVar4)) {
          *(undefined1 *)(piVar14[1] * 6 + piVar14[2] + -2) = uVar25;
        }
      }
    }
    func_0x0c1d8498(piVar14);
    if (uVar21 == uVar10) {
      FUN_0c1cfc00(iVar24,&uStack_3d,1);
    }
LAB_0c1d2d8c:
    FUN_0c1cfcf6(iVar24,uVar7,0);
LAB_0c1d3084:
    FUN_0c1cf874(*(undefined4 *)(iVar26 + 0x3c),*(undefined4 *)(iVar26 + 0x4c));
    uorb_wrist_tilt_handler(*(undefined4 *)(iVar26 + 0x24));
    FUN_0c1bb38a(iVar26);
  }
  return;
}


