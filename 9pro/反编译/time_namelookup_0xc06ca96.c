// time_namelookup @ 0xc06ca96  (thumb)

int time_namelookup(undefined4 param_1,undefined4 param_2,byte *param_3,byte *param_4,uint param_5)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar4 = 0;
  pbVar1 = param_3;
  do {
    if ((param_4 <= pbVar1) || (param_5 <= uVar4)) goto LAB_0c06cabe;
    uVar2 = (uint)*pbVar1;
    if ((char)*pbVar1 < '\0') {
      if (uVar2 < 0xc2) goto LAB_0c06cabe;
      if (uVar2 < 0xe0) {
        if (((int)param_4 - (int)pbVar1 < 2) || ((pbVar1[1] & 0xc0) != 0x80)) goto LAB_0c06cabe;
        pbVar1 = pbVar1 + 2;
      }
      else if (uVar2 < 0xf0) {
        if ((int)param_4 - (int)pbVar1 < 3) goto LAB_0c06cabe;
        bVar3 = pbVar1[1];
        if (uVar2 == 0xe0) {
          bVar7 = (bVar3 & 0xe0) == 0xa0;
        }
        else {
          if (uVar2 == 0xed) {
            bVar3 = bVar3 & 0xe0;
          }
          else {
            bVar3 = bVar3 & 0xc0;
          }
          bVar7 = bVar3 == 0x80;
        }
        if ((!bVar7) || ((pbVar1[2] & 0xc0) != 0x80)) goto LAB_0c06cabe;
        pbVar1 = pbVar1 + 3;
      }
      else {
        if (((0xf4 < uVar2) || ((int)param_4 - (int)pbVar1 < 4)) || (param_5 - uVar4 == 1)) {
LAB_0c06cabe:
          return (int)pbVar1 - (int)param_3;
        }
        uVar6 = (uint)pbVar1[1];
        if (uVar2 == 0xf0) {
          if (0x2f < (uVar6 + 0x70 & 0xff)) goto LAB_0c06cabe;
        }
        else {
          if (uVar2 == 0xf4) {
            uVar5 = uVar6 & 0xf0;
          }
          else {
            uVar5 = uVar6 & 0xc0;
          }
          if (uVar5 != 0x80) goto LAB_0c06cabe;
        }
        if ((((pbVar1[2] & 0xc0) != 0x80) || ((pbVar1[3] & 0xc0) != 0x80)) ||
           (0x10ffff <
            ((uVar2 & 7) << 0x12 | (uVar6 & 0x3f) << 0xc) +
            (pbVar1[2] & 0x3f) * 0x40 + (pbVar1[3] & 0x3f))) goto LAB_0c06cabe;
        uVar4 = uVar4 + 1;
        pbVar1 = pbVar1 + 4;
      }
    }
    else {
      pbVar1 = pbVar1 + 1;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}


