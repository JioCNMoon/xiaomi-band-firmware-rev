// FUN_0c2ef37c @ 0xc2ef37c  (thumb)

undefined4 FUN_0c2ef37c(int param_1,byte *param_2,char param_3,byte *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  iVar5 = *(int *)(param_1 + 0x368);
  if (iVar5 == 0) {
    return 0;
  }
  if (*(int *)(iVar5 + 0x14) == 0) {
    return 0;
  }
  if (*(int *)(iVar5 + 0x20) == 0) {
    return 0;
  }
  if (param_3 == '\0') {
    bVar1 = *param_2;
    *param_4 = bVar1;
    if (0x14 < bVar1) {
      return 0;
    }
    switch(bVar1) {
    case 1:
      uVar3 = (uint)param_2[1];
      if (uVar3 <= *(uint *)(iVar5 + 0x18)) {
        uVar4 = *(uint *)(param_2 + 2);
        uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
        if (uVar3 + uVar4 <= *(uint *)(iVar5 + 0x18)) {
          *(uint *)(param_4 + 4) = uVar3;
          param_4[8] = 0;
          param_4[9] = 0;
          param_4[10] = 0;
          param_4[0xb] = 0;
          *(uint *)(param_4 + 0xc) = *(int *)(iVar5 + 0x1c) + (uVar4 + 1) * 4;
          return 1;
        }
      }
      break;
    case 2:
      *(ushort *)(param_4 + 4) =
           (ushort)((*(ushort *)(param_2 + 1) & 0xff) << 8) | *(ushort *)(param_2 + 1) >> 8;
      *(ushort *)(param_4 + 6) =
           (ushort)((*(ushort *)(param_2 + 3) & 0xff) << 8) | *(ushort *)(param_2 + 3) >> 8;
    default:
      return 1;
    case 4:
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if (param_2[uVar3] < 3) {
        param_4[4] = param_2[uVar3];
        uVar2 = *(ushort *)(param_2 + uVar3 + 1);
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
        *(byte **)(param_4 + 0x10) = param_2 + uVar3 + 3;
        *(uint *)(param_4 + 8) = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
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
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if (param_2[uVar3] < 3) {
        param_4[4] = param_2[uVar3];
        uVar2 = *(ushort *)(param_2 + uVar3 + 1);
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
        *(byte **)(param_4 + 0x10) = param_2 + uVar3 + 3;
        *(uint *)(param_4 + 8) = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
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
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if (param_2[uVar3] < 3) {
        param_4[4] = param_2[uVar3];
        uVar2 = *(ushort *)(param_2 + uVar3 + 1);
        param_4[0xc] = 0;
        param_4[0xd] = 0;
        param_4[0xe] = 0;
        param_4[0xf] = 0;
        *(byte **)(param_4 + 0x10) = param_2 + uVar3 + 3;
        *(uint *)(param_4 + 8) = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
        *(int *)(param_4 + 0x14) =
             (int)(short)((ushort)((*(ushort *)(param_2 + 4) & 0xff) << 8) |
                         *(ushort *)(param_2 + 4) >> 8);
        *(int *)(param_4 + 0x18) =
             (int)(short)((ushort)((*(ushort *)(param_2 + 6) & 0xff) << 8) |
                         *(ushort *)(param_2 + 6) >> 8);
        uVar3 = *(uint *)(param_2 + 8);
        *(uint *)(param_4 + 0x1c) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 0xc);
        *(uint *)(param_4 + 0x20) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        return 1;
      }
      break;
    case 10:
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if ((uVar3 != 0) &&
         (param_2 + uVar3 <= (byte *)(*(int *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x24)))) {
        *(byte **)(param_4 + 4) = param_2 + uVar3;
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
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if ((uVar3 != 0) &&
         (param_2 + uVar3 <= (byte *)(*(int *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x24)))) {
        *(byte **)(param_4 + 4) = param_2 + uVar3;
        param_4[8] = 0;
        uVar3 = *(uint *)(param_2 + 4);
        *(uint *)(param_4 + 0xc) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 8);
        *(uint *)(param_4 + 0x18) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 0xc);
        *(uint *)(param_4 + 0x10) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 0x10);
        *(uint *)(param_4 + 0x1c) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 0x14);
        *(uint *)(param_4 + 0x14) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 0x18);
        *(uint *)(param_4 + 0x20) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        return 1;
      }
      break;
    case 0xe:
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if ((uVar3 != 0) &&
         (param_2 + uVar3 <= (byte *)(*(int *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x24)))) {
        *(byte **)(param_4 + 4) = param_2 + uVar3;
        param_4[8] = 0;
        uVar3 = *(uint *)(param_2 + 4);
        *(uint *)(param_4 + 0xc) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 8);
        *(uint *)(param_4 + 0x10) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        return 1;
      }
      break;
    case 0x10:
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if ((uVar3 != 0) &&
         (param_2 + uVar3 <= (byte *)(*(int *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x24)))) {
        *(byte **)(param_4 + 4) = param_2 + uVar3;
        param_4[8] = 0;
        uVar3 = *(uint *)(param_2 + 4);
        *(uint *)(param_4 + 0xc) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 8);
        *(uint *)(param_4 + 0x10) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 0xc);
        *(uint *)(param_4 + 0x14) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        return 1;
      }
      break;
    case 0x12:
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if ((uVar3 != 0) &&
         (param_2 + uVar3 <= (byte *)(*(int *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x24)))) {
        *(byte **)(param_4 + 4) = param_2 + uVar3;
        param_4[8] = 0;
        uVar3 = *(uint *)(param_2 + 4);
        *(uint *)(param_4 + 0xc) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 8);
        *(uint *)(param_4 + 0x10) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 0xc);
        *(uint *)(param_4 + 0x14) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        uVar3 = *(uint *)(param_2 + 0x10);
        *(uint *)(param_4 + 0x18) =
             uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
             uVar3 >> 0x18;
        return 1;
      }
      break;
    case 0x14:
      uVar3 = (uint)param_2[2] << 8 | (uint)param_2[1] << 0x10 | (uint)param_2[3];
      if ((uVar3 != 0) &&
         (param_2 + uVar3 <= (byte *)(*(int *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x24)))) {
        *(byte **)(param_4 + 4) = param_2 + uVar3;
        param_4[8] = 0;
        if (param_2[4] < 0x1b) {
          param_4[0xc] = param_2[4];
          uVar3 = (uint)param_2[6] << 8 | (uint)param_2[5] << 0x10 | (uint)param_2[7];
          if ((uVar3 != 0) &&
             (param_2 + uVar3 <= (byte *)(*(int *)(iVar5 + 0x20) + *(int *)(iVar5 + 0x24)))) {
            *(byte **)(param_4 + 0x10) = param_2 + uVar3;
            param_4[0x14] = 0;
            return 1;
          }
        }
      }
    }
    return 0;
  }
  *(byte **)(param_4 + 4) = param_2;
  param_4[8] = 0;
  *param_4 = 0xc;
  uStack_1c = 0;
  uStack_18 = 0;
  iStack_20 = *(int *)(*(int *)(param_1 + 0x58) + 0x10) + 0x20 >> 6;
  iStack_14 = *(int *)(*(int *)(param_1 + 0x58) + 0x14) + 0x20 >> 6;
  if ((*(uint *)(*(int *)(param_1 + 0x80) + 0x18) & 1) == 0) {
    uStack_18 = 0;
    uStack_1c = 0;
  }
  else {
    FUN_0c2dad44(*(int *)(param_1 + 0x80),&iStack_20,iStack_20,iStack_14,param_2);
  }
  *(int *)(param_4 + 0xc) = iStack_20;
  *(undefined4 *)(param_4 + 0x10) = uStack_1c;
  *(undefined4 *)(param_4 + 0x18) = uStack_18;
  *(int *)(param_4 + 0x1c) = iStack_14;
  if ((*(uint *)(*(int *)(param_1 + 0x80) + 0x18) & 2) != 0) {
    *(int *)(param_4 + 0x14) = *(int *)(*(int *)(param_1 + 0x80) + 0x10) << 10;
    *(int *)(param_4 + 0x20) = *(int *)(*(int *)(param_1 + 0x80) + 0x14) << 10;
    return 1;
  }
  param_4[0x14] = 0;
  param_4[0x15] = 0;
  param_4[0x16] = 0;
  param_4[0x17] = 0;
  param_4[0x20] = 0;
  param_4[0x21] = 0;
  param_4[0x22] = 0;
  param_4[0x23] = 0;
  return 1;
}


