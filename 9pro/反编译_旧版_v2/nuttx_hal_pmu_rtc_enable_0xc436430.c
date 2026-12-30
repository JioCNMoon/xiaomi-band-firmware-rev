// nuttx_hal_pmu_rtc_enable @ 0xc436430  (thumb)

void nuttx_hal_pmu_rtc_enable(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined1 uVar8;
  char *pcVar9;
  uint uVar10;
  uint unaff_r4;
  int unaff_r5;
  uint uVar11;
  int unaff_r6;
  int unaff_r7;
  uint uVar12;
  int unaff_r8;
  uint *puVar13;
  int iVar14;
  int iVar15;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  uint uVar16;
  bool bVar17;
  undefined8 unaff_d8;
  
code_r0x0c436430:
  func_0x0c29b880(param_1,param_2,param_3);
  unaff_r9 = unaff_r9 + 1;
FUN_0c436424:
  if (unaff_r9 <= unaff_r6) goto code_r0x0c436428;
  while( true ) {
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + -1;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + -0x14;
    if (*(int *)(unaff_r7 + 0x1c) < 0) break;
    uVar11 = *(uint *)(*(int *)(unaff_r7 + 0x14) + -0xc);
    uVar12 = *(uint *)(*(int *)(unaff_r7 + 0x14) + -8);
    func_0x0c06b0e8(6,0x2c76e2d3,0x2c6d1b07,0x2c76ffc7);
    iVar2 = func_0x0c486984(unaff_r11 - uVar11,
                            *(int *)(unaff_r7 + 0x10) - (uint)(unaff_r11 < uVar11),0x15180,0);
    uVar3 = func_0x0c486984(unaff_r11 - uVar12,
                            *(int *)(unaff_r7 + 0x10) - (uint)(unaff_r11 < uVar12),0x15180,0);
    unaff_r8 = 0x2d - iVar2;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
    func_0x0c06b0e8(6,0x2c76e315,0x2c6d1b07,0x2c76ffc7);
    if (-1 < (int)(unaff_r4 + unaff_r8)) goto LAB_0c4363d6;
  }
  uVar11 = *(uint *)(unaff_r5 + 0x48);
  if (*(char *)(unaff_r5 + 1) == '\0') {
    uVar11 = unaff_r4 * 0x15180 + uVar11;
  }
  if ((int)(uint)(unaff_r11 + 0x3ca500 < uVar11) <=
      (int)(*(int *)(unaff_r7 + 0x10) + (uint)(0xffc35aff < unaff_r11))) {
    if (-(int)((ulonglong)unaff_d8 >> 0x20) < (int)(uint)(uVar11 < (uint)unaff_d8)) {
      iVar2 = func_0x0c486984();
      iVar4 = func_0x0c486984(uVar11,0,0xfffeae80,0xffffffff);
      iVar4 = (iVar4 + iVar2) - unaff_r4 * ((iVar4 + iVar2) / (int)unaff_r4);
      iVar2 = -iVar4;
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4 - 10;
      for (iVar15 = 0; iVar15 <= (iVar4 + 0x5b) / (int)unaff_r4; iVar15 = iVar15 + 1) {
        for (iVar5 = 0; iVar5 < (int)unaff_r4; iVar5 = iVar5 + 1) {
          iVar14 = iVar5 + iVar2;
          if (*(uint *)(unaff_r7 + 0x18) < 0x30) {
            if (unaff_r4 < 0x14) {
              if (iVar5 < 10) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                func_0x0c29b880(iVar14,3,1);
                iVar14 = *(int *)(unaff_r7 + 0x14);
              }
              bVar17 = iVar5 == 5;
            }
            else {
              if ((iVar5 <= *(int *)(unaff_r7 + 0x1c)) && ((int)(unaff_r4 - 0x13) <= iVar5)) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                func_0x0c29b880(iVar14,3,1);
                iVar14 = *(int *)(unaff_r7 + 0x14);
              }
              bVar17 = iVar5 == unaff_r4 - 0xe;
            }
            if (bVar17) {
              *(int *)(unaff_r7 + 0x14) = iVar14;
              func_0x0c29b880(iVar14,2,1);
              iVar14 = *(int *)(unaff_r7 + 0x14);
            }
          }
          if (iVar5 < unaff_r10) {
            func_0x0c29b880(iVar14,1);
          }
        }
        iVar2 = iVar2 + unaff_r4;
      }
    }
    else {
      iVar2 = func_0x0c486984(uVar11,0,0x15180,0);
      iVar4 = func_0x0c486984();
      iVar2 = iVar2 + iVar4;
      iVar4 = 0x5b - iVar2;
      *(uint *)(unaff_r7 + 0x1c) = unaff_r4 - 10;
      for (iVar15 = 0; iVar15 <= iVar4 / (int)unaff_r4; iVar15 = iVar15 + 1) {
        for (iVar5 = 0; iVar5 < (int)unaff_r4; iVar5 = iVar5 + 1) {
          iVar14 = iVar5 + iVar2;
          if (*(uint *)(unaff_r7 + 0x18) < 0x30) {
            if (unaff_r4 < 0x14) {
              if (iVar5 < 10) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                func_0x0c29b880(iVar14,3,1);
                iVar14 = *(int *)(unaff_r7 + 0x14);
              }
              bVar17 = iVar5 == 5;
            }
            else {
              if ((iVar5 <= *(int *)(unaff_r7 + 0x1c)) && ((int)(unaff_r4 - 0x13) <= iVar5)) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                func_0x0c29b880(iVar14,3,1);
                iVar14 = *(int *)(unaff_r7 + 0x14);
              }
              bVar17 = iVar5 == unaff_r4 - 0xe;
            }
            if (bVar17) {
              *(int *)(unaff_r7 + 0x14) = iVar14;
              func_0x0c29b880(iVar14,2,1);
              iVar14 = *(int *)(unaff_r7 + 0x14);
            }
          }
          if (iVar5 < unaff_r10) {
            func_0x0c29b880(iVar14,1);
          }
        }
        iVar2 = iVar2 + unaff_r4;
      }
    }
  }
  func_0x0c29fb44(0x2d,0);
  iVar4 = iRam200cf018;
  iVar2 = iRam200c91e4;
  if ((iRam200cf018 == 0) || (*(char *)(iRam200cf018 + 2) == '\0')) goto LAB_0c436192;
  uVar11 = *(uint *)(iRam200cf018 + 0x48);
  if ((uVar11 == 0) ||
     ((*(char *)(iRam200cf018 + 0x45) == '\0' || (*(char *)(iRam200cf018 + 0x44) == '\0')))) {
    func_0x0c06b0e8(3,0x2c6cdb5a,0x2c6d1b07,0x2c76fea6);
    *(undefined1 *)(iVar4 + 2) = 0;
    goto LAB_0c436192;
  }
  puVar13 = (uint *)0x0;
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(iRam200cf018 + 0x108);
  for (bVar7 = 0; (int)(uint)bVar7 < iVar2; bVar7 = bVar7 + 1) {
    iVar15 = (uint)bVar7 * 0x14;
    if (*(char *)(iVar15 + 0x200c9245) == '\0') {
      if (*(uint *)(unaff_r7 + 0x1c) < *(uint *)(iVar15 + 0x200c9238)) break;
      puVar13 = (uint *)(iVar15 + 0x200c9238);
    }
  }
  if (puVar13 == (uint *)0x0) {
    uVar3 = 0x2c76e36e;
  }
  else {
    uVar11 = *puVar13;
    uVar3 = 0x2c76e341;
  }
  func_0x0c06b0e8(6,uVar3,0x2c6d1b07,0x2c76fea6);
  uVar12 = (uint)*(byte *)(iVar4 + 0x45) * 0x15180;
  iVar2 = 0;
  do {
    iVar15 = iVar2;
    uVar10 = uVar11;
    uVar11 = uVar12 + uVar10;
    iVar2 = iVar15 + (uint)CARRY4(uVar12,uVar10);
  } while ((int)(uint)(*(uint *)(unaff_r7 + 0x1c) < uVar11) <= -iVar2);
  func_0x0c06b0e8(6,0x2c76e397,0x2c6d1b07,0x2c76fea6);
  func_0x0c4349c0(unaff_r7 + 0x98,0,0x38);
  *(uint *)(unaff_r7 + 0xa0) = uVar10;
  *(int *)(unaff_r7 + 0xa4) = iVar15;
  *(undefined1 *)(unaff_r7 + 0x98) = 1;
  if ((puVar13 == (uint *)0x0) || (iVar2 = 0, iVar15 != 0 || uVar10 != *puVar13)) {
    uVar11 = (*(byte *)(iVar4 + 0x44) - 1) * 0x15180;
    uVar12 = uVar11 + uVar10;
    iVar2 = iVar15 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
  }
  else {
    uVar12 = puVar13[1];
  }
  *(uint *)(unaff_r7 + 0xa8) = uVar12;
  *(int *)(unaff_r7 + 0xac) = iVar2;
  *(undefined1 *)(unaff_r7 + 0xb0) = 1;
  iVar5 = func_0x0c29fb0c(*(undefined1 *)(iVar4 + 0x45));
  uVar11 = iVar5 * 0x15180;
  uVar6 = uVar11 + uVar10;
  iVar14 = iVar15 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
  *(uint *)(unaff_r7 + 0xb8) = uVar6;
  *(int *)(unaff_r7 + 0xbc) = iVar14;
  iVar5 = iVar14 + (uint)(0xfff4227f < uVar6);
  *(uint *)(unaff_r7 + 0xc0) = uVar6 + 0xbdd80;
  *(int *)(unaff_r7 + 0xc4) = iVar5;
  uVar8 = *(undefined1 *)(iVar4 + 0x45);
  *(uint *)(unaff_r7 + 0x10) = uVar6;
  *(int *)(unaff_r7 + 0x18) = iVar5;
  *(uint *)(unaff_r7 + 0x14) = uVar6 + 0xbdd80;
  iVar5 = func_0x0c29facc(uVar8);
  uVar11 = iVar5 * 0x15180;
  iVar5 = *(int *)(unaff_r7 + 0x18);
  uVar6 = uVar11 + uVar10;
  iVar15 = iVar15 + ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,uVar10);
  bVar17 = uVar12 < *(uint *)(unaff_r7 + 0x14);
  *(uint *)(unaff_r7 + 0xd0) = uVar6;
  *(int *)(unaff_r7 + 0xd4) = iVar15;
  *(uint *)(unaff_r7 + 0xd8) = uVar6;
  *(int *)(unaff_r7 + 0xdc) = iVar15;
  if ((int)((iVar2 - iVar5) - (uint)bVar17) < 0 ==
      (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar17))) {
    *(undefined1 *)(unaff_r7 + 0xb0) = 0;
  }
  else {
    bVar17 = uVar12 < *(uint *)(unaff_r7 + 0x10);
    if ((int)((iVar2 - iVar14) - (uint)bVar17) < 0 ==
        (SBORROW4(iVar2,iVar14) != SBORROW4(iVar2 - iVar14,(uint)bVar17))) {
      *(uint *)(unaff_r7 + 0xb8) = uVar12 + 0x15180;
      *(uint *)(unaff_r7 + 0xbc) = iVar2 + (uint)(0xfffeae7f < uVar12);
    }
  }
  *(bool *)(unaff_r7 + 200) =
       (int)((iVar2 - iVar15) - (uint)(uVar12 < uVar6)) < 0 !=
       (SBORROW4(iVar2,iVar15) != SBORROW4(iVar2 - iVar15,(uint)(uVar12 < uVar6)));
  func_0x0c06b0e8(6,0x2c76e3b8,0x2c6d1b07,0x2c76fea6);
  uVar12 = 0;
  uVar11 = 1;
  pcVar9 = (char *)(unaff_r7 + 0x98);
  do {
    if (*pcVar9 != '\0') {
      if ((int)(uint)(*(uint *)(unaff_r7 + 0x1c) < *(uint *)(pcVar9 + 8)) <= -*(int *)(pcVar9 + 0xc)
         ) {
        uVar12 = uVar11 & 0xff;
        goto LAB_0c4367d8;
      }
      break;
    }
LAB_0c4367d8:
    uVar11 = uVar11 + 1;
    pcVar9 = pcVar9 + 0x18;
  } while (uVar11 != 4);
  func_0x0c06b0e8(6,0x2c76e422,0x2c6d1b07,0x2c76fea6);
  *(undefined1 *)(iVar4 + 0x164) = 1;
  func_0x0c4349c0(unaff_r7 + 0x68,0,0x2c);
  iVar15 = 0;
  iVar2 = iVar4;
  do {
    uVar8 = 3;
    uVar10 = uVar12 + iVar15 & 0xff;
    uVar11 = uVar10 % 3;
    cVar1 = *(char *)(uVar11 * 0x18 + unaff_r7 + 0x98);
    *(char *)(iVar2 + 0x129) = cVar1;
    if (cVar1 == '\0') {
      *(undefined1 *)(iVar4 + 0x164) = 0;
    }
    else {
      if ((uVar11 != 1) && (uVar8 = (char)uVar11, uVar11 != 2)) {
        uVar8 = 1;
      }
      *(undefined1 *)(iVar2 + 0x128) = uVar8;
      uVar16 = *(uint *)(iVar4 + 0x4c);
      uVar10 = (int)(short)(uVar10 / 3) * (int)(short)(ushort)*(byte *)(iVar4 + 0x45) * 0x15180;
      iVar14 = uVar11 * 0x18 + unaff_r7 + 0xe0;
      uVar11 = uVar10 + *(uint *)(iVar14 + -0x40);
      iVar5 = *(int *)(iVar14 + -0x3c) +
              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(iVar14 + -0x40));
      uVar6 = uVar10 + *(uint *)(iVar14 + -0x38);
      iVar14 = *(int *)(iVar14 + -0x34) +
               ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(iVar14 + -0x38));
      *(uint *)(unaff_r7 + 0x28) = uVar11;
      *(int *)(unaff_r7 + 0x2c) = iVar5;
      *(uint *)(unaff_r7 + 0x30) = uVar6;
      *(int *)(unaff_r7 + 0x34) = iVar14;
      uVar3 = func_0x0c486984(uVar11 - uVar16,iVar5 - (uint)(uVar11 < uVar16),0x15180,0);
      *(undefined4 *)(iVar2 + 0x124) = uVar3;
      uVar3 = func_0x0c486984(uVar6 - uVar16,iVar14 - (uint)(uVar6 < uVar16),0x15180,0);
      *(undefined4 *)(iVar2 + 0x120) = uVar3;
      func_0x0c06e72c(unaff_r7 + 0x28,unaff_r7 + 0x68);
      *(int *)(iVar2 + 0x110) = *(int *)(unaff_r7 + 0x78) + 1;
      *(undefined4 *)(iVar2 + 0x114) = *(undefined4 *)(unaff_r7 + 0x74);
      func_0x0c06e72c(unaff_r7 + 0x30,unaff_r7 + 0x68);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x74);
      *(int *)(iVar2 + 0x118) = *(int *)(unaff_r7 + 0x78) + 1;
      *(undefined4 *)(iVar2 + 0x11c) = uVar3;
      func_0x0c06b0e8(6,0x2c76e447,0x2c6d1b07,0x2c76fea6);
    }
    iVar15 = iVar15 + 1;
    iVar2 = iVar2 + 0x1c;
  } while (iVar15 != 3);
LAB_0c436192:
  func_0x0c29b8a0();
  func_0x0c29f3b0();
  FUN_0c4360dc();
  func_0x0c06b0e8(6,0x2c76e4ec,0x2c6d1b07,0x2c770013);
  return;
code_r0x0c436428:
  param_1 = unaff_r8 + unaff_r9;
  param_3 = 0;
  param_2 = 1;
  goto code_r0x0c436430;
LAB_0c4363d6:
  if ((*(int *)(unaff_r7 + 0x1c) == 0) && (*(uint *)(unaff_r7 + 0x18) < 0x30)) {
    uVar3 = func_0x0c29facc();
    *(undefined4 *)(unaff_r7 + 8) = uVar3;
    iVar4 = func_0x0c29fb0c();
    iVar15 = *(int *)(unaff_r7 + 0x1c);
    iVar4 = unaff_r8 + iVar4;
    do {
      iVar5 = iVar4 + iVar15;
      iVar15 = iVar15 + 1;
      *(int *)(unaff_r7 + 4) = iVar4;
      func_0x0c29b880(iVar5,3,0);
      iVar4 = *(int *)(unaff_r7 + 4);
    } while (iVar15 != 10);
    func_0x0c29b880(*(int *)(unaff_r7 + 8) + unaff_r8,2,0);
  }
  unaff_r9 = 0;
  unaff_r6 = iVar2 - *(int *)(unaff_r7 + 0xc);
  goto FUN_0c436424;
}


