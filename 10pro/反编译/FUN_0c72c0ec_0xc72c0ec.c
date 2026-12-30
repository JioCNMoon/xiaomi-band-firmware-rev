// FUN_0c72c0ec @ 0xc72c0ec  (thumb)

uint FUN_0c72c0ec(uint *param_1,byte *param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uStack_34;
  
  FUN_0c72a26c(0,0x2cd9f2fc);
  if ((param_3 & 0x40000000) == 0) {
    uVar11 = 1;
  }
  else {
    uVar10 = (uint)*param_2;
    *param_1 = uVar10;
    if (uVar10 == 0) goto LAB_0c72c140;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    uVar11 = uVar10;
  }
  uStack_34 = param_3 & 0xfffffff;
  uVar1 = param_3 & 3;
  uVar10 = 0;
LAB_0c72c166:
  do {
    if ((int)param_3 < 0) {
      uVar9 = param_3 & 0xff;
      uVar3 = uStack_34;
      if ((param_3 & 0xff) != 0) {
        do {
          iVar2 = func_0x0c4c8db0(param_1,param_2,uVar9);
          param_1 = (uint *)(iVar2 + uVar9);
          param_2 = param_2 + uVar9;
          uVar8 = uVar3 >> 8 & 0xff;
          uVar10 = uVar10 + uVar9 & 0xff;
          uVar9 = uVar8;
          uVar3 = uVar3 >> 8;
        } while (uVar8 != 0);
        uVar11 = uVar11 - 1 & 0xff;
        if (uVar11 == 0) break;
        goto LAB_0c72c166;
      }
    }
    else if (uVar1 != 0) {
      uVar9 = uVar1;
      uVar3 = param_3;
      pbVar4 = param_2;
      puVar6 = param_1;
      if (param_4 == 0) {
        do {
          if (uVar9 == 2) {
            uVar9 = (int)puVar6 - (int)param_1 & 1;
            if ((int)puVar6 - (int)param_1 < 0) {
              uVar9 = -uVar9;
            }
            *(byte *)((int)puVar6 + uVar9) = *pbVar4;
            *(byte *)((int)puVar6 + uVar9 + 1) = pbVar4[1];
            pbVar5 = pbVar4 + 2;
            puVar7 = (uint *)((int)puVar6 + uVar9 + 2);
          }
          else if (uVar9 == 3) {
            uVar8 = (int)puVar6 - (int)param_1;
            uVar9 = uVar8 & 3;
            if ((int)uVar8 < 1) {
              uVar9 = -(-uVar8 & 3);
            }
            uVar9 = -uVar9 & 3;
            *(byte *)((int)puVar6 + uVar9) = *pbVar4;
            *(byte *)((int)puVar6 + uVar9 + 1) = pbVar4[1];
            puVar7 = (uint *)((int)puVar6 + uVar9 + 4);
            *(byte *)((int)puVar6 + uVar9 + 2) = pbVar4[2];
            pbVar5 = pbVar4 + 4;
            *(byte *)((int)puVar6 + uVar9 + 3) = pbVar4[3];
          }
          else {
            pbVar5 = pbVar4 + 1;
            puVar7 = (uint *)((int)puVar6 + 1);
            *(byte *)puVar6 = *pbVar4;
          }
          uVar9 = uVar3 >> 2 & 3;
          pbVar4 = pbVar5;
          puVar6 = puVar7;
          uVar3 = uVar3 >> 2;
        } while (uVar9 != 0);
      }
      else {
        do {
          if (uVar9 == 2) {
            uVar9 = (int)puVar6 - (int)param_1 & 1;
            if ((int)puVar6 - (int)param_1 < 0) {
              uVar9 = -uVar9;
            }
            *(byte *)((int)puVar6 + uVar9) = pbVar4[1];
            pbVar5 = pbVar4 + 2;
            *(byte *)((int)puVar6 + uVar9 + 1) = *pbVar4;
            puVar7 = (uint *)((int)puVar6 + uVar9 + 2);
          }
          else {
            uVar12 = (int)puVar6 - (int)param_1;
            uVar8 = uVar12 & 3;
            if (uVar9 == 3) {
              if ((int)uVar12 < 1) {
                uVar8 = -(-uVar12 & 3);
              }
              uVar9 = -uVar8 & 3;
              *(byte *)((int)puVar6 + uVar9) = pbVar4[3];
              *(byte *)((int)puVar6 + uVar9 + 1) = pbVar4[2];
              puVar7 = (uint *)((int)puVar6 + uVar9 + 4);
              *(byte *)((int)puVar6 + uVar9 + 2) = pbVar4[1];
              pbVar5 = pbVar4 + 4;
              *(byte *)((int)puVar6 + uVar9 + 3) = *pbVar4;
            }
            else {
              pbVar5 = pbVar4 + 1;
              puVar7 = (uint *)((int)puVar6 + 1);
              *(byte *)puVar6 = *pbVar4;
            }
          }
          uVar9 = uVar3 >> 2 & 3;
          uVar3 = uVar3 >> 2;
          pbVar4 = pbVar5;
          puVar6 = puVar7;
        } while (uVar9 != 0);
      }
      uVar10 = (uint)(pbVar5 + (uVar10 - (int)param_2)) & 0xff;
      param_1 = puVar7;
      param_2 = pbVar5;
    }
    uVar11 = uVar11 - 1 & 0xff;
  } while (uVar11 != 0);
LAB_0c72c140:
  FUN_0c72a308(0,0x2cd9f2fc);
  return uVar10;
}


