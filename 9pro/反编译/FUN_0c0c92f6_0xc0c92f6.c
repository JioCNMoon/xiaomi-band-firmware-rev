// FUN_0c0c92f6 @ 0xc0c92f6  (thumb)

byte FUN_0c0c92f6(undefined4 param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  byte *unaff_r4;
  undefined4 uVar10;
  int unaff_r7;
  int unaff_r9;
  undefined4 *puVar11;
  bool bVar12;
  
  if (param_2 == 0) {
    return 0;
  }
  if (*(char *)(unaff_r7 + 0x14) != '\0') {
    *unaff_r4 = 0xc;
    *(byte **)(unaff_r4 + 4) = param_4;
    unaff_r4[8] = 0;
    puVar11 = *(undefined4 **)(unaff_r9 + 0x80);
    iVar5 = *(int *)(*(int *)(unaff_r9 + 0x58) + 0x10) + 0x20 >> 6;
    iVar6 = *(int *)(*(int *)(unaff_r9 + 0x58) + 0x14) + 0x20 >> 6;
    if ((puVar11[6] & 1) == 0) {
      iVar3 = 0;
      iVar4 = 0;
    }
    else {
      uVar10 = *puVar11;
      uVar2 = FUN_0c0b50c8(uVar10,iVar5);
      uVar7 = puVar11[1];
      *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
      *(undefined4 *)(unaff_r7 + 8) = uVar7;
      iVar3 = FUN_0c0b50c8(uVar7,0);
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + iVar3;
      iVar3 = FUN_0c0b50c8(uVar10,0);
      iVar4 = FUN_0c0b50c8(*(undefined4 *)(unaff_r7 + 8),iVar6);
      uVar2 = puVar11[2];
      iVar3 = iVar3 + iVar4;
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
      iVar4 = FUN_0c0b50c8(uVar2,iVar5);
      uVar2 = puVar11[3];
      *(undefined4 *)(unaff_r7 + 8) = uVar2;
      iVar5 = FUN_0c0b50c8(uVar2,0);
      iVar4 = iVar4 + iVar5;
      iVar5 = FUN_0c0b50c8(*(undefined4 *)(unaff_r7 + 4),0);
      iVar6 = FUN_0c0b50c8(*(undefined4 *)(unaff_r7 + 8),iVar6);
      iVar6 = iVar5 + iVar6;
      iVar5 = *(int *)(unaff_r7 + 0xc);
    }
    *(int *)(unaff_r4 + 0xc) = iVar5;
    *(int *)(unaff_r4 + 0x10) = iVar3;
    *(int *)(unaff_r4 + 0x18) = iVar4;
    *(int *)(unaff_r4 + 0x1c) = iVar6;
    uVar8 = *(uint *)(*(int *)(unaff_r9 + 0x80) + 0x18) & 2;
    bVar12 = uVar8 == 0;
    if (!bVar12) {
      uVar8 = *(uint *)(*(int *)(unaff_r9 + 0x80) + 0x10);
    }
    if (bVar12) {
      *(uint *)(unaff_r4 + 0x14) = uVar8;
    }
    else {
      uVar8 = uVar8 << 10;
    }
    if (!bVar12) {
      *(uint *)(unaff_r4 + 0x14) = uVar8;
      uVar8 = *(int *)(*(int *)(unaff_r9 + 0x80) + 0x14) << 10;
    }
    goto code_r0x0c0c93ce;
  }
  bVar1 = *param_4;
  *unaff_r4 = bVar1;
  if (0x14 < bVar1) {
    return 0;
  }
  switch(bVar1) {
  case 1:
    uVar8 = (uint)param_4[1];
    if (uVar8 <= *(uint *)(param_3 + 0x18)) {
      uVar9 = *(uint *)(param_4 + 2);
      uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
      if (uVar8 + uVar9 <= *(uint *)(param_3 + 0x18)) {
        *(uint *)(unaff_r4 + 4) = uVar8;
        unaff_r4[8] = 0;
        unaff_r4[9] = 0;
        unaff_r4[10] = 0;
        unaff_r4[0xb] = 0;
        *(uint *)(unaff_r4 + 0xc) = *(int *)(param_3 + 0x1c) + (uVar9 + 1) * 4;
        return bVar1;
      }
    }
    break;
  case 2:
    *(ushort *)(unaff_r4 + 4) =
         (ushort)((*(ushort *)(param_4 + 1) & 0xff) << 8) | *(ushort *)(param_4 + 1) >> 8;
    *(ushort *)(unaff_r4 + 6) =
         (ushort)((*(ushort *)(param_4 + 3) & 0xff) << 8) | *(ushort *)(param_4 + 3) >> 8;
    return 1;
  default:
    goto LAB_0c0c92e6;
  case 4:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if (param_4[uVar8] < 3) {
      unaff_r4[4] = param_4[uVar8];
      *(uint *)(unaff_r4 + 8) =
           (*(ushort *)(param_4 + uVar8 + 1) & 0xff) << 8 |
           (uint)(*(ushort *)(param_4 + uVar8 + 1) >> 8);
      *(byte **)(unaff_r4 + 0x10) = param_4 + uVar8 + 3;
      unaff_r4[0xc] = 0;
      unaff_r4[0xd] = 0;
      unaff_r4[0xe] = 0;
      unaff_r4[0xf] = 0;
      *(int *)(unaff_r4 + 0x14) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 4) & 0xff) << 8) |
                       *(ushort *)(param_4 + 4) >> 8);
      *(int *)(unaff_r4 + 0x18) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 6) & 0xff) << 8) |
                       *(ushort *)(param_4 + 6) >> 8);
      *(int *)(unaff_r4 + 0x1c) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 8) & 0xff) << 8) |
                       *(ushort *)(param_4 + 8) >> 8);
      *(int *)(unaff_r4 + 0x20) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 10) & 0xff) << 8) |
                       *(ushort *)(param_4 + 10) >> 8);
      *(int *)(unaff_r4 + 0x24) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 0xc) & 0xff) << 8) |
                       *(ushort *)(param_4 + 0xc) >> 8);
      *(int *)(unaff_r4 + 0x28) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 0xe) & 0xff) << 8) |
                       *(ushort *)(param_4 + 0xe) >> 8);
      return 1;
    }
    break;
  case 6:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if (param_4[uVar8] < 3) {
      unaff_r4[4] = param_4[uVar8];
      *(uint *)(unaff_r4 + 8) =
           (*(ushort *)(param_4 + uVar8 + 1) & 0xff) << 8 |
           (uint)(*(ushort *)(param_4 + uVar8 + 1) >> 8);
      *(byte **)(unaff_r4 + 0x10) = param_4 + uVar8 + 3;
      unaff_r4[0xc] = 0;
      unaff_r4[0xd] = 0;
      unaff_r4[0xe] = 0;
      unaff_r4[0xf] = 0;
      *(int *)(unaff_r4 + 0x14) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 4) & 0xff) << 8) |
                       *(ushort *)(param_4 + 4) >> 8);
      *(int *)(unaff_r4 + 0x18) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 6) & 0xff) << 8) |
                       *(ushort *)(param_4 + 6) >> 8);
      *(ushort *)(unaff_r4 + 0x1c) =
           (ushort)((*(ushort *)(param_4 + 8) & 0xff) << 8) | *(ushort *)(param_4 + 8) >> 8;
      *(int *)(unaff_r4 + 0x20) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 10) & 0xff) << 8) |
                       *(ushort *)(param_4 + 10) >> 8);
      *(int *)(unaff_r4 + 0x24) =
           (int)(short)((ushort)((*(ushort *)(param_4 + 0xc) & 0xff) << 8) |
                       *(ushort *)(param_4 + 0xc) >> 8);
      *(ushort *)(unaff_r4 + 0x28) =
           (ushort)((*(ushort *)(param_4 + 0xe) & 0xff) << 8) | *(ushort *)(param_4 + 0xe) >> 8;
      return 1;
    }
    break;
  case 8:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if (2 < param_4[uVar8]) {
      return 0;
    }
    unaff_r4[4] = param_4[uVar8];
    *(uint *)(unaff_r4 + 8) =
         (*(ushort *)(param_4 + uVar8 + 1) & 0xff) << 8 |
         (uint)(*(ushort *)(param_4 + uVar8 + 1) >> 8);
    *(byte **)(unaff_r4 + 0x10) = param_4 + uVar8 + 3;
    unaff_r4[0xc] = 0;
    unaff_r4[0xd] = 0;
    unaff_r4[0xe] = 0;
    unaff_r4[0xf] = 0;
    *(int *)(unaff_r4 + 0x14) =
         (int)(short)((ushort)((*(ushort *)(param_4 + 4) & 0xff) << 8) |
                     *(ushort *)(param_4 + 4) >> 8);
    *(int *)(unaff_r4 + 0x18) =
         (int)(short)((ushort)((*(ushort *)(param_4 + 6) & 0xff) << 8) |
                     *(ushort *)(param_4 + 6) >> 8);
    uVar8 = *(uint *)(param_4 + 8);
    *(uint *)(unaff_r4 + 0x1c) =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
    uVar8 = *(uint *)(param_4 + 0xc);
    goto code_r0x0c0c9562;
  case 10:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if ((uVar8 != 0) &&
       (param_4 + uVar8 <= (byte *)(*(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20)))) {
      *(byte **)(unaff_r4 + 4) = param_4 + uVar8;
      unaff_r4[8] = 0;
      *(uint *)(unaff_r4 + 0xc) =
           (*(ushort *)(param_4 + 4) & 0xff) << 8 | (uint)(*(ushort *)(param_4 + 4) >> 8);
      return 1;
    }
    break;
  case 0xb:
    *(uint *)(unaff_r4 + 4) =
         (*(ushort *)(param_4 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_4 + 1) >> 8);
    return 1;
  case 0xc:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if (uVar8 == 0) {
      return 0;
    }
    if ((byte *)(*(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20)) < param_4 + uVar8) {
      return 0;
    }
    *(byte **)(unaff_r4 + 4) = param_4 + uVar8;
    unaff_r4[8] = 0;
    uVar8 = *(uint *)(param_4 + 4);
    *(uint *)(unaff_r4 + 0xc) =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
    uVar8 = *(uint *)(param_4 + 8);
    *(uint *)(unaff_r4 + 0x18) =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
    uVar8 = *(uint *)(param_4 + 0xc);
    *(uint *)(unaff_r4 + 0x10) =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
    uVar8 = *(uint *)(param_4 + 0x10);
    *(uint *)(unaff_r4 + 0x1c) =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
    uVar8 = *(uint *)(param_4 + 0x14);
    *(uint *)(unaff_r4 + 0x14) =
         uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
    uVar8 = *(uint *)(param_4 + 0x18);
code_r0x0c0c9562:
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
            uVar8 >> 0x18;
code_r0x0c0c93ce:
    *(uint *)(unaff_r4 + 0x20) = uVar8;
LAB_0c0c92e6:
    return 1;
  case 0xe:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if ((uVar8 != 0) &&
       (param_4 + uVar8 <= (byte *)(*(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20)))) {
      *(byte **)(unaff_r4 + 4) = param_4 + uVar8;
      unaff_r4[8] = 0;
      uVar8 = *(uint *)(param_4 + 4);
      *(uint *)(unaff_r4 + 0xc) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      uVar8 = *(uint *)(param_4 + 8);
      *(uint *)(unaff_r4 + 0x10) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      return 1;
    }
    break;
  case 0x10:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if ((uVar8 != 0) &&
       (param_4 + uVar8 <= (byte *)(*(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20)))) {
      *(byte **)(unaff_r4 + 4) = param_4 + uVar8;
      unaff_r4[8] = 0;
      uVar8 = *(uint *)(param_4 + 4);
      *(uint *)(unaff_r4 + 0xc) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      uVar8 = *(uint *)(param_4 + 8);
      *(uint *)(unaff_r4 + 0x10) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      uVar8 = *(uint *)(param_4 + 0xc);
      *(uint *)(unaff_r4 + 0x14) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      return 1;
    }
    break;
  case 0x12:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if ((uVar8 != 0) &&
       (param_4 + uVar8 <= (byte *)(*(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20)))) {
      *(byte **)(unaff_r4 + 4) = param_4 + uVar8;
      unaff_r4[8] = 0;
      uVar8 = *(uint *)(param_4 + 4);
      *(uint *)(unaff_r4 + 0xc) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      uVar8 = *(uint *)(param_4 + 8);
      *(uint *)(unaff_r4 + 0x10) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      uVar8 = *(uint *)(param_4 + 0xc);
      *(uint *)(unaff_r4 + 0x14) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      uVar8 = *(uint *)(param_4 + 0x10);
      *(uint *)(unaff_r4 + 0x18) =
           uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18
      ;
      return 1;
    }
    break;
  case 0x14:
    uVar8 = (uint)param_4[2] << 8 | (uint)param_4[1] << 0x10 | (uint)param_4[3];
    if ((uVar8 != 0) &&
       (param_4 + uVar8 <= (byte *)(*(int *)(param_3 + 0x20) + *(int *)(param_3 + 0x24)))) {
      *(byte **)(unaff_r4 + 4) = param_4 + uVar8;
      unaff_r4[8] = 0;
      if (param_4[4] < 0x1b) {
        unaff_r4[0xc] = param_4[4];
        uVar8 = (uint)param_4[6] << 8 | (uint)param_4[5] << 0x10 | (uint)param_4[7];
        if ((uVar8 != 0) &&
           (param_4 + uVar8 <= (byte *)(*(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x20)))) {
          *(byte **)(unaff_r4 + 0x10) = param_4 + uVar8;
          unaff_r4[0x14] = 0;
          return 1;
        }
      }
    }
  }
  return 0;
}


