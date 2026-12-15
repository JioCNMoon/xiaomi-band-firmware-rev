// FUN_0c6e3f84 @ 0xc6e3f84  (thumb)

byte * FUN_0c6e3f84(byte *param_1,uint param_2,int param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  if (param_4 == 0) {
    uVar2 = *(ushort *)(param_3 + 100);
    cVar1 = *(char *)(param_3 + 0x84);
    iVar8 = *(int *)(param_3 + 0x80);
    iVar9 = param_3 + 0x66;
  }
  else {
    uVar2 = *(ushort *)(param_3 + 0x42);
    cVar1 = *(char *)(param_3 + 0x5d);
    iVar8 = *(int *)(param_3 + 0x60);
    iVar9 = param_3 + 0x44;
  }
  if (uVar2 < 2) {
    if (uVar2 == 1) {
      uVar3 = FUN_0c6e47d4(iVar9);
      if (uVar3 - 0x100 < 0xfeff) {
        if (param_2 != 0) {
          uVar7 = 0;
          pbVar4 = param_1;
          do {
            if (((uint)*pbVar4 == uVar3 >> 8) && ((uint)pbVar4[1] == (uVar3 & 0xff))) {
              if ((cVar1 == '\0') || (iVar8 == 0)) {
                iVar8 = 0;
              }
              if (param_1 == (byte *)0x0) {
                return param_1;
              }
              uVar3 = (uint)param_1[uVar7 + 1];
              iVar9 = uVar3 + (uint)param_1[uVar7] * 0x100;
              if ((iVar9 != 0x9f02) && (iVar9 != 0x9f79)) {
                bVar10 = -1 < (int)(uVar3 << 0x18);
                if (bVar10) {
                  uVar3 = 0;
                }
                if (!bVar10) {
                  uVar3 = uVar3 & 0x7f;
                }
                iVar8 = iVar8 + uVar7 + 3 + uVar3;
                return (byte *)((uint)param_1[iVar8 + 3] | (uint)param_1[iVar8] << 0x18 |
                                (uint)param_1[iVar8 + 1] << 0x10 | (uint)param_1[iVar8 + 2] << 8);
              }
              if (param_1[uVar7 + 2] == 0) {
                return (byte *)0x0;
              }
              pbVar5 = (byte *)0x0;
              uVar3 = (param_1[uVar7 + 2] - 1) * 8;
              pbVar4 = param_1 + (uVar7 + 3 & 0xffff);
              do {
                uVar7 = uVar3 & 0xff;
                uVar3 = uVar3 - 8;
                pbVar5 = pbVar5 + ((uint)*pbVar4 << uVar7);
                pbVar4 = pbVar4 + 1;
              } while (uVar3 != 0xfffffff8);
              return pbVar5;
            }
            uVar7 = uVar7 + 1 & 0xffff;
            pbVar4 = pbVar4 + 1;
          } while (uVar7 != param_2);
        }
      }
      else if (param_2 != 0) {
        pbVar4 = param_1 + -1;
        do {
          pbVar5 = pbVar4 + 1;
          if (*pbVar5 == uVar3) {
            pbVar4 = pbVar4 + (1 - (int)param_1);
            if ((cVar1 == '\0') || (iVar8 == 0)) {
              if (param_1 == (byte *)0x0) {
                return (byte *)0x0;
              }
              if ((char)(param_1 + (int)pbVar4)[1] < '\0') {
                uVar3 = (param_1 + (int)pbVar4)[1] & 0x7f;
              }
              else {
                uVar3 = 0;
              }
              uVar7 = param_4 + 1U & 0xff;
            }
            else {
              if (param_1 == (byte *)0x0) {
                return (byte *)0x0;
              }
              uVar3 = (uint)(param_1 + (int)pbVar4)[1];
              bVar10 = -1 < (char)(param_1 + (int)pbVar4)[1];
              if (bVar10) {
                uVar3 = 0;
              }
              uVar7 = iVar8 + (2U - param_4 & 0xff);
              if (!bVar10) {
                uVar3 = uVar3 & 0x7f;
              }
            }
            pbVar5 = param_1 + (int)(pbVar4 + uVar3 + uVar7);
            return (byte *)((uint)pbVar5[3] | (uint)param_1[(int)(pbVar4 + uVar3 + uVar7)] << 0x18 |
                            (uint)pbVar5[1] << 0x10 | (uint)pbVar5[2] << 8);
          }
          pbVar4 = pbVar5;
        } while (pbVar5 != param_1 + (param_2 - 1 & 0xffff));
      }
    }
  }
  else {
    uVar3 = FUN_0c6e47d4(iVar9);
    uVar7 = FUN_0c6e47d4(iVar9 + 5);
    iVar8 = func_0x0c597140(param_3,0x2cc728a4);
    if ((iVar8 == 0) || (iVar8 = func_0x0c597140(param_3,0x2cc73a38), iVar8 == 0)) {
      if (param_2 == 0) {
        return (byte *)0x0;
      }
      uVar6 = 0;
      do {
        if ((*(uint *)(param_3 + 0x34) < uVar6) && (param_1[uVar6] == uVar3)) {
          uVar6 = uVar6 + 1 & 0xffff;
          goto LAB_0c6e400a;
        }
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xffff) < param_2);
    }
    else {
      if (param_2 == 0) {
        return (byte *)0x0;
      }
      uVar6 = 0;
      pbVar4 = param_1 + -1;
      do {
        pbVar4 = pbVar4 + 1;
        uVar6 = uVar6 + 1 & 0xffff;
        if (*pbVar4 == uVar3) goto LAB_0c6e400a;
      } while (uVar6 != param_2);
    }
    uVar6 = 1;
LAB_0c6e400a:
    if (uVar6 < param_2) {
      pbVar4 = param_1 + uVar6;
      do {
        iVar8 = func_0x0c597140(param_3,0x2cc728a4);
        if ((iVar8 == 0) || (iVar8 = func_0x0c597140(param_3,0x2cc73a38), iVar8 == 0)) {
          if ((*pbVar4 == uVar7) && (pbVar4[1] == 4)) {
            if (param_1 == (byte *)0x0) {
              return (byte *)0x0;
            }
            return (byte *)((uint)param_1[uVar6 + 3] << 0x10 | (uint)param_1[uVar6 + 2] << 0x18 |
                            (uint)param_1[uVar6 + 5] | (uint)param_1[uVar6 + 4] << 8);
          }
        }
        else if (*pbVar4 == uVar7) {
          if (param_1 == (byte *)0x0) {
            return (byte *)0x0;
          }
          if ((char)param_1[uVar6 + 1] < '\0') {
            uVar3 = param_1[uVar6 + 1] & 0x7f;
          }
          else {
            uVar3 = 0;
          }
          iVar8 = uVar6 + 2 + uVar3;
          return (byte *)((uint)param_1[iVar8 + 3] | (uint)param_1[iVar8] << 0x18 |
                          (uint)param_1[iVar8 + 1] << 0x10 | (uint)param_1[iVar8 + 2] << 8);
        }
        uVar6 = uVar6 + 1;
        pbVar4 = pbVar4 + 1;
      } while ((uVar6 & 0xffff) < param_2);
    }
  }
  return (byte *)0x0;
}


