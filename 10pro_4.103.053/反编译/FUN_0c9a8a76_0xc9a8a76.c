// FUN_0c9a8a76 @ 0xc9a8a76  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined1 FUN_0c9a8a76(char *param_1,int param_2,int param_3,byte *param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  bool bVar12;
  
  bVar11 = *param_4;
  if (-1 < *param_1) {
    return 3;
  }
  bVar2 = bVar11 & 7;
  if (bVar2 == 6) {
    return 6;
  }
  pbVar5 = param_4 + param_2;
  if (pbVar5 <= param_4) {
    return 4;
  }
  pbVar10 = param_4 + 3;
  if (pbVar5 < pbVar10) {
    return 2;
  }
  if (bVar2 == 7) {
    return 8;
  }
  bVar3 = bVar11 & 0x20;
  uVar6 = (uint)param_4[1];
  if ((bVar11 & 0x20) != 0) {
    if ((uVar6 == 0) && (bVar2 != 5)) {
      return 8;
    }
    bVar3 = 0x20;
  }
  uVar8 = 0;
  do {
    if ((bVar11 & 0x10) == 0) {
      pbVar10 = param_4 + 6;
      if (pbVar5 < pbVar10) {
        return 2;
      }
      uVar9 = *(uint *)(param_4 + 2);
      uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
      param_4 = pbVar10;
      if ((bVar11 & 8) == 0) goto LAB_0c9a8ac8;
LAB_0c9a8b06:
      param_4 = pbVar10 + 1;
      if (pbVar5 < param_4) {
        return 2;
      }
      uVar7 = (uint)*pbVar10;
      if (bVar3 == 0) {
        bVar12 = uVar8 == 0;
        uVar8 = uVar7;
        if (bVar12) goto LAB_0c9a8b58;
        if (uVar7 != 0 || uVar6 != 0) {
          return 8;
        }
        goto LAB_0c9a8b30;
      }
      if (param_3 == 0) {
        return 6;
      }
      bVar12 = uVar8 == 0;
      uVar8 = uVar7;
      if (bVar12) goto LAB_0c9a8ba8;
      if (uVar7 != 0 || uVar6 != 0) {
        return 8;
      }
LAB_0c9a8ada:
      if (bVar2 != 6) {
        return 8;
      }
      uVar7 = 0;
      uVar8 = 1;
      uVar6 = 0;
    }
    else {
      uVar9 = (uint)param_4[2];
      param_4 = pbVar10;
      if ((bVar11 & 8) != 0) goto LAB_0c9a8b06;
LAB_0c9a8ac8:
      if (bVar3 == 0) {
        if (uVar8 == 0) {
LAB_0c9a8b58:
          if (bVar2 == 6) {
            return 8;
          }
          uVar1 = 0;
          uVar7 = uVar8;
          goto joined_r0x0c9a8b60;
        }
        if (uVar6 != 0) {
          return 8;
        }
LAB_0c9a8b30:
        if (bVar2 != 6) {
          return 8;
        }
        uVar7 = 0;
        uVar6 = 0;
        uVar8 = 0;
      }
      else {
        if (param_3 == 0) {
          return 6;
        }
        if (uVar8 != 0) {
          if (uVar6 != 0) {
            return 8;
          }
          goto LAB_0c9a8ada;
        }
LAB_0c9a8ba8:
        if (bVar2 == 6) {
          return 8;
        }
        uVar1 = 1;
        uVar7 = uVar8;
joined_r0x0c9a8b60:
        uVar8 = uVar1;
        if (bVar2 == 0) {
          if ((uVar7 != 0 || uVar6 != 0) || (uVar9 != 0)) {
            return 7;
          }
          uVar6 = 0;
          uVar7 = 0;
          uVar9 = 0;
        }
        else if (bVar2 == 5) {
          if (uVar6 != 0) {
            return 9;
          }
        }
        else if (bVar2 == 4) {
          if (uVar6 == 0) {
            return 9;
          }
          if (pbVar5 < param_4 + uVar6) {
            return 2;
          }
LAB_0c9a8bc8:
          pbVar10 = param_4 + -1;
          do {
            if (0x5e < pbVar10[1] - 0x20) {
              return 0xc;
            }
            pbVar4 = pbVar10 + (2 - (int)param_4);
            pbVar10 = pbVar10 + 1;
          } while ((int)pbVar4 < (int)uVar6);
        }
        else if (bVar2 == 1) {
          if (pbVar5 < param_4 + uVar6) {
            return 2;
          }
          if (uVar6 != 0) goto LAB_0c9a8bc8;
        }
      }
    }
    param_4 = param_4 + uVar6 + uVar7 + uVar9;
    if ((bVar11 & 0x40) != 0) {
      if (pbVar5 == param_4) {
        return 0;
      }
      return 9;
    }
    if (pbVar5 <= param_4) {
      return 4;
    }
    pbVar10 = param_4 + 3;
    if (pbVar5 < pbVar10) {
      return 2;
    }
    bVar11 = *param_4;
    bVar2 = bVar11 & 7;
    if (bVar2 == 7) {
      return 8;
    }
    if ((bVar11 & 0x80) != 0) {
      return 5;
    }
    uVar6 = (uint)param_4[1];
    bVar3 = bVar11 & 0x20;
  } while( true );
}


