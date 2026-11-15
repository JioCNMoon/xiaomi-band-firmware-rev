//  @ 0xc43677c  (thumb)

void FUN_0c43677c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r5;
  uint uVar11;
  int unaff_r7;
  uint uVar12;
  int unaff_r11;
  uint uVar13;
  char in_NG;
  char in_OV;
  bool bVar14;
  uint uStack00000000;
  uint uStack00000018;
  undefined4 uStack00000020;
  undefined4 uStack00000024;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack0000003c;
  undefined4 uStack00000044;
  
  if (in_NG == in_OV) {
    param_3 = 0;
  }
  uStack0000002c = *(undefined4 *)(unaff_r7 + 0x18);
  *(char *)(unaff_r7 + 200) = (char)param_3;
  uStack00000020 = *(undefined4 *)(unaff_r7 + 0xb8);
  uStack00000024 = *(undefined4 *)(unaff_r7 + 0xbc);
  uStack00000018 = (uint)*(byte *)(unaff_r7 + 0xb0);
  uStack00000000 = 1;
  uStack00000028 = param_4;
  uStack00000030 = param_3;
  uStack0000003c = param_1;
  uStack00000044 = param_1;
  func_0x0c06b0e8(6,0x2c76e3b8,0x2c6d1b07,0x2c76fea6);
  uVar12 = 0;
  uVar9 = 1;
  pcVar6 = (char *)(unaff_r7 + 0x98);
  do {
    if (*pcVar6 != '\0') {
      iVar3 = *(int *)(pcVar6 + 0xc);
      bVar14 = *(uint *)(unaff_r7 + 0x1c) < *(uint *)(pcVar6 + 8);
      if ((int)((unaff_r11 - iVar3) - (uint)bVar14) < 0 !=
          (SBORROW4(unaff_r11,iVar3) != SBORROW4(unaff_r11 - iVar3,(uint)bVar14))) break;
      uVar12 = uVar9 & 0xff;
    }
    uVar9 = uVar9 + 1;
    pcVar6 = pcVar6 + 0x18;
  } while (uVar9 != 4);
  uStack00000000 = uVar12;
  func_0x0c06b0e8(6,0x2c76e422,0x2c6d1b07,0x2c76fea6);
  *(undefined1 *)(unaff_r5 + 0x164) = 1;
  func_0x0c4349c0(unaff_r7 + 0x68,0,0x2c);
  uVar9 = 0;
  iVar3 = unaff_r5;
  do {
    uVar5 = 3;
    uVar10 = uVar12 + uVar9 & 0xff;
    uVar7 = uVar10 % 3;
    cVar1 = *(char *)(uVar7 * 0x18 + unaff_r7 + 0x98);
    *(char *)(iVar3 + 0x129) = cVar1;
    if (cVar1 == '\0') {
      *(undefined1 *)(unaff_r5 + 0x164) = 0;
    }
    else {
      if ((uVar7 != 1) && (uVar5 = (char)uVar7, uVar7 != 2)) {
        uVar5 = 1;
      }
      *(undefined1 *)(iVar3 + 0x128) = uVar5;
      uVar13 = *(uint *)(unaff_r5 + 0x4c);
      uVar10 = (int)(short)(uVar10 / 3) * (int)(short)(ushort)*(byte *)(unaff_r5 + 0x45) * 0x15180;
      iVar8 = uVar7 * 0x18 + unaff_r7 + 0xe0;
      uVar7 = uVar10 + *(uint *)(iVar8 + -0x40);
      iVar4 = *(int *)(iVar8 + -0x3c) +
              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(iVar8 + -0x40));
      uVar11 = uVar10 + *(uint *)(iVar8 + -0x38);
      iVar8 = *(int *)(iVar8 + -0x34) +
              ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,*(uint *)(iVar8 + -0x38));
      *(uint *)(unaff_r7 + 0x28) = uVar7;
      *(int *)(unaff_r7 + 0x2c) = iVar4;
      *(uint *)(unaff_r7 + 0x30) = uVar11;
      *(int *)(unaff_r7 + 0x34) = iVar8;
      uVar2 = func_0x0c486984(uVar7 - uVar13,iVar4 - (uint)(uVar7 < uVar13),0x15180,0);
      *(undefined4 *)(iVar3 + 0x124) = uVar2;
      uVar2 = func_0x0c486984(uVar11 - uVar13,iVar8 - (uint)(uVar11 < uVar13),0x15180,0);
      *(undefined4 *)(iVar3 + 0x120) = uVar2;
      func_0x0c06e72c(unaff_r7 + 0x28,unaff_r7 + 0x68);
      *(int *)(iVar3 + 0x110) = *(int *)(unaff_r7 + 0x78) + 1;
      *(undefined4 *)(iVar3 + 0x114) = *(undefined4 *)(unaff_r7 + 0x74);
      func_0x0c06e72c(unaff_r7 + 0x30,unaff_r7 + 0x68);
      uStack00000018 = *(uint *)(unaff_r7 + 0x74);
      *(int *)(iVar3 + 0x118) = *(int *)(unaff_r7 + 0x78) + 1;
      *(uint *)(iVar3 + 0x11c) = uStack00000018;
      uStack00000000 = uVar9;
      func_0x0c06b0e8(6,0x2c76e447,0x2c6d1b07,0x2c76fea6);
    }
    uVar9 = uVar9 + 1;
    iVar3 = iVar3 + 0x1c;
  } while (uVar9 != 3);
  func_0x0c29b8a0();
  func_0x0c29f3b0();
  FUN_0c4360dc();
  func_0x0c06b0e8(6,0x2c76e4ec,0x2c6d1b07,0x2c770013);
  return;
}


