// FUN_0c0c92c8 @ 0xc0c92c8  (thumb)

byte FUN_0c0c92c8(int param_1,byte *param_2,char param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  iVar7 = *(int *)(param_1 + 0x368);
  if (iVar7 == 0) {
    return 0;
  }
  if (*(int *)(iVar7 + 0x14) == 0) {
    return 0;
  }
  if (*(int *)(iVar7 + 0x20) == 0) {
    return 0;
  }
  if (param_3 != '\0') {
    *param_4 = 0xc;
    *(byte **)(param_4 + 4) = param_2;
    param_4[8] = 0;
    puVar12 = *(undefined4 **)(param_1 + 0x80);
    iVar7 = *(int *)(*(int *)(param_1 + 0x58) + 0x10) + 0x20 >> 6;
    iVar6 = *(int *)(*(int *)(param_1 + 0x58) + 0x14) + 0x20 >> 6;
    if ((puVar12[6] & 1) == 0) {
      iVar4 = 0;
      iVar5 = 0;
    }
    else {
      uVar11 = *puVar12;
      iVar2 = FUN_0c0b50c8(uVar11,iVar7);
      uVar8 = puVar12[1];
      iVar3 = FUN_0c0b50c8(uVar8,0);
      iVar4 = FUN_0c0b50c8(uVar11,0);
      iVar5 = FUN_0c0b50c8(uVar8,iVar6);
      uVar11 = puVar12[2];
      iVar4 = iVar4 + iVar5;
      iVar5 = FUN_0c0b50c8(uVar11,iVar7);
      uVar8 = puVar12[3];
      iVar7 = FUN_0c0b50c8(uVar8,0);
      iVar5 = iVar5 + iVar7;
      iVar7 = FUN_0c0b50c8(uVar11,0);
      iVar6 = FUN_0c0b50c8(uVar8,iVar6);
      iVar6 = iVar7 + iVar6;
      iVar7 = iVar2 + iVar3;
    }
    *(int *)(param_4 + 0xc) = iVar7;
    *(int *)(param_4 + 0x10) = iVar4;
    *(int *)(param_4 + 0x18) = iVar5;
    *(int *)(param_4 + 0x1c) = iVar6;
    uVar9 = *(uint *)(*(int *)(param_1 + 0x80) + 0x18) & 2;
    bVar13 = uVar9 == 0;
    if (!bVar13) {
      uVar9 = *(uint *)(*(int *)(param_1 + 0x80) + 0x10);
    }
    if (bVar13) {
      *(uint *)(param_4 + 0x14) = uVar9;
    }
    else {
      uVar9 = uVar9 << 10;
    }
    if (!bVar13) {
      *(uint *)(param_4 + 0x14) = uVar9;
      uVar9 = *(int *)(*(int *)(param_1 + 0x80) + 0x14) << 10;
    }
    goto code_r0x0c0c93ce;
  }
  bVar1 = *param_2;
  *param_4 = bVar1;
  if (0x14 < bVar1) {
    return 0;
  }
  switch(bVar1) {
  case 1:
    uVar9 = (uint)param_2[1];
    if (uVar9 <= *(uint *)(iVar7 + 0x18)) {
      uVar10 = *(uint *)(param_2 + 2);
      uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18;
      if (uVar9 + uVar10 <= *(uint *)(iVar7 + 0x18)) {
        *(uint *)(param_4 + 4) = uVar9;
        param_4[8] = 0;
        param_4[9] = 0;
        param_4[10] = 0;
        param_4[0xb] = 0;
        *(uint *)(param_4 + 0xc) = *(int *)(iVar7 + 0x1c) + (uVar10 + 1) * 4;
        return bVar1;
      }
    }
    break;
  case 2:
    *(ushort *)(param_4 + 4) =
         (ushort)((*(ushort *)(param_2 + 1) & 0xff) << 8) | *(ushort *)(param_2 + 1) >> 8;
    *(ushort *)(param_4 + 6) =
         (ushort)((*(ushort *)(param_2 + 3) & 0xff) << 8) | *(ushort *)(param_2 + 3) >> 8;
    return 1;
  default:
    goto LAB_0c0c92e6;
  case 4:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if (param_2[uVar9] < 3) {
      param_4[4] = param_2[uVar9];
      *(uint *)(param_4 + 8) =
           (*(ushort *)(param_2 + uVar9 + 1) & 0xff) << 8 |
           (uint)(*(ushort *)(param_2 + uVar9 + 1) >> 8);
      *(byte **)(param_4 + 0x10) = param_2 + uVar9 + 3;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      *(int *)(param_4 + 0x14) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 4) & 0xff) << 8) |
                       *(ushort *)(param_2 + 4) >> 8);
      *(int *)(param_4 + 0x18) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 6) & 0xff) << 8) |
                       *(ushort *)(param_2 + 6) >> 8);
      *(int *)(param_4 + 0x1c) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 8) & 0xff) << 8) |
                       *(ushort *)(param_2 + 8) >> 8);
      *(int *)(param_4 + 0x20) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 10) & 0xff) << 8) |
                       *(ushort *)(param_2 + 10) >> 8);
      *(int *)(param_4 + 0x24) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 0xc) & 0xff) << 8) |
                       *(ushort *)(param_2 + 0xc) >> 8);
      *(int *)(param_4 + 0x28) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 0xe) & 0xff) << 8) |
                       *(ushort *)(param_2 + 0xe) >> 8);
      return 1;
    }
    break;
  case 6:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if (param_2[uVar9] < 3) {
      param_4[4] = param_2[uVar9];
      *(uint *)(param_4 + 8) =
           (*(ushort *)(param_2 + uVar9 + 1) & 0xff) << 8 |
           (uint)(*(ushort *)(param_2 + uVar9 + 1) >> 8);
      *(byte **)(param_4 + 0x10) = param_2 + uVar9 + 3;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      param_4[0xe] = 0;
      param_4[0xf] = 0;
      *(int *)(param_4 + 0x14) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 4) & 0xff) << 8) |
                       *(ushort *)(param_2 + 4) >> 8);
      *(int *)(param_4 + 0x18) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 6) & 0xff) << 8) |
                       *(ushort *)(param_2 + 6) >> 8);
      *(ushort *)(param_4 + 0x1c) =
           (ushort)((*(ushort *)(param_2 + 8) & 0xff) << 8) | *(ushort *)(param_2 + 8) >> 8;
      *(int *)(param_4 + 0x20) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 10) & 0xff) << 8) |
                       *(ushort *)(param_2 + 10) >> 8);
      *(int *)(param_4 + 0x24) =
           (int)(short)((ushort)((*(ushort *)(param_2 + 0xc) & 0xff) << 8) |
                       *(ushort *)(param_2 + 0xc) >> 8);
      *(ushort *)(param_4 + 0x28) =
           (ushort)((*(ushort *)(param_2 + 0xe) & 0xff) << 8) | *(ushort *)(param_2 + 0xe) >> 8;
      return 1;
    }
    break;
  case 8:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if (2 < param_2[uVar9]) {
      return 0;
    }
    param_4[4] = param_2[uVar9];
    *(uint *)(param_4 + 8) =
         (*(ushort *)(param_2 + uVar9 + 1) & 0xff) << 8 |
         (uint)(*(ushort *)(param_2 + uVar9 + 1) >> 8);
    *(byte **)(param_4 + 0x10) = param_2 + uVar9 + 3;
    param_4[0xc] = 0;
    param_4[0xd] = 0;
    param_4[0xe] = 0;
    param_4[0xf] = 0;
    *(int *)(param_4 + 0x14) =
         (int)(short)((ushort)((*(ushort *)(param_2 + 4) & 0xff) << 8) |
                     *(ushort *)(param_2 + 4) >> 8);
    *(int *)(param_4 + 0x18) =
         (int)(short)((ushort)((*(ushort *)(param_2 + 6) & 0xff) << 8) |
                     *(ushort *)(param_2 + 6) >> 8);
    uVar9 = *(uint *)(param_2 + 8);
    *(uint *)(param_4 + 0x1c) =
         uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
    uVar9 = *(uint *)(param_2 + 0xc);
    goto code_r0x0c0c9562;
  case 10:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if ((uVar9 != 0) &&
       (param_2 + uVar9 <= (byte *)(*(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x20)))) {
      *(byte **)(param_4 + 4) = param_2 + uVar9;
      param_4[8] = 0;
      *(uint *)(param_4 + 0xc) =
           (*(ushort *)(param_2 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 4) >> 8);
      return 1;
    }
    break;
  case 0xb:
    *(uint *)(param_4 + 4) =
         (*(ushort *)(param_2 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 1) >> 8);
    return 1;
  case 0xc:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if (uVar9 == 0) {
      return 0;
    }
    if ((byte *)(*(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x20)) < param_2 + uVar9) {
      return 0;
    }
    *(byte **)(param_4 + 4) = param_2 + uVar9;
    param_4[8] = 0;
    uVar9 = *(uint *)(param_2 + 4);
    *(uint *)(param_4 + 0xc) =
         uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
    uVar9 = *(uint *)(param_2 + 8);
    *(uint *)(param_4 + 0x18) =
         uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
    uVar9 = *(uint *)(param_2 + 0xc);
    *(uint *)(param_4 + 0x10) =
         uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
    uVar9 = *(uint *)(param_2 + 0x10);
    *(uint *)(param_4 + 0x1c) =
         uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
    uVar9 = *(uint *)(param_2 + 0x14);
    *(uint *)(param_4 + 0x14) =
         uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
    uVar9 = *(uint *)(param_2 + 0x18);
code_r0x0c0c9562:
    uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
            uVar9 >> 0x18;
code_r0x0c0c93ce:
    *(uint *)(param_4 + 0x20) = uVar9;
LAB_0c0c92e6:
    return 1;
  case 0xe:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if ((uVar9 != 0) &&
       (param_2 + uVar9 <= (byte *)(*(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x20)))) {
      *(byte **)(param_4 + 4) = param_2 + uVar9;
      param_4[8] = 0;
      uVar9 = *(uint *)(param_2 + 4);
      *(uint *)(param_4 + 0xc) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      uVar9 = *(uint *)(param_2 + 8);
      *(uint *)(param_4 + 0x10) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      return 1;
    }
    break;
  case 0x10:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if ((uVar9 != 0) &&
       (param_2 + uVar9 <= (byte *)(*(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x20)))) {
      *(byte **)(param_4 + 4) = param_2 + uVar9;
      param_4[8] = 0;
      uVar9 = *(uint *)(param_2 + 4);
      *(uint *)(param_4 + 0xc) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      uVar9 = *(uint *)(param_2 + 8);
      *(uint *)(param_4 + 0x10) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      uVar9 = *(uint *)(param_2 + 0xc);
      *(uint *)(param_4 + 0x14) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      return 1;
    }
    break;
  case 0x12:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if ((uVar9 != 0) &&
       (param_2 + uVar9 <= (byte *)(*(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x20)))) {
      *(byte **)(param_4 + 4) = param_2 + uVar9;
      param_4[8] = 0;
      uVar9 = *(uint *)(param_2 + 4);
      *(uint *)(param_4 + 0xc) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      uVar9 = *(uint *)(param_2 + 8);
      *(uint *)(param_4 + 0x10) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      uVar9 = *(uint *)(param_2 + 0xc);
      *(uint *)(param_4 + 0x14) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      uVar9 = *(uint *)(param_2 + 0x10);
      *(uint *)(param_4 + 0x18) =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      return 1;
    }
    break;
  case 0x14:
    uVar9 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
    if ((uVar9 != 0) &&
       (param_2 + uVar9 <= (byte *)(*(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x24)))) {
      *(byte **)(param_4 + 4) = param_2 + uVar9;
      param_4[8] = 0;
      if (param_2[4] < 0x1b) {
        param_4[0xc] = param_2[4];
        uVar9 = (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[7];
        if ((uVar9 != 0) &&
           (param_2 + uVar9 <= (byte *)(*(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x20)))) {
          *(byte **)(param_4 + 0x10) = param_2 + uVar9;
          param_4[0x14] = 0;
          return 1;
        }
      }
    }
  }
  return 0;
}


