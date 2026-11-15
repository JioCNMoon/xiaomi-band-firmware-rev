// system_bt_start_discovery @ 0xc427d0c  (thumb)

void system_bt_start_discovery(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  uint unaff_r4;
  uint uVar11;
  int unaff_r5;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR == '\0') goto LAB_0c427d7a;
  *(int *)(unaff_r7 + 4) = param_1 + 1;
  uVar1 = func_0x0c434888(param_1 + 1);
  func_0x0c0781a8(unaff_r7 + 0xc,*(undefined4 *)(unaff_r7 + 4),uVar1);
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    uVar8 = *(uint *)(unaff_r7 + 0x10);
    pbVar7 = *(byte **)(unaff_r7 + 0x14);
  }
  else {
    uVar8 = (uint)(*(byte *)(unaff_r7 + 0xc) >> 1);
    pbVar7 = (byte *)(unaff_r7 + 0xd);
  }
  pbVar9 = pbVar7 + uVar8;
  for (; pbVar9 != pbVar7; pbVar7 = pbVar7 + 1) {
    bVar6 = *pbVar7;
    if (bVar6 - 0x61 < 0x1a) {
      bVar6 = bVar6 - 0x20;
    }
    *pbVar7 = bVar6;
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
    iVar10 = *(int *)(unaff_r7 + 0x10);
    if (iVar10 == 3) {
      iVar10 = *(int *)(unaff_r7 + 0x14);
LAB_0c427d42:
      iVar2 = FUN_0c4220b4(iVar10,1);
      iVar3 = FUN_0c4220b4(iVar10 + 1);
      uVar11 = unaff_r4 & 0xff0000ff | (iVar2 * 0x11 & 0xffU) << 0x10 | (iVar3 * 0x11 & 0xffU) << 8;
      iVar10 = FUN_0c4220b4(iVar10 + 2,1);
      uVar8 = iVar10 * 0x11;
    }
    else {
      if (iVar10 != 6) {
        if (iVar10 == 4) {
          iVar10 = *(int *)(unaff_r7 + 0x14);
LAB_0c427ddc:
          iVar2 = FUN_0c4220b4(iVar10,1);
          iVar3 = FUN_0c4220b4(iVar10 + 1);
          iVar4 = FUN_0c4220b4(iVar10 + 2,1);
          uVar8 = (iVar2 * 0x11 & 0xffU) << 0x10 | (iVar3 * 0x11 & 0xffU) << 8 |
                  iVar4 * 0x11 & 0xffU;
          iVar10 = FUN_0c4220b4(iVar10 + 3,1);
          iVar10 = iVar10 * 0x11;
        }
        else {
          if (iVar10 != 8) goto LAB_0c427d72;
          iVar10 = *(int *)(unaff_r7 + 0x14);
LAB_0c427e2e:
          uVar8 = FUN_0c4220b4(iVar10,2);
          uVar11 = FUN_0c4220b4(iVar10 + 2);
          uVar5 = FUN_0c4220b4(iVar10 + 4,2);
          uVar8 = (uVar8 & 0xff) << 0x10 | (uVar11 & 0xff) << 8 | uVar5 & 0xff;
          iVar10 = FUN_0c4220b4(iVar10 + 6,2);
        }
        unaff_r4 = uVar8 | iVar10 << 0x18;
        goto LAB_0c427d72;
      }
      iVar10 = *(int *)(unaff_r7 + 0x14);
LAB_0c427daa:
      uVar8 = FUN_0c4220b4(iVar10,2);
      uVar11 = FUN_0c4220b4(iVar10 + 2);
      uVar11 = unaff_r4 & 0xff0000ff | (uVar8 & 0xff) << 0x10 | (uVar11 & 0xff) << 8;
      uVar8 = FUN_0c4220b4(iVar10 + 4,2);
    }
    unaff_r4 = uVar11 & 0xffffff00 | uVar8 & 0xff;
  }
  else {
    bVar6 = *(byte *)(unaff_r7 + 0xc) >> 1;
    if (bVar6 == 3) {
      iVar10 = unaff_r7 + 0xd;
      goto LAB_0c427d42;
    }
    if (bVar6 == 6) {
      iVar10 = unaff_r7 + 0xd;
      goto LAB_0c427daa;
    }
    if (bVar6 == 4) {
      iVar10 = unaff_r7 + 0xd;
      goto LAB_0c427ddc;
    }
    if (bVar6 == 8) {
      iVar10 = unaff_r7 + 0xd;
      goto LAB_0c427e2e;
    }
  }
LAB_0c427d72:
  func_0x0c0761d8(unaff_r7 + 0xc);
LAB_0c427d7a:
  *(uint *)(unaff_r5 + 4) = unaff_r4;
  return;
}


