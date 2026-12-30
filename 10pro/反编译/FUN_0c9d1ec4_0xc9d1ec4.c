// FUN_0c9d1ec4 @ 0xc9d1ec4  (thumb)

int FUN_0c9d1ec4(int *param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (*param_1 == 0x5aa521e0) {
    uVar3 = (uint)(param_1[1] << 4) >> 8;
    if ((param_3 == 0) && (param_3 = normalize(uVar3), param_3 == 0)) {
      FUN_0c130d20(3,0x2cba69e4,0x2cb8991c,0x2cdbe86c);
    }
    else {
      uVar10 = param_2 - 8;
      pbVar2 = (byte *)(param_1 + 2);
      uVar6 = *(byte *)(param_1 + 1) & 0xf;
      if (param_2 != 8) {
        uVar12 = 0;
        uVar11 = 1;
        bVar1 = *(byte *)(param_1 + 2);
        pbVar8 = (byte *)((int)param_1 + 9);
        iVar4 = param_3;
        do {
          uVar13 = (uint)bVar1;
          if ((bVar1 & 0x80) == 0) {
            uVar11 = uVar11 + uVar6;
            if (uVar10 < uVar11) break;
            uVar12 = uVar12 + uVar6 * uVar13;
            if (uVar3 < uVar12) break;
            uVar5 = uVar6;
            if (uVar6 == 1) {
              iVar4 = func_0x0ca00c08(iVar4,pbVar2[1],uVar13);
              iVar4 = iVar4 + uVar13;
            }
            else if (uVar13 != 0) {
              uVar7 = 0;
              iVar9 = iVar4;
              do {
                uVar7 = uVar7 + 1;
                func_0x0ca01220(iVar9,pbVar8,uVar6);
                iVar9 = iVar9 + uVar6;
              } while (uVar13 != uVar7);
              iVar4 = iVar4 + uVar6 * uVar13;
            }
          }
          else {
            uVar5 = (int)(short)(bVar1 & 0x7f) * (int)(short)uVar6;
            uVar11 = uVar11 + uVar5;
            if ((uVar10 < uVar11) || (uVar12 = uVar12 + uVar5, uVar3 < uVar12)) break;
            iVar4 = func_0x0ca01220(iVar4,pbVar8,uVar5);
            iVar4 = iVar4 + uVar5;
          }
          if (uVar10 <= uVar11) {
            if ((uint)(param_1[1] << 4) >> 8 == uVar12) {
              return param_3;
            }
            goto LAB_0c9d1fd8;
          }
          pbVar2 = pbVar8 + uVar5;
          uVar11 = uVar11 + 1;
          pbVar8 = pbVar2 + 1;
          bVar1 = *pbVar2;
        } while (uVar11 <= uVar10);
      }
      if ((uint)(param_1[1] << 4) >> 8 == 0) {
        return param_3;
      }
LAB_0c9d1fd8:
      FUN_0c130d20(3,0x2ccb3bf4,0x2cb8991c,0x2cdbe86c);
      charCodeAt(param_3);
    }
  }
  else {
    FUN_0c130d20(3,0x2ccb3bc0,0x2cb8991c,0x2cdbe86c,*param_1);
  }
  return 0;
}


