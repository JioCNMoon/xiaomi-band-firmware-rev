// FUN_0c8ce4dc @ 0xc8ce4dc  (thumb)

int FUN_0c8ce4dc(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  
  if (*param_1 == 0x5aa521e0) {
    uVar4 = (uint)(param_1[1] << 4) >> 8;
    if ((param_3 == 0) && (param_3 = FUN_0c86d664(0,uVar4), param_3 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc52170,0x2cc66bd0,0x2cdff41c);
    }
    else {
      uVar12 = param_2 - 8;
      pbVar2 = (byte *)(param_1 + 2);
      uVar7 = *(byte *)(param_1 + 1) & 0xf;
      if (param_2 != 8) {
        uVar13 = 0;
        uVar6 = 1;
        bVar1 = *(byte *)(param_1 + 2);
        pbVar9 = (byte *)((int)param_1 + 9);
        iVar5 = param_3;
        do {
          uVar3 = (uint)bVar1;
          if ((int)(uVar3 << 0x18) < 0) {
            uVar10 = (int)(short)(bVar1 & 0x7f) * (int)(short)uVar7;
            uVar6 = uVar6 + uVar10;
            if ((uVar12 < uVar6) || (uVar13 = uVar13 + uVar10, uVar4 < uVar13)) break;
            func_0x0c595e30(iVar5,pbVar9,uVar10);
            iVar5 = iVar5 + uVar10;
          }
          else {
            uVar6 = uVar6 + uVar7;
            if (uVar12 < uVar6) break;
            uVar13 = uVar13 + uVar7 * uVar3;
            if (uVar4 < uVar13) break;
            uVar10 = uVar7;
            if (uVar7 == 1) {
              func_0x0c596e18(iVar5,pbVar2[1]);
              iVar5 = iVar5 + uVar3;
            }
            else if (uVar3 != 0) {
              uVar8 = 0;
              iVar11 = iVar5;
              do {
                uVar8 = uVar8 + 1;
                func_0x0c595e30(iVar11,pbVar9,uVar7);
                iVar11 = iVar11 + uVar7;
              } while (uVar3 != uVar8);
              iVar5 = iVar5 + uVar7 * uVar3;
            }
          }
          if (uVar12 <= uVar6) {
            if ((uint)(param_1[1] << 4) >> 8 == uVar13) {
              return param_3;
            }
            goto LAB_0c8ce5aa;
          }
          pbVar2 = pbVar9 + uVar10;
          uVar6 = uVar6 + 1;
          pbVar9 = pbVar2 + 1;
          bVar1 = *pbVar2;
        } while (uVar6 <= uVar12);
      }
      if ((uint)(param_1[1] << 4) >> 8 == 0) {
        return param_3;
      }
LAB_0c8ce5aa:
      FUN_0ca4ef40(3,0,0x2cccb3cc,0x2cc66bd0,0x2cdff41c);
      FUN_0c86d698(0,param_3);
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cccb398,0x2cc66bd0,0x2cdff41c,*param_1);
  }
  return 0;
}


