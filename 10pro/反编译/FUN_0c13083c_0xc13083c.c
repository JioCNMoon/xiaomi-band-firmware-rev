// FUN_0c13083c @ 0xc13083c  (thumb)

byte * FUN_0c13083c(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar11;
  
  bVar1 = *param_2;
  if ((bVar1 != 0) &&
     (param_1 = (byte *)FUN_0c130bb0(param_1,bVar1,param_3,param_4,param_4), param_1 != (byte *)0x0)
     ) {
    bVar5 = param_1[1];
    pbVar13 = param_1 + 1;
    bVar4 = true;
    pbVar7 = pbVar13;
    pbVar2 = param_2 + 1;
    if (bVar5 == 0) {
      if (param_2[1] != 0) {
        param_1 = (byte *)0x0;
      }
    }
    else {
      do {
        pbVar9 = pbVar2;
        pbVar2 = pbVar9;
        if (*pbVar9 == 0) goto LAB_0c13088a;
        if (*pbVar9 != bVar5) {
          bVar4 = false;
        }
        pbVar7 = pbVar7 + 1;
        bVar5 = *pbVar7;
        pbVar2 = pbVar9 + 1;
      } while (bVar5 != 0);
      if (pbVar9[1] == 0) {
LAB_0c13088a:
        if (!bVar4) {
          uVar6 = (int)pbVar2 - (int)param_2;
          uVar8 = uVar6;
          if (3 < uVar6) {
            uVar8 = 4;
          }
          pbVar9 = pbVar7 + -uVar8;
          if (pbVar2 + -uVar8 == pbVar2) {
            uVar12 = 0;
            uVar14 = 0;
          }
          else {
            uVar12 = 0;
            uVar14 = 0;
            pbVar11 = pbVar9;
            pbVar2 = pbVar2 + -uVar8;
            do {
              pbVar10 = pbVar11 + 1;
              uVar12 = (uint)*pbVar2 | uVar12 << 8;
              uVar14 = (uint)*pbVar11 | uVar14 << 8;
              pbVar9 = pbVar7;
              pbVar11 = pbVar10;
              pbVar2 = pbVar2 + 1;
            } while (pbVar10 != pbVar7);
          }
          param_1 = (byte *)(uint)*pbVar9;
          if (uVar6 < 6) {
            if (uVar6 == 5) {
              for (; (param_1 != (byte *)0x0 &&
                     ((uVar14 = (uint)param_1 | uVar14 << 8, uVar14 != uVar12 ||
                      (param_1 = pbVar13, *pbVar13 != bVar1)))); pbVar13 = pbVar13 + 1) {
                pbVar9 = pbVar9 + 1;
                param_1 = (byte *)(uint)*pbVar9;
              }
            }
            else if (uVar6 == 4) {
              do {
                pbVar7 = pbVar9;
                uVar14 = (uint)*pbVar7 | uVar14 << 8;
                if (*pbVar7 == 0) {
                  return (byte *)0x0;
                }
                pbVar9 = pbVar7 + 1;
              } while (uVar14 != uVar12);
              param_1 = pbVar7 + -3;
            }
            else {
              uVar8 = (1 << (uVar6 * 8 & 0xff)) - 1;
              do {
                pbVar7 = pbVar9 + 1;
                uVar14 = uVar8 & ((uint)*pbVar9 | uVar14 << 8);
                if (*pbVar9 == 0) {
                  return (byte *)0x0;
                }
                pbVar9 = pbVar7;
              } while ((uVar8 & uVar12) != uVar14);
              param_1 = pbVar7 + -uVar6;
            }
          }
          else {
            while ((param_1 != (byte *)0x0 &&
                   ((uVar14 = (uint)param_1 | uVar14 << 8, uVar14 != uVar12 ||
                    (iVar3 = FUN_0c130b48(pbVar13,param_2,uVar6 - 4), param_1 = pbVar13, iVar3 != 0)
                    )))) {
              pbVar9 = pbVar9 + 1;
              param_1 = (byte *)(uint)*pbVar9;
              pbVar13 = pbVar13 + 1;
            }
          }
        }
      }
      else {
        param_1 = (byte *)0x0;
      }
    }
  }
  return param_1;
}


