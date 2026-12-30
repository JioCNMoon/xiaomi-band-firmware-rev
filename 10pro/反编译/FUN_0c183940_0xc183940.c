// FUN_0c183940 @ 0xc183940  (thumb)

int FUN_0c183940(int *param_1,byte *param_2,uint *param_3,byte param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  uint auStack_2c [2];
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  pcVar4 = (char *)*param_1;
  if ((int)param_2 - (int)pcVar4 < 1) {
    return -0x60;
  }
  if (*pcVar4 == '0') {
    *param_1 = (int)(pcVar4 + 1);
    iVar2 = FUN_0c183388(param_1,param_2,auStack_2c);
    if (iVar2 == 0) {
      pbVar6 = (byte *)*param_1;
      if (param_2 == pbVar6 + auStack_2c[0]) {
        if (pbVar6 < param_2) {
          do {
            *param_1 = (int)(pbVar6 + 1);
            bVar1 = *pbVar6;
            if ((uint)param_4 != (uint)bVar1) goto LAB_0c183a5c;
            iVar7 = (int)param_2 - (int)(pbVar6 + 1);
            if (iVar7 < 1) {
              return -0x60;
            }
            if ((char)pbVar6[1] < '\0') {
              switch(pbVar6[1] & 0x7f) {
              case 1:
                if (iVar7 == 1) {
                  return -0x60;
                }
                auStack_2c[0] = (uint)pbVar6[2];
                pbVar5 = pbVar6 + 3;
                *param_1 = (int)pbVar5;
                break;
              case 2:
                if (iVar7 < 3) {
                  return -0x60;
                }
                pbVar5 = pbVar6 + 4;
                auStack_2c[0] =
                     (*(ushort *)(pbVar6 + 2) & 0xff) << 8 | (uint)(*(ushort *)(pbVar6 + 2) >> 8);
                *param_1 = (int)pbVar5;
                break;
              case 3:
                if (iVar7 < 4) {
                  return -0x60;
                }
                auStack_2c[0] = (uint)pbVar6[3] << 8 | (uint)pbVar6[2] << 0x10 | (uint)pbVar6[4];
                pbVar5 = pbVar6 + 5;
                *param_1 = (int)pbVar5;
                break;
              case 4:
                if (iVar7 < 5) {
                  return -0x60;
                }
                uVar8 = *(uint *)(pbVar6 + 2);
                pbVar5 = pbVar6 + 6;
                auStack_2c[0] =
                     uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
                *param_1 = (int)pbVar5;
                break;
              default:
                return -100;
              }
            }
            else {
              pbVar5 = pbVar6 + 2;
              *param_1 = (int)pbVar5;
              auStack_2c[0] = (uint)pbVar6[1];
            }
            uVar8 = auStack_2c[0];
            if ((uint)((int)param_2 - (int)pbVar5) < auStack_2c[0]) {
              return -0x60;
            }
            puVar3 = param_3;
            if (param_3[2] != 0) {
              puVar3 = (uint *)async_complete_screen_state_change(1,0x10);
              param_3[3] = (uint)puVar3;
              if (puVar3 == (uint *)0x0) {
                return -0x6a;
              }
            }
            puVar3[1] = uVar8;
            puVar3[2] = (uint)pbVar5;
            *puVar3 = (uint)bVar1;
            pbVar6 = (byte *)(*param_1 + uVar8);
            *param_1 = (int)pbVar6;
            param_3 = puVar3;
          } while (pbVar6 < param_2);
        }
      }
      else {
        iVar2 = -0x66;
      }
    }
  }
  else {
LAB_0c183a5c:
    iVar2 = -0x62;
  }
  return iVar2;
}


