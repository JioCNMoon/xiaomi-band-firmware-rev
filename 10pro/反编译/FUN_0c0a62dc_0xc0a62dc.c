// FUN_0c0a62dc @ 0xc0a62dc  (thumb)

uint FUN_0c0a62dc(byte *param_1,uint param_2,int param_3,uint param_4,byte param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  int iStack_2c;
  
  uVar6 = (uint)param_5;
  if (param_2 != 0) {
    uVar8 = 1;
    pbVar7 = param_1 + 1;
    bVar1 = *param_1;
    uVar3 = 0;
    iStack_2c = param_3;
    do {
      uVar9 = (uint)bVar1;
      if ((bVar1 & 0x80) == 0) {
        uVar8 = uVar8 + uVar6;
        if (param_2 < uVar8) {
          return 0;
        }
        uVar2 = uVar3 + uVar9 * uVar6;
        if (param_4 < uVar2) {
          if (uVar6 + param_4 < uVar2) {
            return 0;
          }
          if (uVar9 != 1) {
            iVar4 = 0;
            do {
              iVar4 = iVar4 + 1;
              FUN_0c0ada18(iStack_2c,pbVar7,uVar6);
              iStack_2c = iStack_2c + uVar6;
            } while (iVar4 != uVar9 - 1);
            return param_4;
          }
          return param_4;
        }
        uVar5 = uVar6;
        if (uVar6 == 1) {
          FUN_0c0ada24(iStack_2c,param_1[1],uVar9);
          iStack_2c = iStack_2c + uVar9;
        }
        else if (uVar9 != 0) {
          uVar3 = 0;
          iVar4 = iStack_2c;
          do {
            uVar3 = uVar3 + 1;
            FUN_0c0ada18(iVar4,pbVar7,uVar6);
            iVar4 = iVar4 + uVar6;
          } while (uVar3 != uVar9);
          iStack_2c = iStack_2c + uVar9 * uVar6;
        }
      }
      else {
        uVar5 = (int)(short)(bVar1 & 0x7f) * (int)(short)(ushort)param_5;
        uVar8 = uVar8 + uVar5;
        if (param_2 < uVar8) {
          return 0;
        }
        uVar2 = uVar5 + uVar3;
        if (param_4 < uVar2) {
          if (uVar6 + param_4 < uVar2) {
            return 0;
          }
          FUN_0c0ada18(iStack_2c,pbVar7,param_4 - uVar3);
          return param_4;
        }
        FUN_0c0ada18(iStack_2c,pbVar7,uVar5);
        iStack_2c = iStack_2c + uVar5;
      }
      param_1 = pbVar7 + uVar5;
      if (param_2 <= uVar8) {
        return uVar2;
      }
      uVar8 = uVar8 + 1;
      pbVar7 = param_1 + 1;
      bVar1 = *param_1;
      uVar3 = uVar2;
    } while (uVar8 <= param_2);
  }
  return 0;
}


