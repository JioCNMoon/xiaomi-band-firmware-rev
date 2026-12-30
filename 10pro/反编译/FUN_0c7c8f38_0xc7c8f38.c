// FUN_0c7c8f38 @ 0xc7c8f38  (thumb)

void FUN_0c7c8f38(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c7c8df0(1,0x2cc92ff8,0x2cc92fdc,0x2f,0x2cc92edc,in_stack_00000000);
  uVar11 = app_weather_get_local_icon(param_1);
  uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  if (0 < in_stack_00000004) {
    iVar9 = 0;
    puVar10 = (undefined4 *)(in_stack_00000008 + -8);
    do {
      uVar6 = puVar10[2];
      uVar7 = puVar10[3];
      uVar11 = FUN_0c7a0f64(uVar2,uVar3,uVar6,uVar7);
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      switch((int)uVar11) {
      case 1:
        ALA_LoadApplet(uVar2,&uStack_30,uVar6,uVar7,&uStack_30);
        FUN_0c12a810(0x2cc93018,extraout_r1_01,uStack_30,uStack_2c);
        uVar3 = extraout_r1_02;
        break;
      case 2:
        ALA_CloseChannel(uVar2,&uStack_30,uVar6,uVar7,&uStack_30);
        FUN_0c12a810(0x2cbaaf54,uStack_30 & 0xff);
        uVar3 = extraout_r1_00;
        break;
      case 3:
      case 7:
        uVar3 = ALA_DeInit(uVar2,uVar3,uVar6,uVar7);
        FUN_0c12a810(0x2cb4342c,uVar3);
        FUN_0c7a10dc(uVar2,uVar3);
        uVar3 = extraout_r1;
        break;
      case 4:
        iVar4 = BLE_PROFILE_DISABLED(uVar2,uVar3,uVar6,uVar7);
        FUN_0c12ab18(0x5b);
        if (iVar4 != 0) {
          iVar8 = 0;
          do {
            while( true ) {
              BLE_ENABLE_TIMEOUT(&uStack_38,uVar2,uVar6,uVar7,iVar8);
              uVar1 = uStack_34;
              uVar3 = uStack_38;
              uVar11 = FUN_0c7a0f64(uVar2,extraout_r1_03,uStack_38,uStack_34);
              iVar5 = (int)uVar11;
              if (iVar5 == 1) break;
              if (iVar5 == 3) {
                uVar3 = ALA_DeInit(uVar2,(int)((ulonglong)uVar11 >> 0x20),uVar3,uVar1);
                FUN_0c12a810(0x2cb4342c,uVar3);
                FUN_0c7a10dc(uVar2,uVar3);
              }
              else {
                if (iVar5 != 2) {
                  FUN_0c12ab30(0x2cc93020);
                  return;
                }
                ALA_CloseChannel(uVar2,&uStack_30,uVar6,uVar7,&uStack_30);
                FUN_0c12a810(0x2cbaaf54,uStack_30 & 0xff);
              }
code_r0x0c7c9054:
              iVar8 = iVar8 + 1;
              if (iVar4 == iVar8) goto code_r0x0c7c90a8;
            }
            uVar11 = ALA_LoadApplet(uVar2,&uStack_30,uVar3,uVar1,&uStack_30);
            if ((int)uVar11 == 0) goto code_r0x0c7c9054;
            iVar8 = iVar8 + 1;
            FUN_0c12a810(0x2cc93018,(int)((ulonglong)uVar11 >> 0x20),uStack_30,uStack_2c);
          } while (iVar4 != iVar8);
        }
code_r0x0c7c90a8:
        FUN_0c12a810(0x2cb252e4);
        uVar3 = extraout_r1_04;
        break;
      default:
        FUN_0c12ab30(0x2cc9303c);
        return;
      }
      iVar9 = iVar9 + 1;
      puVar10 = puVar10 + 2;
    } while (in_stack_00000004 != iVar9);
  }
  FUN_0c12ab18(10);
  return;
}


