// subscribe_all_protobuf @ 0xc11520c  (thumb)

byte subscribe_all_protobuf(byte *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  if ((param_1 == (byte *)0x0) || (param_2 < 3)) {
LAB_0c11534a:
    bVar2 = 2;
  }
  else if ((char)*param_1 < '\0') {
    bVar2 = *param_1 & 7;
    if (bVar2 != 6) {
      uVar5 = 0;
      iVar10 = 0;
      pbVar4 = param_1 + param_2;
      while (param_1 < pbVar4) {
        pbVar3 = param_1 + 3;
        if (pbVar4 < pbVar3) goto LAB_0c11534a;
        bVar2 = *param_1;
        uVar9 = bVar2 & 7;
        if (uVar9 == 7) {
          return 8;
        }
        if ((iVar10 != 0) && ((bVar2 & 0x80) != 0)) {
          return 5;
        }
        uVar8 = (uint)param_1[1];
        if (((((bVar2 & 0x20) != 0) && ((bVar2 & 0x80) != 0)) && (uVar8 == 0)) && (uVar9 != 5)) {
          return 8;
        }
        if ((bVar2 & 0x10) == 0) {
          pbVar3 = param_1 + 6;
          if (pbVar4 < pbVar3) goto LAB_0c11534a;
          uVar6 = (uint)param_1[3] * 0x10000 + (uint)param_1[4] * 0x100 + (uint)param_1[5] +
                  (uint)param_1[2] * 0x1000000;
        }
        else {
          uVar6 = (uint)param_1[2];
        }
        uVar11 = bVar2 & 8;
        param_1 = pbVar3;
        if ((bVar2 & 8) != 0) {
          param_1 = pbVar3 + 1;
          if (pbVar4 < param_1) goto LAB_0c11534a;
          uVar11 = (uint)*pbVar3;
        }
        if ((bVar2 & 0x20) == 0) {
          uVar1 = uVar5;
          if (uVar5 != 0) {
            uVar5 = uVar11 | uVar8;
            bVar12 = uVar5 == 0;
            goto LAB_0c1152a4;
          }
joined_r0x0c1152d0:
          uVar5 = uVar1;
          if (uVar9 == 6) {
            return 8;
          }
          if ((bVar2 & 7) == 0) {
            if ((uVar11 != 0 || uVar8 != 0) || (uVar6 != 0)) {
              return 7;
            }
          }
          else if (uVar9 == 5) {
            if (uVar8 != 0) {
              return 9;
            }
          }
          else {
            if (uVar9 == 4) {
              if (uVar8 == 0) {
                return 9;
              }
            }
            else if (uVar9 != 1) goto LAB_0c115314;
            if (pbVar4 < param_1 + uVar8) goto LAB_0c11534a;
            for (iVar7 = 0; iVar7 < (int)uVar8; iVar7 = iVar7 + 1) {
              if (0x5e < param_1[iVar7] - 0x20) {
                return 0xc;
              }
            }
          }
        }
        else {
          if (param_3 == 0) {
            return 6;
          }
          uVar1 = param_3;
          if (uVar5 == 0) goto joined_r0x0c1152d0;
          bVar12 = uVar11 == 0 && uVar8 == 0;
LAB_0c1152a4:
          if (!bVar12) {
            return 8;
          }
          if (uVar9 != 6) {
            return 8;
          }
        }
LAB_0c115314:
        param_1 = param_1 + uVar6 + uVar8 + uVar11;
        if ((bVar2 & 0x40) != 0) {
          if (pbVar4 != param_1) {
            return 9;
          }
          return 0;
        }
        iVar10 = iVar10 + 1;
      }
      bVar2 = 4;
    }
  }
  else {
    bVar2 = 3;
  }
  return bVar2;
}


