// FUN_0c274c7c @ 0xc274c7c  (thumb)

uint FUN_0c274c7c(uint *param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  
  uVar9 = (uint)*(ushort *)(param_3 * 2 + 0x2cd91620);
  iVar7 = uVar9 + 0x2cd8f250;
  switch(param_6) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    iVar3 = param_6 * (param_2 - param_4);
    uVar9 = (uint)*(ushort *)(iVar7 + iVar3 * 2);
    *param_1 = uVar9;
    if (uVar9 != 0) {
      if (param_6 == 1) {
        return 1;
      }
      iVar7 = iVar3 * 2 + iVar7;
      uVar2 = *(ushort *)(iVar7 + 2);
      param_1[1] = (uint)uVar2;
      if (uVar2 != 0) {
        if (param_6 == 2) {
          return 2;
        }
        uVar2 = *(ushort *)(iVar7 + 4);
        param_1[2] = (uint)uVar2;
        if (uVar2 != 0) {
          if (param_6 == 3) {
            return 3;
          }
          uVar2 = *(ushort *)(iVar7 + 6);
          param_1[3] = (uint)uVar2;
          if (uVar2 != 0) {
            if (param_6 == 4) {
              return 4;
            }
            uVar2 = *(ushort *)(iVar7 + 8);
            param_1[4] = (uint)uVar2;
            if (uVar2 != 0) {
              if (param_6 == 5) {
                return 5;
              }
              uVar2 = *(ushort *)(iVar7 + 10);
              param_1[5] = (uint)uVar2;
              if (uVar2 != 0) {
                if (param_6 != 7) {
                  return param_6;
                }
                uVar2 = *(ushort *)(iVar7 + 0xc);
                param_1[6] = (uint)uVar2;
                if (uVar2 != 0) {
                  return param_6;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 8:
  case 9:
    param_6 = param_6 - 7;
    uVar9 = param_6 * (param_2 - param_4);
    iVar3 = iVar7 + param_6 * param_5 * 2;
    uVar5 = ((int)(uint)*(byte *)(iVar3 + (uVar9 >> 2)) >> ((uVar9 & 3) << 1) & 3U) << 0x10 |
            (uint)*(ushort *)(iVar7 + uVar9 * 2);
    if (uVar5 != 0) {
      *param_1 = uVar5;
      if (param_6 != 2) {
        return param_6;
      }
      uVar5 = ((int)(uint)*(byte *)(iVar3 + (uVar9 + 1 >> 2)) >> ((uVar9 + 1 & 3) << 1) & 3U) <<
              0x10 | (uint)*(ushort *)(uVar9 * 2 + iVar7 + 2);
      uVar9 = 2;
      if (uVar5 != 0) goto code_r0x0c274ea4;
    }
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
    param_6 = param_6 - 9;
    iVar3 = param_6 * (param_2 - param_4);
    uVar9 = (uint)*(byte *)(iVar7 + iVar3);
    if (uVar9 < 0x80) {
code_r0x0c274ee4:
      *param_1 = uVar9;
      if (uVar9 == 0) {
        return 0;
      }
    }
    else {
      if (0xcf < uVar9) {
        uVar9 = (uint)*(ushort *)((uVar9 - 0xd0) * 2 + 0x2cd8af64);
        goto code_r0x0c274ee4;
      }
      *param_1 = uVar9 + 0x280;
    }
    if (param_6 == 1) {
      return 1;
    }
    iVar3 = iVar3 + iVar7;
    uVar9 = (uint)*(byte *)(iVar3 + 1);
    if (uVar9 < 0x80) {
code_r0x0c274f6e:
      param_1[1] = uVar9;
      if (uVar9 == 0) {
        return 0;
      }
    }
    else {
      if (0xcf < uVar9) {
        uVar9 = (uint)*(ushort *)((uVar9 - 0xd0) * 2 + 0x2cd8af64);
        goto code_r0x0c274f6e;
      }
      param_1[1] = uVar9 + 0x280;
    }
    if (param_6 == 2) {
      return 2;
    }
    uVar9 = (uint)*(byte *)(iVar3 + 2);
    if (uVar9 < 0x80) {
code_r0x0c274f1c:
      param_1[2] = uVar9;
      if (uVar9 == 0) {
        return 0;
      }
    }
    else {
      if (0xcf < uVar9) {
        uVar9 = (uint)*(ushort *)((uVar9 - 0xd0) * 2 + 0x2cd8af64);
        goto code_r0x0c274f1c;
      }
      param_1[2] = uVar9 + 0x280;
    }
    if (param_6 == 3) {
      return 3;
    }
    uVar9 = (uint)*(byte *)(iVar3 + 3);
    if (uVar9 < 0x80) {
code_r0x0c274f3c:
      param_1[3] = uVar9;
      if (uVar9 == 0) {
        return 0;
      }
    }
    else {
      if (0xcf < uVar9) {
        uVar9 = (uint)*(ushort *)((uVar9 - 0xd0) * 2 + 0x2cd8af64);
        goto code_r0x0c274f3c;
      }
      param_1[3] = uVar9 + 0x280;
    }
    if (param_6 != 5) {
      return param_6;
    }
    uVar9 = (uint)*(byte *)(iVar3 + 4);
    if (0x7f < uVar9) {
      if (uVar9 < 0xd0) {
        param_1[4] = uVar9 + 0x280;
        return 5;
      }
      uVar9 = (uint)*(ushort *)((uVar9 - 0xd0) * 2 + 0x2cd8af64);
    }
    param_1[4] = uVar9;
    if (uVar9 != 0) {
      return 5;
    }
    break;
  case 0xf:
    *param_1 = (param_2 - param_4) + (uint)*(ushort *)(uVar9 + 0x2cd8f250);
    return 1;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    uVar5 = (param_6 - 0x10 >> 1) + 2;
    param_6 = param_6 & 1;
    if (2 < (int)uVar5) {
      param_6 = param_6 + 1;
    }
    if (param_6 == 0) {
      *param_1 = (param_2 - param_4) + (uint)*(ushort *)(uVar9 + 0x2cd8f250);
      param_1[1] = (uint)*(ushort *)(uVar9 + 0x2cd8f252);
      return 2;
    }
    *param_1 = (uint)*(ushort *)(uVar9 + 0x2cd8f250);
    if (param_6 == 1) {
      param_1[1] = (param_2 - param_4) + (uint)*(ushort *)(uVar9 + 0x2cd8f252);
      if (uVar5 == 2) {
        return 2;
      }
      uVar4 = (uint)*(ushort *)(uVar9 + 0x2cd8f254);
    }
    else {
      param_1[1] = (uint)*(ushort *)(uVar9 + 0x2cd8f252);
      uVar4 = (uint)*(ushort *)(uVar9 + 0x2cd8f254);
      if (param_6 == 2) {
        uVar4 = uVar4 + (param_2 - param_4);
      }
    }
    param_1[2] = uVar4;
    if (uVar5 == 4) {
      param_1[3] = (uint)*(ushort *)(uVar9 + 0x2cd8f256);
      return 4;
    }
    return uVar5;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
    param_6 = param_6 - 0x15;
    iVar3 = param_6 * (param_2 - param_4);
    uVar2 = *(ushort *)(uVar9 + 0x2cd8f250);
    goto code_r0x0c274d08;
  case 0x1e:
    iVar3 = (param_2 - param_4) * 0x12;
    param_6 = 0x12;
    uVar2 = *(ushort *)(uVar9 + 0x2cd8f250);
code_r0x0c274d08:
    param_1 = param_1 + -1;
    pbVar6 = (byte *)(iVar3 + 1 + iVar7);
    puVar8 = param_1 + param_6;
    do {
      pbVar6 = pbVar6 + 1;
      bVar1 = *pbVar6;
      while (bVar1 != 0xff) {
        param_1 = param_1 + 1;
        *param_1 = (uint)bVar1 + (uint)uVar2;
        if (puVar8 == param_1) {
          return param_6;
        }
        pbVar6 = pbVar6 + 1;
        bVar1 = *pbVar6;
      }
      param_1 = param_1 + 1;
      *param_1 = 0x20;
    } while (param_1 != puVar8);
    return param_6;
  case 0x1f:
    iVar3 = (param_2 - param_4) * 3;
    uVar9 = (uint)*(ushort *)(iVar7 + iVar3);
    *param_1 = uVar9;
    if (uVar9 == 0) {
      return 0;
    }
    bVar1 = *(byte *)(iVar3 + iVar7 + 2);
    goto joined_r0x0c274e2a;
  case 0x20:
    *param_1 = (uint)*(ushort *)(uVar9 + 0x2cd8f250);
    param_1[2] = (uint)*(ushort *)(uVar9 + 0x2cd8f252);
    uVar9 = 3;
    uVar5 = (uint)*(ushort *)(iVar7 + ((param_2 - param_4) + 2) * 2);
code_r0x0c274ea4:
    param_1[1] = uVar5;
    return uVar9;
  case 0x21:
  case 0x22:
    uVar5 = param_2 - param_4;
    uVar9 = uVar5 & 1;
    if (param_6 == 0x21) {
      uVar4 = (uint)*(byte *)(iVar7 + (uVar5 & 0xfffffffe));
      pbVar6 = (byte *)((uVar5 & 0xfffffffe) + iVar7 + 1);
      if (uVar4 < 0x80) {
        if (uVar9 != 0) goto code_r0x0c274e22;
      }
      else {
        if (0xcf < uVar4) {
          uVar2 = *(ushort *)((uVar4 - 0xd0) * 2 + 0x2cd8af64);
          goto joined_r0x0c274ff6;
        }
        uVar4 = uVar4 + 0x280;
        if (uVar9 == 0) goto code_r0x0c274e24;
code_r0x0c274fc8:
        uVar4 = uVar4 + 1;
      }
    }
    else {
      iVar3 = (uVar5 & 0xfffffffe) + (uVar5 >> 1);
      pbVar6 = (byte *)(iVar7 + iVar3 + 2);
      uVar2 = *(ushort *)(iVar7 + iVar3);
joined_r0x0c274ff6:
      uVar4 = (uint)uVar2;
      if (uVar9 != 0) {
        if ((0xff < uVar4) && (0x1f < uVar4 - 0x410)) goto code_r0x0c274fc8;
code_r0x0c274e22:
        uVar4 = uVar4 + 0x20;
      }
    }
code_r0x0c274e24:
    *param_1 = uVar4;
    bVar1 = *pbVar6;
joined_r0x0c274e2a:
    uVar9 = (uint)bVar1;
    if (0x7f < uVar9) {
      if (uVar9 < 0xd0) {
        uVar9 = uVar9 + 0x280;
      }
      else {
        uVar9 = (uint)*(ushort *)((uVar9 - 0xd0) * 2 + 0x2cd8af64);
      }
    }
    param_1[1] = uVar9;
    return 2;
  }
  return 0;
}


