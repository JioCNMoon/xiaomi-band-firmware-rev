//  @ 0xc4364bc  (thumb)

void FUN_0c4364bc(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint unaff_r4;
  uint uVar11;
  int unaff_r6;
  int unaff_r7;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  int unaff_r10;
  uint uVar16;
  bool bVar17;
  
  iVar12 = 0x5b - unaff_r6;
  *(uint *)(unaff_r7 + 0x1c) = unaff_r4 - 10;
  for (iVar15 = 0; iVar15 <= iVar12 / (int)unaff_r4; iVar15 = iVar15 + 1) {
    for (iVar3 = 0; iVar3 < (int)unaff_r4; iVar3 = iVar3 + 1) {
      iVar2 = iVar3 + unaff_r6;
      if (*(uint *)(unaff_r7 + 0x18) < 0x30) {
        if (unaff_r4 < 0x14) {
          if (iVar3 < 10) {
            *(int *)(unaff_r7 + 0x14) = iVar2;
            func_0x0c29b880(iVar2,3,1);
            iVar2 = *(int *)(unaff_r7 + 0x14);
          }
          bVar17 = iVar3 == 5;
        }
        else {
          if ((iVar3 <= *(int *)(unaff_r7 + 0x1c)) && ((int)(unaff_r4 - 0x13) <= iVar3)) {
            *(int *)(unaff_r7 + 0x14) = iVar2;
            func_0x0c29b880(iVar2,3,1);
            iVar2 = *(int *)(unaff_r7 + 0x14);
          }
          bVar17 = iVar3 == unaff_r4 - 0xe;
        }
        if (bVar17) {
          *(int *)(unaff_r7 + 0x14) = iVar2;
          func_0x0c29b880(iVar2,2,1);
          iVar2 = *(int *)(unaff_r7 + 0x14);
        }
      }
      if (iVar3 < unaff_r10) {
        func_0x0c29b880(iVar2,1);
      }
    }
    unaff_r6 = unaff_r6 + unaff_r4;
  }
  func_0x0c29fb44(0x2d,0);
  iVar15 = iRam200cf018;
  iVar12 = iRam200c91e4;
  if ((iRam200cf018 != 0) && (*(char *)(iRam200cf018 + 2) != '\0')) {
    uVar11 = *(uint *)(iRam200cf018 + 0x48);
    if ((uVar11 == 0) ||
       ((*(char *)(iRam200cf018 + 0x45) == '\0' || (*(char *)(iRam200cf018 + 0x44) == '\0')))) {
      func_0x0c06b0e8(3,0x2c6cdb5a,0x2c6d1b07,0x2c76fea6);
      *(undefined1 *)(iVar15 + 2) = 0;
    }
    else {
      puVar13 = (uint *)0x0;
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iRam200cf018 + 0x108);
      for (bVar6 = 0; (int)(uint)bVar6 < iVar12; bVar6 = bVar6 + 1) {
        iVar3 = (uint)bVar6 * 0x14;
        if (*(char *)(iVar3 + 0x200c9245) == '\0') {
          if (*(uint *)(unaff_r7 + 0x1c) < *(uint *)(iVar3 + 0x200c9238)) break;
          puVar13 = (uint *)(iVar3 + 0x200c9238);
        }
      }
      if (puVar13 == (uint *)0x0) {
        uVar4 = 0x2c76e36e;
      }
      else {
        uVar11 = *puVar13;
        uVar4 = 0x2c76e341;
      }
      func_0x0c06b0e8(6,uVar4,0x2c6d1b07,0x2c76fea6);
      uVar9 = (uint)*(byte *)(iVar15 + 0x45) * 0x15180;
      iVar12 = 0;
      do {
        iVar3 = iVar12;
        uVar10 = uVar11;
        uVar11 = uVar9 + uVar10;
        iVar12 = iVar3 + (uint)CARRY4(uVar9,uVar10);
      } while ((int)(uint)(*(uint *)(unaff_r7 + 0x1c) < uVar11) <= -iVar12);
      func_0x0c06b0e8(6,0x2c76e397,0x2c6d1b07,0x2c76fea6);
      func_0x0c4349c0(unaff_r7 + 0x98,0,0x38);
      *(uint *)(unaff_r7 + 0xa0) = uVar10;
      *(int *)(unaff_r7 + 0xa4) = iVar3;
      *(undefined1 *)(unaff_r7 + 0x98) = 1;
      if ((puVar13 == (uint *)0x0) || (iVar12 = 0, iVar3 != 0 || uVar10 != *puVar13)) {
        uVar11 = (*(byte *)(iVar15 + 0x44) - 1) * 0x15180;
        uVar9 = uVar11 + uVar10;
        iVar12 = iVar3 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
      }
      else {
        uVar9 = puVar13[1];
      }
      *(uint *)(unaff_r7 + 0xa8) = uVar9;
      *(int *)(unaff_r7 + 0xac) = iVar12;
      *(undefined1 *)(unaff_r7 + 0xb0) = 1;
      iVar2 = func_0x0c29fb0c(*(undefined1 *)(iVar15 + 0x45));
      uVar11 = iVar2 * 0x15180;
      uVar5 = uVar11 + uVar10;
      iVar14 = iVar3 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
      *(uint *)(unaff_r7 + 0xb8) = uVar5;
      *(int *)(unaff_r7 + 0xbc) = iVar14;
      iVar2 = iVar14 + (uint)(0xfff4227f < uVar5);
      *(uint *)(unaff_r7 + 0xc0) = uVar5 + 0xbdd80;
      *(int *)(unaff_r7 + 0xc4) = iVar2;
      uVar7 = *(undefined1 *)(iVar15 + 0x45);
      *(uint *)(unaff_r7 + 0x10) = uVar5;
      *(int *)(unaff_r7 + 0x18) = iVar2;
      *(uint *)(unaff_r7 + 0x14) = uVar5 + 0xbdd80;
      iVar2 = func_0x0c29facc(uVar7);
      uVar11 = iVar2 * 0x15180;
      iVar2 = *(int *)(unaff_r7 + 0x18);
      uVar5 = uVar11 + uVar10;
      iVar3 = iVar3 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
      bVar17 = uVar9 < *(uint *)(unaff_r7 + 0x14);
      *(uint *)(unaff_r7 + 0xd0) = uVar5;
      *(int *)(unaff_r7 + 0xd4) = iVar3;
      *(uint *)(unaff_r7 + 0xd8) = uVar5;
      *(int *)(unaff_r7 + 0xdc) = iVar3;
      if ((int)((iVar12 - iVar2) - (uint)bVar17) < 0 ==
          (SBORROW4(iVar12,iVar2) != SBORROW4(iVar12 - iVar2,(uint)bVar17))) {
        *(undefined1 *)(unaff_r7 + 0xb0) = 0;
      }
      else {
        bVar17 = uVar9 < *(uint *)(unaff_r7 + 0x10);
        if ((int)((iVar12 - iVar14) - (uint)bVar17) < 0 ==
            (SBORROW4(iVar12,iVar14) != SBORROW4(iVar12 - iVar14,(uint)bVar17))) {
          *(uint *)(unaff_r7 + 0xb8) = uVar9 + 0x15180;
          *(uint *)(unaff_r7 + 0xbc) = iVar12 + (uint)(0xfffeae7f < uVar9);
        }
      }
      *(bool *)(unaff_r7 + 200) =
           (int)((iVar12 - iVar3) - (uint)(uVar9 < uVar5)) < 0 !=
           (SBORROW4(iVar12,iVar3) != SBORROW4(iVar12 - iVar3,(uint)(uVar9 < uVar5)));
      func_0x0c06b0e8(6,0x2c76e3b8,0x2c6d1b07,0x2c76fea6);
      uVar9 = 0;
      uVar11 = 1;
      pcVar8 = (char *)(unaff_r7 + 0x98);
      do {
        if (*pcVar8 != '\0') {
          if (-*(int *)(pcVar8 + 0xc) <
              (int)(uint)(*(uint *)(unaff_r7 + 0x1c) < *(uint *)(pcVar8 + 8))) break;
          uVar9 = uVar11 & 0xff;
        }
        uVar11 = uVar11 + 1;
        pcVar8 = pcVar8 + 0x18;
      } while (uVar11 != 4);
      func_0x0c06b0e8(6,0x2c76e422,0x2c6d1b07,0x2c76fea6);
      *(undefined1 *)(iVar15 + 0x164) = 1;
      func_0x0c4349c0(unaff_r7 + 0x68,0,0x2c);
      iVar3 = 0;
      iVar12 = iVar15;
      do {
        uVar7 = 3;
        uVar10 = uVar9 + iVar3 & 0xff;
        uVar11 = uVar10 % 3;
        cVar1 = *(char *)(uVar11 * 0x18 + unaff_r7 + 0x98);
        *(char *)(iVar12 + 0x129) = cVar1;
        if (cVar1 == '\0') {
          *(undefined1 *)(iVar15 + 0x164) = 0;
        }
        else {
          if ((uVar11 != 1) && (uVar7 = (char)uVar11, uVar11 != 2)) {
            uVar7 = 1;
          }
          *(undefined1 *)(iVar12 + 0x128) = uVar7;
          uVar16 = *(uint *)(iVar15 + 0x4c);
          uVar10 = (int)(short)(uVar10 / 3) * (int)(short)(ushort)*(byte *)(iVar15 + 0x45) * 0x15180
          ;
          iVar14 = uVar11 * 0x18 + unaff_r7 + 0xe0;
          uVar11 = uVar10 + *(uint *)(iVar14 + -0x40);
          iVar2 = *(int *)(iVar14 + -0x3c) +
                  ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(iVar14 + -0x40));
          uVar5 = uVar10 + *(uint *)(iVar14 + -0x38);
          iVar14 = *(int *)(iVar14 + -0x34) +
                   ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(iVar14 + -0x38));
          *(uint *)(unaff_r7 + 0x28) = uVar11;
          *(int *)(unaff_r7 + 0x2c) = iVar2;
          *(uint *)(unaff_r7 + 0x30) = uVar5;
          *(int *)(unaff_r7 + 0x34) = iVar14;
          uVar4 = func_0x0c486984(uVar11 - uVar16,iVar2 - (uint)(uVar11 < uVar16),0x15180,0);
          *(undefined4 *)(iVar12 + 0x124) = uVar4;
          uVar4 = func_0x0c486984(uVar5 - uVar16,iVar14 - (uint)(uVar5 < uVar16),0x15180,0);
          *(undefined4 *)(iVar12 + 0x120) = uVar4;
          func_0x0c06e72c(unaff_r7 + 0x28,unaff_r7 + 0x68);
          *(int *)(iVar12 + 0x110) = *(int *)(unaff_r7 + 0x78) + 1;
          *(undefined4 *)(iVar12 + 0x114) = *(undefined4 *)(unaff_r7 + 0x74);
          func_0x0c06e72c(unaff_r7 + 0x30,unaff_r7 + 0x68);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x74);
          *(int *)(iVar12 + 0x118) = *(int *)(unaff_r7 + 0x78) + 1;
          *(undefined4 *)(iVar12 + 0x11c) = uVar4;
          func_0x0c06b0e8(6,0x2c76e447,0x2c6d1b07,0x2c76fea6);
        }
        iVar3 = iVar3 + 1;
        iVar12 = iVar12 + 0x1c;
      } while (iVar3 != 3);
    }
  }
  func_0x0c29b8a0();
  func_0x0c29f3b0();
  FUN_0c4360dc();
  func_0x0c06b0e8(6,0x2c76e4ec,0x2c6d1b07,0x2c770013);
  return;
}


