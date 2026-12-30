// FUN_0c1abb24 @ 0xc1abb24  (thumb)

int FUN_0c1abb24(uint *param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  uint uStack_c;
  uint uStack_8;
  
  iVar4 = ALIPAY_WATCH(param_1,param_2,&iStack_3c,0x30);
  if (iVar4 == 0) {
    pbVar7 = (byte *)*param_1;
    puVar2 = param_3;
    if (param_2 == pbVar7 + iStack_3c) {
      while (pbVar7 < param_2) {
        func_0x0c4c8980(&uStack_2c,0,0x28);
        uVar8 = (uint)*pbVar7;
        *param_1 = (uint)(pbVar7 + 1);
        iVar4 = FUN_0c183388(param_1,param_2,&uStack_38);
        uVar3 = uStack_38;
        if (iVar4 != 0) {
          return iVar4 + -0x2500;
        }
        uVar9 = *param_1;
        if ((uVar8 & 0xc0) != 0x80) {
          return -0x2562;
        }
        uVar1 = 0;
        switch(uVar8 & 0xdf) {
        case 0x80:
          iVar6 = uVar9 + uStack_38;
          uStack_30 = uVar9;
          iVar4 = ALIPAY_WATCH(&uStack_30,iVar6,&uStack_34,6);
          uVar1 = uStack_30;
          if (iVar4 != 0) goto LAB_0c1abc12;
          if ((uStack_34 != 8) || (iVar4 = FUN_0c130b48(0x2cb34358), iVar4 != 0)) break;
          uStack_30 = uVar1 + 8;
          iVar4 = ALIPAY_WATCH(&uStack_30,iVar6,&uStack_34,0xa0);
          if (iVar4 != 0) goto LAB_0c1abc12;
          if (iVar6 != uStack_30 + uStack_34) {
LAB_0c1abd82:
            iVar4 = -0x2566;
            goto LAB_0c1abd72;
          }
          iVar4 = ALIPAY_WATCH(&uStack_30,iVar6,&uStack_34);
          if (iVar4 != 0) goto LAB_0c1abc12;
          if (iVar6 != uStack_30 + uStack_34) goto LAB_0c1abd82;
          iVar4 = ALIPAY_WATCH(&uStack_30,iVar6,&uStack_34,6);
          if (iVar4 == 0) {
            uStack_4c = uStack_30;
            uStack_30 = uStack_30 + uStack_34;
            uStack_50 = uStack_34;
            iVar4 = ALIPAY_WATCH(&uStack_30,iVar6,&uStack_34,4);
            if (iVar4 != 0) goto LAB_0c1abc12;
            uStack_58 = uStack_34;
            uStack_54 = uStack_30;
            if (iVar6 != uStack_30 + uStack_34) goto LAB_0c1abd82;
          }
          else {
LAB_0c1abc12:
            iVar4 = iVar4 + -0x2500;
            if (iVar4 != 0) {
              if (iVar4 != -0x2080) {
LAB_0c1abd72:
                FUN_0c183928(param_3[3]);
                param_3[3] = 0;
                return iVar4;
              }
              break;
            }
          }
          uStack_18 = uStack_50;
          uStack_14 = uStack_4c;
          uStack_c = uStack_58;
          uStack_8 = uStack_54;
          uStack_1c = 6;
          uStack_10 = 4;
          uStack_2c = 0;
          break;
        case 0x81:
          uStack_24 = uStack_38;
          uStack_2c = 1;
          uStack_28 = uVar8;
          uStack_20 = uVar9;
          uStack_1c = uVar1;
          uStack_18 = uVar1;
          uStack_14 = uVar1;
          uStack_10 = uVar1;
          uStack_c = uVar1;
          uStack_8 = uVar1;
          break;
        case 0x82:
          uStack_24 = uStack_38;
          uStack_2c = 2;
          uStack_28 = uVar8;
          uStack_20 = uVar9;
          uStack_1c = uVar1;
          uStack_18 = uVar1;
          uStack_14 = uVar1;
          uStack_10 = uVar1;
          uStack_c = uVar1;
          uStack_8 = uVar1;
          break;
        case 0x86:
          uStack_2c = 6;
          uStack_28 = uVar8;
          uStack_24 = uStack_38;
          uStack_20 = uVar9;
          uStack_1c = uVar1;
          uStack_18 = uVar1;
          uStack_14 = uVar1;
          uStack_10 = uVar1;
          uStack_c = uVar1;
          uStack_8 = uVar1;
        }
        puVar5 = puVar2;
        if (puVar2[2] != 0) {
          if (puVar2[3] != 0) {
            return -0x2500;
          }
          puVar5 = (uint *)async_complete_screen_state_change(1,0x10);
          puVar2[3] = (uint)puVar5;
          if (puVar5 == (uint *)0x0) {
            return -0x256a;
          }
        }
        *puVar5 = uVar8;
        puVar5[1] = uVar3;
        puVar5[2] = uVar9;
        pbVar7 = (byte *)(*param_1 + uVar3);
        *param_1 = (uint)pbVar7;
        puVar2 = puVar5;
      }
      puVar2[3] = 0;
      if ((byte *)*param_1 == param_2) {
        return 0;
      }
    }
    iVar4 = -0x2566;
  }
  else {
    iVar4 = iVar4 + -0x2500;
  }
  return iVar4;
}


