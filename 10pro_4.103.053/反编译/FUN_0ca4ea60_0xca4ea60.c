// FUN_0ca4ea60 @ 0xca4ea60  (thumb)

byte * FUN_0ca4ea60(byte *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  
  bVar1 = *param_2;
  if (bVar1 == 0) {
    return param_1;
  }
  pbVar2 = (byte *)FUN_0ca4edf8(param_1,bVar1,param_3,param_4,param_4);
  if (pbVar2 != (byte *)0x0) {
    bVar6 = pbVar2[1];
    pbVar13 = pbVar2 + 1;
    if (bVar6 == 0) {
      if (param_2[1] == 0) {
        return pbVar2;
      }
    }
    else {
      bVar5 = true;
      pbVar12 = param_2 + 1;
      pbVar10 = pbVar13;
      do {
        pbVar8 = pbVar12;
        pbVar12 = pbVar8;
        if (*pbVar8 == 0) goto LAB_0ca4eaba;
        if (*pbVar8 != bVar6) {
          bVar5 = false;
        }
        pbVar10 = pbVar10 + 1;
        bVar6 = *pbVar10;
        pbVar12 = pbVar8 + 1;
      } while (bVar6 != 0);
      if (pbVar8[1] == 0) {
LAB_0ca4eaba:
        if (bVar5) {
          return pbVar2;
        }
        uVar3 = (int)pbVar12 - (int)param_2;
        uVar7 = uVar3;
        if (3 < uVar3) {
          uVar7 = 4;
        }
        pbVar2 = pbVar10 + -uVar7;
        if (pbVar12 + -uVar7 == pbVar12) {
          uVar11 = 0;
          uVar14 = 0;
        }
        else {
          uVar11 = 0;
          uVar14 = 0;
          pbVar8 = pbVar2;
          pbVar12 = pbVar12 + -uVar7;
          do {
            uVar11 = (uint)*pbVar12 | uVar11 << 8;
            pbVar9 = pbVar8 + 1;
            uVar14 = (uint)*pbVar8 | uVar14 << 8;
            pbVar8 = pbVar9;
            pbVar2 = pbVar10;
            pbVar12 = pbVar12 + 1;
          } while (pbVar9 != pbVar10);
        }
        uVar7 = (uint)*pbVar2;
        if (uVar3 < 6) {
          if (uVar3 != 5) {
            if (uVar3 == 4) {
              do {
                pbVar13 = pbVar2;
                uVar14 = (uint)*pbVar13 | uVar14 << 8;
                if (*pbVar13 == 0) {
                  return (byte *)0x0;
                }
                pbVar2 = pbVar13 + 1;
              } while (uVar14 != uVar11);
              return pbVar13 + -3;
            }
            uVar7 = (1 << (uVar3 * 8 & 0xff)) - 1;
            do {
              pbVar13 = pbVar2 + 1;
              uVar14 = uVar7 & ((uint)*pbVar2 | uVar14 << 8);
              if (*pbVar2 == 0) {
                return (byte *)0x0;
              }
              pbVar2 = pbVar13;
            } while ((uVar7 & uVar11) != uVar14);
            return pbVar13 + -uVar3;
          }
          while (uVar7 != 0) {
            uVar14 = uVar7 | uVar14 << 8;
            if ((uVar14 == uVar11) && (*pbVar13 == bVar1)) {
              return pbVar13;
            }
            pbVar2 = pbVar2 + 1;
            pbVar13 = pbVar13 + 1;
            uVar7 = (uint)*pbVar2;
          }
        }
        else {
          while (uVar7 != 0) {
            uVar14 = uVar7 | uVar14 << 8;
            if ((uVar14 == uVar11) && (iVar4 = FUN_0ca4ed90(pbVar13,param_2,uVar3 - 4), iVar4 == 0))
            {
              return pbVar13;
            }
            pbVar2 = pbVar2 + 1;
            pbVar13 = pbVar13 + 1;
            uVar7 = (uint)*pbVar2;
          }
        }
      }
    }
  }
  return (byte *)0x0;
}


