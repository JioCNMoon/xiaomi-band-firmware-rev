// power_consumption @ 0xc1eb510  (thumb)

void power_consumption(undefined4 *param_1,int param_2,byte *param_3,int param_4,int *param_5,
                      uint param_6,char param_7)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iStack_48;
  int iStack_44;
  
  if (param_6 >> 0x18 == 0) {
    if (param_7 == '\0') {
      for (iVar11 = 0; iVar11 < (int)(uint)(*(ushort *)((int)param_5 + 2) >> 5); iVar11 = iVar11 + 1
          ) {
        puVar3 = param_1;
        pbVar12 = param_3;
        for (iVar13 = 0; iVar13 < (int)((uint)(*param_5 << 0xb) >> 0x15); iVar13 = iVar13 + 1) {
          bVar1 = pbVar12[3];
          if (bVar1 == 0) {
            *puVar3 = 0;
          }
          else if (bVar1 == 0xff) {
            *puVar3 = *(undefined4 *)pbVar12;
          }
          else {
            *(byte *)((int)puVar3 + 3) = bVar1;
            *(char *)((int)puVar3 + 2) =
                 (char)((uint)((int)(short)(ushort)pbVar12[2] * (int)(short)(ushort)bVar1) / 0xff);
            *(char *)((int)puVar3 + 1) =
                 (char)((uint)((int)(short)(ushort)pbVar12[1] * (int)(short)(ushort)pbVar12[3]) /
                       0xff);
            *(char *)puVar3 =
                 (char)((uint)((int)(short)(ushort)*pbVar12 * (int)(short)(ushort)pbVar12[3]) / 0xff
                       );
          }
          puVar3 = puVar3 + 1;
          pbVar12 = pbVar12 + 4;
        }
        func_0x0c066740((int)param_1 + param_4,param_2 - param_4);
        param_3 = param_3 + param_4;
        param_1 = (undefined4 *)((int)param_1 + param_2);
      }
    }
    else if (param_4 == param_2) {
      func_0x0c1ba740(param_1,param_3,
                      param_4 * (((uint)*(ushort *)((int)param_5 + 2) << 0x10) >> 0x15));
    }
    else {
      for (iVar11 = 0; iVar11 < (int)(uint)(*(ushort *)((int)param_5 + 2) >> 5); iVar11 = iVar11 + 1
          ) {
        func_0x0c1ba740(param_1,param_3,((uint)(*param_5 << 0xb) >> 0x15) << 2);
        func_0x0c066740((int)param_1 + param_4,param_2 - param_4);
        param_3 = param_3 + param_4;
        param_1 = (undefined4 *)((int)param_1 + param_2);
      }
    }
  }
  else {
    bVar1 = (byte)(param_6 >> 0x18);
    uVar4 = (int)(short)(ushort)(byte)(param_6 >> 0x10) * (int)(short)(ushort)bVar1;
    uVar5 = (int)(short)(ushort)(byte)(param_6 >> 8) * (int)(short)(ushort)bVar1;
    uVar6 = (int)(short)((ushort)param_6 & 0xff) * (int)(short)(ushort)bVar1;
    uVar10 = ~(param_6 >> 0x18) & 0xff;
    if (param_7 == '\0') {
      for (iStack_44 = 0; iStack_44 < (int)(uint)(*(ushort *)((int)param_5 + 2) >> 5);
          iStack_44 = iStack_44 + 1) {
        puVar3 = param_1;
        pbVar12 = param_3;
        for (iStack_48 = 0; iStack_48 < (int)((uint)(*param_5 << 0xb) >> 0x15);
            iStack_48 = iStack_48 + 1) {
          if (pbVar12[3] == 0) {
            *puVar3 = 0;
          }
          else {
            *(byte *)((int)puVar3 + 3) = pbVar12[3];
            uVar9 = (pbVar12[2] * uVar10 + uVar4) * 0x8081 >> 0x17;
            *(char *)((int)puVar3 + 2) = (char)uVar9;
            uVar2 = (pbVar12[1] * uVar10 + uVar5) * 0x8081 >> 0x17;
            *(char *)((int)puVar3 + 1) = (char)uVar2;
            uVar7 = (*pbVar12 * uVar10 + uVar6) * 0x8081 >> 0x17;
            *(char *)puVar3 = (char)uVar7;
            if (pbVar12[3] != 0xff) {
              *(char *)((int)puVar3 + 2) = (char)(((uint)pbVar12[3] * (uVar9 & 0xff)) / 0xff);
              *(char *)((int)puVar3 + 1) = (char)(((uint)pbVar12[3] * (uVar2 & 0xff)) / 0xff);
              *(char *)puVar3 = (char)(((uint)pbVar12[3] * (uVar7 & 0xff)) / 0xff);
            }
          }
          puVar3 = puVar3 + 1;
          pbVar12 = pbVar12 + 4;
        }
        func_0x0c066740((int)param_1 + param_4,param_2 - param_4);
        param_3 = param_3 + param_4;
        param_1 = (undefined4 *)((int)param_1 + param_2);
      }
    }
    else {
      for (iVar11 = 0; iVar11 < (int)(uint)(*(ushort *)((int)param_5 + 2) >> 5); iVar11 = iVar11 + 1
          ) {
        pbVar12 = param_3;
        puVar3 = param_1;
        for (iVar13 = 0; iVar13 < (int)((uint)(*param_5 << 0xb) >> 0x15); iVar13 = iVar13 + 1) {
          uVar2 = (uint)pbVar12[3];
          if (uVar2 == 0) {
            *puVar3 = 0;
          }
          else {
            *(byte *)((int)puVar3 + 3) = pbVar12[3];
            if (uVar2 == 0xff) {
              *(char *)((int)puVar3 + 2) = (char)((pbVar12[2] * uVar10 + uVar4) * 0x8081 >> 0x17);
              *(char *)((int)puVar3 + 1) = (char)((pbVar12[1] * uVar10 + uVar5) * 0x8081 >> 0x17);
              iVar8 = *pbVar12 * uVar10 + uVar6;
            }
            else {
              *(char *)((int)puVar3 + 2) =
                   (char)((pbVar12[2] * uVar10 + (uVar4 / 0xff) * uVar2) * 0x8081 >> 0x17);
              *(char *)((int)puVar3 + 1) =
                   (char)((pbVar12[1] * uVar10 + (uVar5 / 0xff) * (uint)pbVar12[3]) * 0x8081 >> 0x17
                         );
              iVar8 = *pbVar12 * uVar10 + (uVar6 / 0xff) * (uint)pbVar12[3];
            }
            *(char *)puVar3 = (char)((uint)(iVar8 * 0x8081) >> 0x17);
          }
          puVar3 = puVar3 + 1;
          pbVar12 = pbVar12 + 4;
        }
        func_0x0c066740((int)param_1 + param_4,param_2 - param_4);
        param_3 = param_3 + param_4;
        param_1 = (undefined4 *)((int)param_1 + param_2);
      }
    }
  }
  return;
}


