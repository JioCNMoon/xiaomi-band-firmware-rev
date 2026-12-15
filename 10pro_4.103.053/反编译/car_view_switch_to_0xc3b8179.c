// car_view_switch_to @ 0xc3b8179  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void car_view_switch_to(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  pbVar7 = (byte *)param_2[1];
  pbVar2 = (byte *)param_2[3];
  if (pbVar7 == pbVar2) {
LAB_0c3b81d8:
    uVar4 = 0;
  }
  else {
    pbVar6 = (byte *)param_2[2];
    if (pbVar2 == pbVar6) {
      if ((*(ushort *)(param_2 + 0xb) & 8) != 0) goto LAB_0c3b81d8;
      uVar3 = (uint)pbVar2[-1];
      if (uVar3 == 0x5f) {
LAB_0c3b825a:
        uVar4 = 1;
      }
      else {
        uVar4 = *(ushort *)(param_2 + 0xb) & 8;
        if (-1 < (int)(uVar3 << 0x18)) {
          uVar4 = (ushort)((*(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + uVar3 * 4) & 0x60) !=
                          0);
        }
      }
    }
    else {
      if (pbVar7 == pbVar6) {
        uVar1 = *(ushort *)(param_2 + 0xb);
        if ((uVar1 & 0x80) == 0) {
          uVar4 = uVar1 & 0x80;
          if ((uVar1 & 4) == 0) {
            uVar3 = (uint)*pbVar7;
            if (uVar3 == 0x5f) goto LAB_0c3b825a;
            uVar4 = uVar1 & 4;
            if (-1 < (int)(uVar3 << 0x18)) {
              uVar4 = (ushort)((*(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + uVar3 * 4) & 0x60)
                              != 0);
            }
          }
          goto LAB_0c3b81da;
        }
      }
      uVar5 = (uint)pbVar6[-1];
      uVar3 = (uint)*pbVar6;
      if (uVar5 == 0x5f) {
        uVar4 = 1;
      }
      else if ((int)(uVar5 << 0x18) < 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (ushort)((*(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + uVar5 * 4) & 0x60) != 0)
        ;
      }
      if (uVar3 == 0x5f) {
        uVar4 = uVar4 ^ 1;
      }
      else if (-1 < (int)(uVar3 << 0x18)) {
        if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xc) + 8) + uVar3 * 4) & 0x60) != 0) {
          uVar4 = uVar4 ^ 1;
        }
        if (*(byte *)(param_1 + 0x14) != uVar4) goto LAB_0c3b81e0;
        goto LAB_0c3b81c0;
      }
    }
  }
LAB_0c3b81da:
  if (*(byte *)(param_1 + 0x14) != uVar4) {
LAB_0c3b81e0:
    *param_2 = _DAT_0c3b8264;
    param_2[10] = *(undefined4 *)(param_1 + 4);
    return;
  }
LAB_0c3b81c0:
  *param_2 = 0xfffffc1f;
  param_2[10] = 0;
  return;
}


