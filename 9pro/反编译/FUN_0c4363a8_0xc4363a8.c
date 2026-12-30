// FUN_0c4363a8 @ 0xc4363a8  (thumb)

void FUN_0c4363a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  char *pcVar8;
  uint uVar9;
  uint unaff_r4;
  int unaff_r5;
  uint uVar10;
  int unaff_r6;
  int unaff_r7;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  int unaff_r10;
  uint unaff_r11;
  uint uVar16;
  bool bVar17;
  undefined8 unaff_d8;
  
  while( true ) {
    uVar2 = FUN_0c486984(param_1,param_2,0x15180,param_4);
    iVar12 = 0x2d - unaff_r6;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    FUN_0c06b0e8(6,0x2c76e315,0x2c6d1b07,0x2c76ffc7);
    if (-1 < (int)(unaff_r4 + iVar12)) {
      if ((*(int *)(unaff_r7 + 0x1c) == 0) && (*(uint *)(unaff_r7 + 0x18) < 0x30)) {
        uVar2 = FUN_0c29facc();
        *(undefined4 *)(unaff_r7 + 8) = uVar2;
        iVar3 = FUN_0c29fb0c();
        iVar15 = *(int *)(unaff_r7 + 0x1c);
        iVar3 = iVar12 + iVar3;
        do {
          iVar4 = iVar3 + iVar15;
          iVar15 = iVar15 + 1;
          *(int *)(unaff_r7 + 4) = iVar3;
          FUN_0c29b880(iVar4,3,0);
          iVar3 = *(int *)(unaff_r7 + 4);
        } while (iVar15 != 10);
        FUN_0c29b880(*(int *)(unaff_r7 + 8) + iVar12,2,0);
      }
      iVar3 = *(int *)(unaff_r7 + 0xc);
      for (iVar15 = 0; iVar15 <= unaff_r6 - iVar3; iVar15 = iVar15 + 1) {
        FUN_0c29b880(iVar12 + iVar15,1,0);
      }
    }
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -1;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0x14;
    if (*(int *)(unaff_r7 + 0x1c) < 0) break;
    uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x14) + -0xc);
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x14) + -8);
    FUN_0c06b0e8(6,0x2c76e2d3,0x2c6d1b07,0x2c76ffc7);
    unaff_r6 = FUN_0c486984(unaff_r11 - uVar10,
                            *(int *)(unaff_r7 + 0x10) - (uint)(unaff_r11 < uVar10),0x15180,0);
    param_1 = unaff_r11 - uVar11;
    param_2 = *(int *)(unaff_r7 + 0x10) - (uint)(unaff_r11 < uVar11);
    param_4 = 0;
  }
  uVar10 = *(uint *)(unaff_r5 + 0x48);
  if (*(char *)(unaff_r5 + 1) == '\0') {
    uVar10 = unaff_r4 * 0x15180 + uVar10;
  }
  if ((int)(uint)(unaff_r11 + 0x3ca500 < uVar10) <=
      (int)(*(int *)(unaff_r7 + 0x10) + (uint)(0xffc35aff < unaff_r11))) {
    if (-(int)((ulonglong)unaff_d8 >> 0x20) < (int)(uint)(uVar10 < (uint)unaff_d8)) {
      iVar12 = FUN_0c486984();
      iVar3 = FUN_0c486984(uVar10,0,0xfffeae80,0xffffffff);
      iVar3 = (iVar3 + iVar12) - unaff_r4 * ((iVar3 + iVar12) / (int)unaff_r4);
      iVar12 = -iVar3;
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4 - 10;
      for (iVar15 = 0; iVar15 <= (iVar3 + 0x5b) / (int)unaff_r4; iVar15 = iVar15 + 1) {
        for (iVar4 = 0; iVar4 < (int)unaff_r4; iVar4 = iVar4 + 1) {
          iVar14 = iVar4 + iVar12;
          if (*(uint *)(unaff_r7 + 0x18) < 0x30) {
            if (unaff_r4 < 0x14) {
              if (iVar4 < 10) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                FUN_0c29b880(iVar14,3,1);
                iVar14 = *(int *)(unaff_r7 + 0x14);
              }
              bVar17 = iVar4 == 5;
            }
            else {
              if ((iVar4 <= *(int *)(unaff_r7 + 0x1c)) && ((int)(unaff_r4 - 0x13) <= iVar4)) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                FUN_0c29b880(iVar14,3,1);
                iVar14 = *(int *)(unaff_r7 + 0x14);
              }
              bVar17 = iVar4 == unaff_r4 - 0xe;
            }
            if (bVar17) {
              *(int *)(unaff_r7 + 0x14) = iVar14;
              FUN_0c29b880(iVar14,2,1);
              iVar14 = *(int *)(unaff_r7 + 0x14);
            }
          }
          if (iVar4 < unaff_r10) {
            FUN_0c29b880(iVar14,1);
          }
        }
        iVar12 = iVar12 + unaff_r4;
      }
    }
    else {
      iVar12 = FUN_0c486984(uVar10,0,0x15180,0);
      iVar3 = FUN_0c486984();
      iVar12 = iVar12 + iVar3;
      iVar3 = 0x5b - iVar12;
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4 - 10;
      for (iVar15 = 0; iVar15 <= iVar3 / (int)unaff_r4; iVar15 = iVar15 + 1) {
        for (iVar4 = 0; iVar4 < (int)unaff_r4; iVar4 = iVar4 + 1) {
          iVar14 = iVar4 + iVar12;
          if (*(uint *)(unaff_r7 + 0x18) < 0x30) {
            if (unaff_r4 < 0x14) {
              if (iVar4 < 10) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                FUN_0c29b880(iVar14,3,1);
                iVar14 = *(int *)(unaff_r7 + 0x14);
              }
              bVar17 = iVar4 == 5;
            }
            else {
              if ((iVar4 <= *(int *)(unaff_r7 + 0x1c)) && ((int)(unaff_r4 - 0x13) <= iVar4)) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                FUN_0c29b880(iVar14,3,1);
                iVar14 = *(int *)(unaff_r7 + 0x14);
              }
              bVar17 = iVar4 == unaff_r4 - 0xe;
            }
            if (bVar17) {
              *(int *)(unaff_r7 + 0x14) = iVar14;
              FUN_0c29b880(iVar14,2,1);
              iVar14 = *(int *)(unaff_r7 + 0x14);
            }
          }
          if (iVar4 < unaff_r10) {
            FUN_0c29b880(iVar14,1);
          }
        }
        iVar12 = iVar12 + unaff_r4;
      }
    }
  }
  FUN_0c29fb44(0x2d,0);
  iVar3 = iRam200cf018;
  iVar12 = iRam200c91e4;
  if ((iRam200cf018 != 0) && (*(char *)(iRam200cf018 + 2) != '\0')) {
    uVar10 = *(uint *)(iRam200cf018 + 0x48);
    if ((uVar10 == 0) ||
       ((*(char *)(iRam200cf018 + 0x45) == '\0' || (*(char *)(iRam200cf018 + 0x44) == '\0')))) {
      FUN_0c06b0e8(3,0x2c6cdb5a,0x2c6d1b07,0x2c76fea6);
      *(undefined1 *)(iVar3 + 2) = 0;
    }
    else {
      puVar13 = (uint *)0x0;
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iRam200cf018 + 0x108);
      for (bVar6 = 0; (int)(uint)bVar6 < iVar12; bVar6 = bVar6 + 1) {
        iVar15 = (uint)bVar6 * 0x14;
        if (*(char *)(iVar15 + 0x200c9245) == '\0') {
          if (*(uint *)(unaff_r7 + 0x1c) < *(uint *)(iVar15 + 0x200c9238)) break;
          puVar13 = (uint *)(iVar15 + 0x200c9238);
        }
      }
      if (puVar13 == (uint *)0x0) {
        uVar2 = 0x2c76e36e;
      }
      else {
        uVar10 = *puVar13;
        uVar2 = 0x2c76e341;
      }
      FUN_0c06b0e8(6,uVar2,0x2c6d1b07,0x2c76fea6);
      uVar11 = (uint)*(byte *)(iVar3 + 0x45) * 0x15180;
      iVar12 = 0;
      do {
        iVar15 = iVar12;
        uVar9 = uVar10;
        uVar10 = uVar11 + uVar9;
        iVar12 = iVar15 + (uint)CARRY4(uVar11,uVar9);
      } while ((int)(uint)(*(uint *)(unaff_r7 + 0x1c) < uVar10) <= -iVar12);
      FUN_0c06b0e8(6,0x2c76e397,0x2c6d1b07,0x2c76fea6);
      func_0x0c4349c0(unaff_r7 + 0x98,0,0x38);
      *(uint *)(unaff_r7 + 0xa0) = uVar9;
      *(int *)(unaff_r7 + 0xa4) = iVar15;
      *(undefined1 *)(unaff_r7 + 0x98) = 1;
      if ((puVar13 == (uint *)0x0) || (iVar12 = 0, iVar15 != 0 || uVar9 != *puVar13)) {
        uVar10 = (*(byte *)(iVar3 + 0x44) - 1) * 0x15180;
        uVar11 = uVar10 + uVar9;
        iVar12 = iVar15 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar9);
      }
      else {
        uVar11 = puVar13[1];
      }
      *(uint *)(unaff_r7 + 0xa8) = uVar11;
      *(int *)(unaff_r7 + 0xac) = iVar12;
      *(undefined1 *)(unaff_r7 + 0xb0) = 1;
      iVar4 = FUN_0c29fb0c(*(undefined1 *)(iVar3 + 0x45));
      uVar10 = iVar4 * 0x15180;
      uVar5 = uVar10 + uVar9;
      iVar14 = iVar15 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar9);
      *(uint *)(unaff_r7 + 0xb8) = uVar5;
      *(int *)(unaff_r7 + 0xbc) = iVar14;
      iVar4 = iVar14 + (uint)(0xfff4227f < uVar5);
      *(uint *)(unaff_r7 + 0xc0) = uVar5 + 0xbdd80;
      *(int *)(unaff_r7 + 0xc4) = iVar4;
      uVar7 = *(undefined1 *)(iVar3 + 0x45);
      *(uint *)(unaff_r7 + 0x10) = uVar5;
      *(int *)(unaff_r7 + 0x18) = iVar4;
      *(uint *)(unaff_r7 + 0x14) = uVar5 + 0xbdd80;
      iVar4 = FUN_0c29facc(uVar7);
      uVar10 = iVar4 * 0x15180;
      iVar4 = *(int *)(unaff_r7 + 0x18);
      uVar5 = uVar10 + uVar9;
      iVar15 = iVar15 + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar9);
      bVar17 = uVar11 < *(uint *)(unaff_r7 + 0x14);
      *(uint *)(unaff_r7 + 0xd0) = uVar5;
      *(int *)(unaff_r7 + 0xd4) = iVar15;
      *(uint *)(unaff_r7 + 0xd8) = uVar5;
      *(int *)(unaff_r7 + 0xdc) = iVar15;
      if ((int)((iVar12 - iVar4) - (uint)bVar17) < 0 ==
          (SBORROW4(iVar12,iVar4) != SBORROW4(iVar12 - iVar4,(uint)bVar17))) {
        *(undefined1 *)(unaff_r7 + 0xb0) = 0;
      }
      else {
        bVar17 = uVar11 < *(uint *)(unaff_r7 + 0x10);
        if ((int)((iVar12 - iVar14) - (uint)bVar17) < 0 ==
            (SBORROW4(iVar12,iVar14) != SBORROW4(iVar12 - iVar14,(uint)bVar17))) {
          *(uint *)(unaff_r7 + 0xb8) = uVar11 + 0x15180;
          *(uint *)(unaff_r7 + 0xbc) = iVar12 + (uint)(0xfffeae7f < uVar11);
        }
      }
      *(bool *)(unaff_r7 + 200) =
           (int)((iVar12 - iVar15) - (uint)(uVar11 < uVar5)) < 0 !=
           (SBORROW4(iVar12,iVar15) != SBORROW4(iVar12 - iVar15,(uint)(uVar11 < uVar5)));
      FUN_0c06b0e8(6,0x2c76e3b8,0x2c6d1b07,0x2c76fea6);
      uVar11 = 0;
      uVar10 = 1;
      pcVar8 = (char *)(unaff_r7 + 0x98);
      do {
        if (*pcVar8 != '\0') {
          if (-*(int *)(pcVar8 + 0xc) <
              (int)(uint)(*(uint *)(unaff_r7 + 0x1c) < *(uint *)(pcVar8 + 8))) break;
          uVar11 = uVar10 & 0xff;
        }
        uVar10 = uVar10 + 1;
        pcVar8 = pcVar8 + 0x18;
      } while (uVar10 != 4);
      FUN_0c06b0e8(6,0x2c76e422,0x2c6d1b07,0x2c76fea6);
      *(undefined1 *)(iVar3 + 0x164) = 1;
      func_0x0c4349c0(unaff_r7 + 0x68,0,0x2c);
      iVar15 = 0;
      iVar12 = iVar3;
      do {
        uVar7 = 3;
        uVar9 = uVar11 + iVar15 & 0xff;
        uVar10 = uVar9 % 3;
        cVar1 = *(char *)(uVar10 * 0x18 + unaff_r7 + 0x98);
        *(char *)(iVar12 + 0x129) = cVar1;
        if (cVar1 == '\0') {
          *(undefined1 *)(iVar3 + 0x164) = 0;
        }
        else {
          if ((uVar10 != 1) && (uVar7 = (char)uVar10, uVar10 != 2)) {
            uVar7 = 1;
          }
          *(undefined1 *)(iVar12 + 0x128) = uVar7;
          uVar16 = *(uint *)(iVar3 + 0x4c);
          uVar9 = (int)(short)(uVar9 / 3) * (int)(short)(ushort)*(byte *)(iVar3 + 0x45) * 0x15180;
          iVar14 = uVar10 * 0x18 + unaff_r7 + 0xe0;
          uVar10 = uVar9 + *(uint *)(iVar14 + -0x40);
          iVar4 = *(int *)(iVar14 + -0x3c) +
                  ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,*(uint *)(iVar14 + -0x40));
          uVar5 = uVar9 + *(uint *)(iVar14 + -0x38);
          iVar14 = *(int *)(iVar14 + -0x34) +
                   ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,*(uint *)(iVar14 + -0x38));
          *(uint *)(unaff_r7 + 0x28) = uVar10;
          *(int *)(unaff_r7 + 0x2c) = iVar4;
          *(uint *)(unaff_r7 + 0x30) = uVar5;
          *(int *)(unaff_r7 + 0x34) = iVar14;
          uVar2 = FUN_0c486984(uVar10 - uVar16,iVar4 - (uint)(uVar10 < uVar16),0x15180,0);
          *(undefined4 *)(iVar12 + 0x124) = uVar2;
          uVar2 = FUN_0c486984(uVar5 - uVar16,iVar14 - (uint)(uVar5 < uVar16),0x15180,0);
          *(undefined4 *)(iVar12 + 0x120) = uVar2;
          FUN_0c06e72c(unaff_r7 + 0x28,unaff_r7 + 0x68);
          *(int *)(iVar12 + 0x110) = *(int *)(unaff_r7 + 0x78) + 1;
          *(undefined4 *)(iVar12 + 0x114) = *(undefined4 *)(unaff_r7 + 0x74);
          FUN_0c06e72c(unaff_r7 + 0x30,unaff_r7 + 0x68);
          uVar2 = *(undefined4 *)(unaff_r7 + 0x74);
          *(int *)(iVar12 + 0x118) = *(int *)(unaff_r7 + 0x78) + 1;
          *(undefined4 *)(iVar12 + 0x11c) = uVar2;
          FUN_0c06b0e8(6,0x2c76e447,0x2c6d1b07,0x2c76fea6);
        }
        iVar15 = iVar15 + 1;
        iVar12 = iVar12 + 0x1c;
      } while (iVar15 != 3);
    }
  }
  FUN_0c29b8a0();
  FUN_0c29f3b0();
  FUN_0c4360dc();
  FUN_0c06b0e8(6,0x2c76e4ec,0x2c6d1b07,0x2c770013);
  return;
}


