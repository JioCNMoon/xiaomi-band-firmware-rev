// FUN_0ca9a4fc @ 0xca9a4fc  (thumb)

int FUN_0ca9a4fc(uint *param_1,byte *param_2,uint *param_3)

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
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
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
  
  iVar4 = FUN_0ca705c0(param_1,param_2,&iStack_60,0x30);
  if (iVar4 == 0) {
    pbVar7 = (byte *)*param_1;
    puVar2 = param_3;
    if (param_2 == pbVar7 + iStack_60) {
      while (pbVar7 < param_2) {
        func_0x0cbbb510(&uStack_50,0,0x28);
        uVar8 = (uint)*pbVar7;
        *param_1 = (uint)(pbVar7 + 1);
        iVar4 = FUN_0ca7050c(param_1,param_2,&uStack_5c);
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
          iVar4 = FUN_0ca705c0(&uStack_54,iVar6,&uStack_58,6);
          if (iVar4 != 0) goto code_r0x0ca9a6b4;
          if ((uStack_58 != 8) || (iVar4 = FUN_0ca4ed90(0x2cd05430,uStack_54), iVar4 != 0)) break;
          uStack_54 = uStack_54 + uStack_58;
          iVar4 = FUN_0ca705c0(&uStack_54,iVar6,&uStack_58,0xa0);
          if (iVar4 != 0) goto code_r0x0ca9a6b4;
          if (iVar6 != uStack_54 + uStack_58) {
code_r0x0ca9a71c:
            iVar4 = -0x2566;
            goto code_r0x0ca9a756;
          }
          iVar4 = FUN_0ca705c0(&uStack_54,iVar6,&uStack_58,0x30);
          if (iVar4 != 0) goto code_r0x0ca9a6b4;
          if (iVar6 != uStack_54 + uStack_58) goto code_r0x0ca9a71c;
          iVar4 = FUN_0ca705c0(&uStack_54,iVar6,&uStack_58,6);
          if (iVar4 == 0) {
            uStack_6c = uStack_54;
            uStack_54 = uStack_54 + uStack_58;
            uStack_70 = uStack_58;
            iVar4 = FUN_0ca705c0(&uStack_54,iVar6,&uStack_58,4);
            if (iVar4 != 0) goto code_r0x0ca9a6b4;
            uStack_78 = uStack_58;
            uStack_74 = uStack_54;
            if (iVar6 != uStack_54 + uStack_58) goto code_r0x0ca9a71c;
          }
          else {
code_r0x0ca9a6b4:
            iVar4 = iVar4 + -0x2500;
            if (iVar4 != 0) {
              if (iVar4 != -0x2080) {
code_r0x0ca9a756:
                FUN_0ca70aac(param_3[3]);
                param_3[3] = 0;
                return iVar4;
              }
              break;
            }
          }
          uStack_3c = uStack_70;
          uStack_38 = uStack_6c;
          uStack_30 = uStack_78;
          uStack_2c = uStack_74;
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
          puVar5 = (uint *)ps_record_2(1,0x10);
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


