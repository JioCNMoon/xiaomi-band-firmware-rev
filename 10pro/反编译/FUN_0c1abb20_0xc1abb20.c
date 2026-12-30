// FUN_0c1abb20 @ 0xc1abb20  (thumb)

int FUN_0c1abb20(uint *param_1,byte *param_2,uint *param_3)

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
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  int iStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar4 = ALIPAY_WATCH(param_1,param_2,&iStack_60,0x30);
  if (iVar4 == 0) {
    pbVar7 = (byte *)*param_1;
    puVar2 = param_3;
    if (param_2 == pbVar7 + iStack_60) {
      while (pbVar7 < param_2) {
        func_0x0c4c8980(&uStack_50,0,0x28);
        uVar8 = (uint)*pbVar7;
        *param_1 = (uint)(pbVar7 + 1);
        iVar4 = FUN_0c183388(param_1,param_2,&uStack_5c);
        uVar3 = uStack_5c;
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
          iVar6 = uVar9 + uStack_5c;
          uStack_54 = uVar9;
          iVar4 = ALIPAY_WATCH(&uStack_54,iVar6,&uStack_58,6);
          uVar1 = uStack_54;
          if (iVar4 != 0) goto code_r0x0c1abc12;
          if ((uStack_58 != 8) || (iVar4 = FUN_0c130b48(0x2cb34358), iVar4 != 0)) break;
          uStack_54 = uVar1 + 8;
          iVar4 = ALIPAY_WATCH(&uStack_54,iVar6,&uStack_58,0xa0);
          if (iVar4 != 0) goto code_r0x0c1abc12;
          if (iVar6 != uStack_54 + uStack_58) {
code_r0x0c1abd82:
            iVar4 = -0x2566;
            goto code_r0x0c1abd72;
          }
          iVar4 = ALIPAY_WATCH(&uStack_54,iVar6,&uStack_58);
          if (iVar4 != 0) goto code_r0x0c1abc12;
          if (iVar6 != uStack_54 + uStack_58) goto code_r0x0c1abd82;
          iVar4 = ALIPAY_WATCH(&uStack_54,iVar6,&uStack_58,6);
          if (iVar4 == 0) {
            uStack_70 = uStack_54;
            uStack_54 = uStack_54 + uStack_58;
            uStack_74 = uStack_58;
            iVar4 = ALIPAY_WATCH(&uStack_54,iVar6,&uStack_58,4);
            if (iVar4 != 0) goto code_r0x0c1abc12;
            uStack_7c = uStack_58;
            uStack_78 = uStack_54;
            if (iVar6 != uStack_54 + uStack_58) goto code_r0x0c1abd82;
          }
          else {
code_r0x0c1abc12:
            iVar4 = iVar4 + -0x2500;
            if (iVar4 != 0) {
              if (iVar4 != -0x2080) {
code_r0x0c1abd72:
                FUN_0c183928(param_3[3]);
                param_3[3] = 0;
                return iVar4;
              }
              break;
            }
          }
          uStack_3c = uStack_74;
          uStack_38 = uStack_70;
          uStack_30 = uStack_7c;
          uStack_2c = uStack_78;
          uStack_40 = 6;
          uStack_34 = 4;
          uStack_50 = 0;
          break;
        case 0x81:
          uStack_48 = uStack_5c;
          uStack_50 = 1;
          uStack_4c = uVar8;
          uStack_44 = uVar9;
          uStack_40 = uVar1;
          uStack_3c = uVar1;
          uStack_38 = uVar1;
          uStack_34 = uVar1;
          uStack_30 = uVar1;
          uStack_2c = uVar1;
          break;
        case 0x82:
          uStack_48 = uStack_5c;
          uStack_50 = 2;
          uStack_4c = uVar8;
          uStack_44 = uVar9;
          uStack_40 = uVar1;
          uStack_3c = uVar1;
          uStack_38 = uVar1;
          uStack_34 = uVar1;
          uStack_30 = uVar1;
          uStack_2c = uVar1;
          break;
        case 0x86:
          uStack_50 = 6;
          uStack_4c = uVar8;
          uStack_48 = uStack_5c;
          uStack_44 = uVar9;
          uStack_40 = uVar1;
          uStack_3c = uVar1;
          uStack_38 = uVar1;
          uStack_34 = uVar1;
          uStack_30 = uVar1;
          uStack_2c = uVar1;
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


