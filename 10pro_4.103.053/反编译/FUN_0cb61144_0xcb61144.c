// FUN_0cb61144 @ 0xcb61144  (thumb)

uint FUN_0cb61144(uint *param_1,byte *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_38;
  
  FUN_0cb5f308(0,0x2ce9c580);
  if ((param_3 & 0x40000000) == 0) {
    uVar10 = 1;
  }
  else {
    uVar9 = (uint)*param_2;
    *param_1 = uVar9;
    if (uVar9 == 0) goto LAB_0cb61198;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    uVar10 = uVar9;
  }
  uStack_38 = param_3 & 0xfffffff;
  uVar1 = param_3 & 3;
  uVar9 = 0;
LAB_0cb611be:
  do {
    if ((int)param_3 < 0) {
      uVar8 = param_3 & 0xff;
      uVar2 = uStack_38;
      if ((param_3 & 0xff) != 0) {
        do {
          func_0x0cbbb388(param_1,param_2,uVar8);
          param_1 = (uint *)((int)param_1 + uVar8);
          param_2 = param_2 + uVar8;
          uVar7 = uVar2 >> 8 & 0xff;
          uVar9 = uVar9 + uVar8 & 0xff;
          uVar8 = uVar7;
          uVar2 = uVar2 >> 8;
        } while (uVar7 != 0);
        uVar10 = uVar10 - 1 & 0xff;
        if (uVar10 == 0) break;
        goto LAB_0cb611be;
      }
    }
    else if (uVar1 != 0) {
      uVar8 = uVar1;
      uVar2 = param_3;
      pbVar3 = param_2;
      puVar5 = param_1;
      if (param_4 == 0) {
        do {
          if (uVar8 == 2) {
            uVar8 = (int)puVar5 - (int)param_1 & 1;
            if ((int)puVar5 - (int)param_1 < 0) {
              uVar8 = -uVar8;
            }
            *(byte *)((int)puVar5 + uVar8) = *pbVar3;
            *(byte *)((int)puVar5 + uVar8 + 1) = pbVar3[1];
            pbVar4 = pbVar3 + 2;
            puVar6 = (uint *)((int)puVar5 + uVar8 + 2);
          }
          else if (uVar8 == 3) {
            uVar7 = (int)puVar5 - (int)param_1;
            uVar8 = uVar7 & 3;
            if ((int)uVar7 < 1) {
              uVar8 = -(-uVar7 & 3);
            }
            uVar8 = -uVar8 & 3;
            *(byte *)((int)puVar5 + uVar8) = *pbVar3;
            *(byte *)((int)puVar5 + uVar8 + 1) = pbVar3[1];
            puVar6 = (uint *)((int)puVar5 + uVar8 + 4);
            *(byte *)((int)puVar5 + uVar8 + 2) = pbVar3[2];
            pbVar4 = pbVar3 + 4;
            *(byte *)((int)puVar5 + uVar8 + 3) = pbVar3[3];
          }
          else {
            pbVar4 = pbVar3 + 1;
            puVar6 = (uint *)((int)puVar5 + 1);
            *(byte *)puVar5 = *pbVar3;
          }
          uVar8 = uVar2 >> 2 & 3;
          pbVar3 = pbVar4;
          puVar5 = puVar6;
          uVar2 = uVar2 >> 2;
        } while (uVar8 != 0);
      }
      else {
        do {
          if (uVar8 == 2) {
            uVar8 = (int)puVar5 - (int)param_1 & 1;
            if ((int)puVar5 - (int)param_1 < 0) {
              uVar8 = -uVar8;
            }
            *(byte *)((int)puVar5 + uVar8) = pbVar3[1];
            pbVar4 = pbVar3 + 2;
            *(byte *)((int)puVar5 + uVar8 + 1) = *pbVar3;
            puVar6 = (uint *)((int)puVar5 + uVar8 + 2);
          }
          else {
            uVar11 = (int)puVar5 - (int)param_1;
            uVar7 = uVar11 & 3;
            if (uVar8 == 3) {
              if ((int)uVar11 < 1) {
                uVar7 = -(-uVar11 & 3);
              }
              uVar8 = -uVar7 & 3;
              *(byte *)((int)puVar5 + uVar8) = pbVar3[3];
              *(byte *)((int)puVar5 + uVar8 + 1) = pbVar3[2];
              puVar6 = (uint *)((int)puVar5 + uVar8 + 4);
              *(byte *)((int)puVar5 + uVar8 + 2) = pbVar3[1];
              pbVar4 = pbVar3 + 4;
              *(byte *)((int)puVar5 + uVar8 + 3) = *pbVar3;
            }
            else {
              pbVar4 = pbVar3 + 1;
              puVar6 = (uint *)((int)puVar5 + 1);
              *(byte *)puVar5 = *pbVar3;
            }
          }
          uVar8 = uVar2 >> 2 & 3;
          uVar2 = uVar2 >> 2;
          pbVar3 = pbVar4;
          puVar5 = puVar6;
        } while (uVar8 != 0);
      }
      uVar9 = (uint)(pbVar4 + (uVar9 - (int)param_2)) & 0xff;
      param_1 = puVar6;
      param_2 = pbVar4;
    }
    uVar10 = uVar10 - 1 & 0xff;
  } while (uVar10 != 0);
LAB_0cb61198:
  FUN_0cb5f39c(0,0x2ce9c580);
  return uVar9;
}


