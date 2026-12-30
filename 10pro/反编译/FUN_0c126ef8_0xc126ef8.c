// FUN_0c126ef8 @ 0xc126ef8  (thumb)

byte FUN_0c126ef8(byte *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  
  pbVar6 = param_1;
  if (0 < param_2) {
    do {
      bVar5 = *pbVar6;
      if (bVar5 == 0x3f) goto LAB_0c126f7a;
      while (bVar5 != 0x5b) {
        if (bVar5 == 0x2a) {
          if (pbVar6[1] == 0x2a) {
            pbVar6 = pbVar6 + 2;
            iVar7 = (int)pbVar6 - (int)param_1;
            iVar2 = func_0x0c4c85b0(param_3);
          }
          else {
            pbVar6 = pbVar6 + 1;
            iVar2 = FUN_0c130688(param_3,0x2cb47aa8);
            iVar7 = (int)pbVar6 - (int)param_1;
            if (iVar2 < 0) {
              return 1;
            }
          }
          iVar3 = FUN_0c126ef8(pbVar6,param_2 - iVar7,param_3 + iVar2);
          pbVar8 = param_3 + iVar2;
          if (iVar3 != 0) {
            do {
              if (param_3 == pbVar8) {
                return 1;
              }
              iVar2 = FUN_0c126ef8(pbVar6,param_2 - iVar7,pbVar8 + -1);
              pbVar8 = pbVar8 + -1;
            } while (iVar2 != 0);
            return 0;
          }
          return 0;
        }
        if (*param_3 != bVar5) {
          return 1;
        }
        while( true ) {
          pbVar6 = pbVar6 + 1;
LAB_0c126f68:
          param_3 = param_3 + 1;
          if (param_2 <= (int)pbVar6 - (int)param_1) goto LAB_0c126f50;
          bVar5 = *pbVar6;
          if (bVar5 != 0x3f) break;
LAB_0c126f7a:
          if (*param_3 == 0) {
            return 1;
          }
        }
      }
      bVar5 = *param_3;
      if (bVar5 == 0) {
        return 1;
      }
      while( true ) {
        pbVar8 = pbVar6;
        pbVar6 = pbVar8 + 1;
        if (*pbVar8 == 0x5d) {
          return 1;
        }
        if (*pbVar8 == 0) {
          return 1;
        }
        bVar1 = pbVar8[1];
        if (bVar5 == bVar1) break;
        if ((((bVar1 != 0) && (pbVar6 = pbVar8 + 2, pbVar8[2] == 0x2d)) &&
            (pbVar6 = pbVar8 + 3, bVar1 <= bVar5)) && (pbVar4 = pbVar6, bVar5 <= pbVar8[3])) {
          do {
            pbVar6 = pbVar4 + 1;
            bVar5 = *pbVar4;
            if (bVar5 == 0x5d) goto LAB_0c126f68;
            pbVar4 = pbVar6;
            if (bVar5 == 0) goto LAB_0c126f68;
          } while( true );
        }
      }
      while (bVar5 != 0x5d) {
        pbVar6 = pbVar6 + 1;
        if (bVar1 == 0) goto LAB_0c126f68;
        bVar1 = *pbVar6;
        bVar5 = bVar1;
      }
      pbVar6 = pbVar6 + 1;
      param_3 = param_3 + 1;
    } while ((int)pbVar6 - (int)param_1 < param_2);
  }
LAB_0c126f50:
  bVar5 = *param_3;
  if (bVar5 != 0) {
    bVar5 = 1;
  }
  return bVar5;
}


