// FUN_0ca4fc3c @ 0xca4fc3c  (thumb)

byte * FUN_0ca4fc3c(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar7 = (uint)*param_1;
  if (uVar7 == 0x4a) {
    iVar8 = 0;
    *param_2 = 0;
    pbVar4 = param_1 + 1;
    param_1 = param_1 + 1;
    uVar7 = *pbVar4 - 0x30;
    if (9 < uVar7) {
      return (byte *)0x0;
    }
    do {
      iVar8 = uVar7 + iVar8 * 10;
      if (0x16d < iVar8) {
        return (byte *)0x0;
      }
      param_1 = param_1 + 1;
      uVar7 = *param_1 - 0x30;
    } while (uVar7 < 10);
    if (iVar8 < 1) {
      return (byte *)0x0;
    }
    param_2[1] = iVar8;
    bVar1 = *param_1;
  }
  else {
    if (uVar7 == 0x4d) {
      *param_2 = 2;
      uVar7 = param_1[1] - 0x30;
      if (9 < uVar7) {
        return (byte *)0x0;
      }
      iVar8 = 0;
      pbVar4 = param_1 + 1;
      do {
        pbVar3 = pbVar4;
        iVar8 = uVar7 + iVar8 * 10;
        if (0xc < iVar8) {
          return (byte *)0x0;
        }
        uVar7 = pbVar3[1] - 0x30;
        pbVar4 = pbVar3 + 1;
      } while (uVar7 < 10);
      if (iVar8 < 1) {
        return (byte *)0x0;
      }
      param_2[3] = iVar8;
      if (pbVar3[1] != 0x2e) {
        return (byte *)0x0;
      }
      uVar7 = pbVar3[2] - 0x30;
      if (9 < uVar7) {
        return (byte *)0x0;
      }
      iVar8 = 0;
      pbVar4 = pbVar3 + 2;
      do {
        param_1 = pbVar4;
        iVar8 = uVar7 + iVar8 * 10;
        if (5 < iVar8) {
          return (byte *)0x0;
        }
        uVar7 = param_1[1] - 0x30;
        pbVar4 = param_1 + 1;
      } while (uVar7 < 10);
      if (iVar8 < 1) {
        return (byte *)0x0;
      }
      param_2[2] = iVar8;
      if (param_1[1] != 0x2e) {
        return (byte *)0x0;
      }
      uVar7 = param_1[2] - 0x30;
      if (9 < uVar7) {
        return (byte *)0x0;
      }
      iVar8 = 0;
      param_1 = param_1 + 2;
      do {
        iVar8 = uVar7 + iVar8 * 10;
        if (6 < iVar8) {
          return (byte *)0x0;
        }
        param_1 = param_1 + 1;
        uVar7 = *param_1 - 0x30;
      } while (uVar7 < 10);
    }
    else {
      if (9 < uVar7 - 0x30) {
        return (byte *)0x0;
      }
      *param_2 = 1;
      uVar7 = *param_1 - 0x30;
      if (9 < uVar7) {
        return (byte *)0x0;
      }
      iVar8 = 0;
      do {
        iVar8 = uVar7 + iVar8 * 10;
        if (0x16d < iVar8) {
          return (byte *)0x0;
        }
        param_1 = param_1 + 1;
        uVar7 = *param_1 - 0x30;
      } while (uVar7 < 10);
    }
    if (iVar8 < 0) {
      return (byte *)0x0;
    }
    param_2[1] = iVar8;
    bVar1 = *param_1;
  }
  if (bVar1 != 0x2f) {
    param_2[4] = 0x1c20;
    return param_1;
  }
  piVar5 = param_2 + 4;
  pbVar4 = param_1 + 1;
  uVar7 = (uint)*pbVar4;
  if (uVar7 == 0x2d) {
    bVar2 = true;
    uVar7 = (uint)param_1[2];
    pbVar4 = param_1 + 2;
  }
  else if (uVar7 == 0x2b) {
    bVar2 = false;
    uVar7 = (uint)param_1[2];
    pbVar4 = param_1 + 2;
  }
  else {
    bVar2 = false;
  }
  uVar7 = uVar7 - 0x30;
  if (uVar7 < 10) {
    iVar8 = 0;
    do {
      pbVar3 = pbVar4;
      iVar8 = uVar7 + iVar8 * 10;
      pbVar4 = pbVar3 + 1;
      if (0xa7 < iVar8) {
        return (byte *)0x0;
      }
      uVar7 = pbVar3[1] - 0x30;
    } while (uVar7 < 10);
    if (-1 < iVar8) {
      iVar8 = iVar8 * 0xe10;
      *piVar5 = iVar8;
      if (*pbVar4 != 0x3a) goto LAB_0ca4fba8;
      uVar7 = pbVar3[2] - 0x30;
      if (uVar7 < 10) {
        iVar6 = 0;
        pbVar4 = pbVar3 + 2;
        do {
          pbVar3 = pbVar4;
          iVar6 = uVar7 + iVar6 * 10;
          pbVar4 = pbVar3 + 1;
          if (0x3b < iVar6) {
            return (byte *)0x0;
          }
          uVar7 = pbVar3[1] - 0x30;
        } while (uVar7 < 10);
        if (-1 < iVar6) {
          iVar8 = iVar8 + iVar6 * 0x3c;
          *piVar5 = iVar8;
          if (*pbVar4 != 0x3a) {
LAB_0ca4fba8:
            if (bVar2) {
              *piVar5 = -iVar8;
              return pbVar4;
            }
            return pbVar4;
          }
          pbVar4 = pbVar3 + 2;
          uVar7 = pbVar3[2] - 0x30;
          if (uVar7 < 10) {
            iVar6 = 0;
            do {
              iVar6 = uVar7 + iVar6 * 10;
              if (0x3c < iVar6) {
                return (byte *)0x0;
              }
              pbVar4 = pbVar4 + 1;
              uVar7 = *pbVar4 - 0x30;
            } while (uVar7 < 10);
            if (-1 < iVar6) {
              iVar8 = iVar8 + iVar6;
              *piVar5 = iVar8;
              goto LAB_0ca4fba8;
            }
          }
        }
      }
    }
  }
  return (byte *)0x0;
}


