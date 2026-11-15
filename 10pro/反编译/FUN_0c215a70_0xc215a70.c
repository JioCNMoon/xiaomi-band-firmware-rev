// FUN_0c215a70 @ 0xc215a70  (FUN_0c3a2658)

uint FUN_0c215a70(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  pbVar3 = (byte *)*param_1;
  pbVar4 = pbVar3 + 1;
  uVar2 = *pbVar3 - 0x30;
  switch(uVar2) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
    if (param_2 == 2) {
      if ((uVar2 != 0) || (pbVar3[1] - 0x30 < 10)) {
        return 0xffffffff;
      }
    }
    else if (pbVar3[1] - 0x30 < 8) {
      uVar2 = pbVar3[1] - 0x30 | uVar2 * 8;
      pbVar4 = pbVar3 + 2;
      if ((uVar2 < 0x20) && (pbVar3[2] - 0x30 < 8)) {
        pbVar4 = pbVar3 + 3;
        uVar2 = pbVar3[2] - 0x30 | uVar2 << 3;
      }
    }
    break;
  default:
    return 0xfffffffe;
  case 0x32:
    uVar2 = 8;
    break;
  case 0x36:
    uVar2 = 0xc;
    break;
  case 0x3e:
    uVar2 = 10;
    break;
  case 0x42:
    uVar2 = 0xd;
    break;
  case 0x44:
    uVar2 = 9;
    break;
  case 0x45:
  case 0x48:
    uVar2 = (uint)pbVar3[1];
    if (uVar2 == 0x7b) {
      if (param_2 == 0) {
        return 0xffffffff;
      }
      uVar2 = 0;
      pbVar3 = pbVar3 + 2;
      do {
        pbVar4 = pbVar3;
        uVar5 = (uint)*pbVar4;
        uVar1 = uVar5 - 0x30;
        if (9 < uVar1) {
          if (uVar5 - 0x41 < 6) {
            uVar1 = uVar5 - 0x37;
          }
          else {
            if (5 < uVar5 - 0x61) {
              return 0xffffffff;
            }
            uVar1 = uVar5 - 0x57;
          }
        }
        uVar2 = uVar1 | uVar2 << 4;
        if (0x10ffff < uVar2) {
          return 0xffffffff;
        }
        pbVar3 = pbVar4 + 1;
      } while (pbVar4[1] != 0x7d);
      pbVar4 = pbVar4 + 2;
    }
    else {
      uVar1 = uVar2 - 0x30;
      if (*pbVar3 == 0x78) {
        iVar6 = 2;
      }
      else {
        iVar6 = 4;
      }
      if (9 < uVar1) {
        if (uVar2 - 0x41 < 6) {
          uVar1 = uVar2 - 0x37;
        }
        else {
          if (5 < uVar2 - 0x61) {
            return 0xffffffff;
          }
          uVar1 = uVar2 - 0x57;
        }
      }
      uVar5 = (uint)pbVar3[2];
      uVar2 = uVar5 - 0x30;
      if (9 < uVar2) {
        if (uVar5 - 0x41 < 6) {
          uVar2 = uVar5 - 0x37;
        }
        else {
          if (5 < uVar5 - 0x61) {
            return 0xffffffff;
          }
          uVar2 = uVar5 - 0x57;
        }
      }
      uVar2 = uVar2 | uVar1 << 4;
      if (iVar6 == 2) {
        pbVar4 = pbVar3 + 3;
      }
      else {
        uVar5 = (uint)pbVar3[3];
        uVar1 = uVar5 - 0x30;
        if (9 < uVar1) {
          if (uVar5 - 0x41 < 6) {
            uVar1 = uVar5 - 0x37;
          }
          else {
            if (5 < uVar5 - 0x61) {
              return 0xffffffff;
            }
            uVar1 = uVar5 - 0x57;
          }
        }
        uVar7 = (uint)pbVar3[4];
        uVar5 = uVar7 - 0x30;
        pbVar4 = pbVar3 + 5;
        if (9 < uVar5) {
          if (uVar7 - 0x41 < 6) {
            uVar5 = uVar7 - 0x37;
          }
          else {
            if (5 < uVar7 - 0x61) {
              return 0xffffffff;
            }
            uVar5 = uVar7 - 0x57;
          }
        }
        uVar2 = uVar5 | (uVar1 | uVar2 << 4) << 4;
        if ((((uVar2 - 0xd800 < 0x400) && (param_2 == 2)) && (pbVar3[5] == 0x5c)) &&
           (pbVar3[6] == 0x75)) {
          uVar5 = (uint)pbVar3[7];
          uVar1 = uVar5 - 0x30;
          if (9 < uVar1) {
            if (uVar5 - 0x41 < 6) {
              uVar1 = uVar5 - 0x37;
            }
            else {
              if (5 < uVar5 - 0x61) break;
              uVar1 = uVar5 - 0x57;
            }
          }
          uVar5 = (uint)pbVar3[8];
          uVar7 = uVar5 - 0x30;
          if (9 < uVar7) {
            if (uVar5 - 0x41 < 6) {
              uVar7 = uVar5 - 0x37;
            }
            else {
              if (5 < uVar5 - 0x61) break;
              uVar7 = uVar5 - 0x57;
            }
          }
          uVar5 = (uint)pbVar3[9];
          uVar8 = uVar5 - 0x30;
          if (9 < uVar8) {
            if (uVar5 - 0x41 < 6) {
              uVar8 = uVar5 - 0x37;
            }
            else {
              if (5 < uVar5 - 0x61) break;
              uVar8 = uVar5 - 0x57;
            }
          }
          uVar5 = (uint)pbVar3[10];
          uVar9 = uVar5 - 0x30;
          if (9 < uVar9) {
            if (uVar5 - 0x41 < 6) {
              uVar9 = uVar5 - 0x37;
            }
            else {
              if (5 < uVar5 - 0x61) break;
              uVar9 = uVar5 - 0x57;
            }
          }
          uVar9 = uVar9 | (uVar8 | (uVar7 | uVar1 << 4) << 4) << 4;
          if (uVar9 - 0xdc00 < 0x400) {
            pbVar4 = pbVar3 + 0xb;
            uVar2 = ((uVar2 & 0x3ff) << 10 | uVar9 & 0x3ff) + 0x10000;
          }
        }
      }
    }
    break;
  case 0x46:
    uVar2 = 0xb;
  }
  *param_1 = pbVar4;
  return uVar2;
}


