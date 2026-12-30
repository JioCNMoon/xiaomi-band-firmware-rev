// FUN_0c06683a @ 0xc06683a  (thumb)

byte * FUN_0c06683a(byte *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 uVar13;
  
  if (*param_2 != '\0') {
    uVar13 = FUN_0c0667a4();
    pbVar2 = (byte *)uVar13;
    param_1 = pbVar2;
    if (pbVar2 != (byte *)0x0) {
      bVar6 = true;
      pbVar3 = (byte *)(param_2 + 1);
      pbVar10 = pbVar2;
      while( true ) {
        pbVar10 = pbVar10 + 1;
        pbVar12 = pbVar3 + 1;
        bVar1 = *pbVar3;
        if (*pbVar10 == 0) break;
        if (bVar1 == 0) goto LAB_0c06686e;
        pbVar3 = pbVar12;
        if (*pbVar10 != bVar1) {
          bVar6 = false;
        }
      }
      param_1 = (byte *)0x0;
      if (bVar1 == 0) {
LAB_0c06686e:
        param_1 = pbVar2;
        if (!bVar6) {
          uVar5 = (int)pbVar3 - (int)param_2;
          uVar7 = uVar5;
          if (3 < uVar5) {
            uVar7 = 4;
          }
          pbVar12 = pbVar10 + (-1 - uVar7);
          uVar8 = 0;
          uVar9 = 0;
          pbVar11 = pbVar3 + -uVar7;
          while( true ) {
            pbVar12 = pbVar12 + 1;
            if (pbVar3 == pbVar11) break;
            uVar8 = (uint)*pbVar12 | uVar8 << 8;
            uVar9 = (uint)*pbVar11 | uVar9 << 8;
            pbVar11 = pbVar11 + 1;
          }
          pbVar10 = pbVar10 + (int)(pbVar3 + (-(int)(pbVar3 + -uVar7) - uVar7));
          if (uVar5 < 6) {
            if (uVar5 == 5) {
              pbVar10 = pbVar10 + -1;
              do {
                pbVar10 = pbVar10 + 1;
                if (*pbVar10 == 0) {
                  return (byte *)0x0;
                }
                uVar8 = (uint)*pbVar10 | uVar8 << 8;
                param_1 = param_1 + 1;
              } while ((uVar9 != uVar8) || ((uint)*param_1 != (uint)((ulonglong)uVar13 >> 0x20)));
            }
            else if (uVar5 == 4) {
              do {
                param_1 = pbVar10;
                if (*param_1 == 0) {
                  return (byte *)0x0;
                }
                uVar8 = (uint)*param_1 | uVar8 << 8;
                pbVar10 = param_1 + 1;
              } while (uVar9 != uVar8);
              param_1 = param_1 + -3;
            }
            else {
              uVar7 = (1 << (uVar5 * 8 & 0xff)) - 1;
              do {
                param_1 = pbVar10 + 1;
                if (*pbVar10 == 0) {
                  return (byte *)0x0;
                }
                uVar8 = uVar7 & ((uint)*pbVar10 | uVar8 << 8);
                pbVar10 = param_1;
              } while ((uVar9 & uVar7) != uVar8);
              param_1 = param_1 + -uVar5;
            }
          }
          else {
            pbVar10 = pbVar10 + -1;
            do {
              pbVar10 = pbVar10 + 1;
              uVar7 = (uint)*pbVar10;
              if (uVar7 == 0) {
                return (byte *)0x0;
              }
              uVar8 = uVar7 | uVar8 << 8;
              param_1 = param_1 + 1;
            } while ((uVar9 != uVar8) ||
                    (iVar4 = FUN_0c06674e(param_1,param_2,uVar5 - 4,uVar7,param_4), iVar4 != 0));
          }
        }
      }
    }
  }
  return param_1;
}


