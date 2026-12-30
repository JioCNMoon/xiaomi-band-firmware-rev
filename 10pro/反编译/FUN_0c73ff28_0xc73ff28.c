// FUN_0c73ff28 @ 0xc73ff28  (thumb)

byte FUN_0c73ff28(uint param_1,int param_2,byte *param_3)

{
  ushort *puVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  byte *unaff_r5;
  int unaff_r6;
  int unaff_r9;
  uint uVar9;
  byte *pbVar10;
  char in_ZR;
  bool bVar11;
  
code_r0x0c73ff28:
  if (in_ZR == '\0') {
    if (param_1 == 0) goto LAB_0c73ffda;
  }
  else {
    *(undefined1 *)(unaff_r4 + 0x4e) = 0;
    *(undefined4 *)(unaff_r4 + 0x44) = 0;
    *(undefined2 *)(unaff_r4 + 0x48) = 0;
  }
  bVar5 = 0;
LAB_0c73ff38:
  uVar6 = *(ushort *)(param_3 + 9);
  if (0xfe55 < uVar6) {
    uVar6 = 0xfe56;
  }
  *(ushort *)(unaff_r4 + 0x4a) = uVar6;
  param_3 = param_3 + 0xb;
LAB_0c73fdda:
  if ((unaff_r5 <= param_3) || (uVar8 = (uint)param_3[1], unaff_r5 < param_3 + uVar8)) {
    if (param_2 != 0) {
      return bVar5;
    }
    iVar7 = unaff_r6 * 0x2c + unaff_r4;
    cVar3 = *(char *)(unaff_r4 + 0x21);
    cVar4 = *(char *)(iVar7 + 0x21);
    if (cVar4 != cVar3) {
      if ((*(byte *)(unaff_r4 + 0x20) & 1) != 0) {
        *(char *)(iVar7 + 0x21) = cVar3;
        *(ushort *)(iVar7 + 0x36) = *(ushort *)(iVar7 + 0x36) | 8;
        return bVar5;
      }
      if (cVar4 != '\0') {
        if (cVar4 == '\x03') {
          if (cVar3 != '\0') goto LAB_0c73fedc;
          *(byte *)(unaff_r4 + 0x20) = *(byte *)(unaff_r4 + 0x20) | 1;
        }
        *(char *)(iVar7 + 0x21) = cVar3;
        *(ushort *)(unaff_r6 * 0x2c + unaff_r4 + 0x36) = *(ushort *)(iVar7 + 0x36) | 8;
        return 1;
      }
    }
LAB_0c73fedc:
    *(char *)(unaff_r4 + 0x4d) = cVar4;
    *(char *)(unaff_r4 + 0x21) = cVar4;
    return bVar5;
  }
  bVar2 = *param_3;
  uVar9 = (bVar2 & 0xffffff7f) - 1;
  uVar6 = (ushort)(unaff_r9 << (uVar9 & 0xff)) | *(ushort *)(unaff_r4 + 0x62);
  *(ushort *)(unaff_r4 + 0x62) = uVar6;
  switch(uVar9) {
  case 0:
    pbVar10 = param_3 + uVar8 + 2;
    if (uVar8 != 2) goto LAB_0c73fdfc;
    puVar1 = (ushort *)(param_3 + 2);
    param_3 = pbVar10;
    if (*puVar1 < 0x30) {
      bVar5 = 1;
    }
    else if (bVar5 == 0) {
      *(ushort *)(unaff_r4 + 0x60) = *puVar1;
    }
    goto LAB_0c73fdda;
  case 1:
    *(undefined2 *)(unaff_r4 + 0x66) = *(undefined2 *)(param_3 + 2);
LAB_0c73fdfc:
    param_3 = param_3 + uVar8 + 2;
    goto LAB_0c73fdda;
  case 2:
    param_3 = param_3 + uVar8 + 2;
    goto LAB_0c73fdda;
  case 3:
    if (uVar8 == 9) {
      bVar5 = param_3[2];
      param_1 = (uint)bVar5;
      bVar2 = *(byte *)(unaff_r4 + 0x21);
      if (param_1 == bVar2) {
        *(byte *)(unaff_r4 + 0x4d) = bVar5;
        *(byte *)(unaff_r4 + 0x21) = bVar5;
        if (param_1 == 3) goto LAB_0c73ff58;
        in_ZR = param_1 == 4;
        goto code_r0x0c73ff28;
      }
      if ((*(byte *)(unaff_r4 + 0x20) & 1) != 0) {
        iVar7 = unaff_r6 * 0x2c + unaff_r4;
        *(byte *)(iVar7 + 0x21) = bVar2;
        *(ushort *)(iVar7 + 0x36) = uVar6 | 8;
        return 2;
      }
      if (param_1 == 0) {
        *(byte *)(unaff_r4 + 0x4d) = bVar5;
        *(byte *)(unaff_r4 + 0x21) = bVar5;
LAB_0c73ffda:
        bVar5 = 0;
        param_3 = param_3 + 0xb;
        goto LAB_0c73fdda;
      }
      if (param_1 == 3) {
        if (bVar2 != 0) goto LAB_0c73ff50;
        *(byte *)(unaff_r4 + 0x20) = *(byte *)(unaff_r4 + 0x20) | 1;
      }
      bVar5 = 1;
      *(byte *)(unaff_r4 + 0x4d) = bVar2;
      *(ushort *)(unaff_r4 + 0x62) = uVar6 | 8;
      param_3 = param_3 + 0xb;
      goto LAB_0c73fdda;
    }
    break;
  case 4:
    if (uVar8 == 1) {
      if (*(char *)(unaff_r4 + 0x21) != '\0') {
        *(byte *)(unaff_r4 + 0x6c) = param_3[2];
      }
      param_3 = param_3 + 3;
      goto LAB_0c73fdda;
    }
    break;
  default:
    if ((bVar2 & 0x80) == 0) {
      return 3;
    }
    break;
  case 6:
    if (uVar8 != 2) break;
    if (*(char *)(unaff_r4 + 0x21) != '\0') {
      *(undefined2 *)(unaff_r4 + 0x44) = *(undefined2 *)(param_3 + 2);
    }
    param_3 = param_3 + 4;
    goto LAB_0c73fdda;
  }
  param_3 = param_3 + uVar8 + 2;
  goto LAB_0c73fdda;
LAB_0c73ff50:
  *(byte *)(unaff_r4 + 0x4d) = bVar5;
  *(byte *)(unaff_r4 + 0x21) = bVar5;
LAB_0c73ff58:
  uVar6 = (ushort)param_3[3];
  bVar5 = param_3[3] - 1;
  bVar11 = 0x3e < bVar5;
  if (bVar11) {
    uVar6 = 0x3f;
  }
  *(ushort *)(unaff_r4 + 0x44) = uVar6;
  if (!bVar11) {
    bVar5 = 0;
  }
  *(byte *)(unaff_r4 + 0x4e) = param_3[4];
  if (bVar11) {
    bVar5 = 1;
  }
  *(undefined2 *)(unaff_r4 + 0x46) = *(undefined2 *)(param_3 + 5);
  *(undefined2 *)(unaff_r4 + 0x48) = *(undefined2 *)(param_3 + 7);
  goto LAB_0c73ff38;
}


