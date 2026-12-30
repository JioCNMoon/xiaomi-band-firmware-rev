// FUN_0c7c8be4 @ 0xc7c8be4  (thumb)

void FUN_0c7c8be4(void)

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
  undefined4 extraout_r1_05;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  int in_stack_00000000;
  int in_stack_00000004;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar10 = app_weather_get_local_icon();
  uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar2 = (undefined4)uVar10;
  if (in_stack_00000000 < 1) {
    return;
  }
  iStack_3c = 0;
  puVar9 = (undefined4 *)(in_stack_00000004 + -8);
  do {
    uVar7 = puVar9[2];
    uVar8 = puVar9[3];
    uVar10 = FUN_0c7a0f64(uVar2,uVar3,uVar7,uVar8);
    uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
    switch((int)uVar10) {
    case 1:
      ALA_LoadApplet(uVar2,&uStack_30,uVar7,uVar8,&uStack_30);
      FUN_0c7c8950(1,0x2cc92e38,0x2cc92e04,0x8c,CONCAT44(uStack_2c,uStack_30));
      uVar3 = extraout_r1_04;
      break;
    case 2:
      ALA_CloseChannel(uVar2,&uStack_30,uVar7,uVar8,&uStack_30);
      FUN_0c7c8950(1,0x2cc92e50,0x2cc92e04,0x90,uStack_30 & 0xff);
      uVar3 = extraout_r1_03;
      break;
    case 3:
      uVar3 = ALA_DeInit(uVar2,uVar3,uVar7,uVar8);
      uVar7 = 0x87;
      goto code_r0x0c7c8c3c;
    case 4:
      uVar10 = BLE_PROFILE_DISABLED(uVar2,uVar3,uVar7,uVar8);
      uVar3 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar4 = (int)uVar10;
      if (iVar4 != 0) {
        iVar6 = 0;
        do {
          while( true ) {
            BLE_ENABLE_TIMEOUT(&uStack_38,uVar2,uVar7,uVar8,iVar6);
            uVar1 = uStack_34;
            uVar3 = uStack_38;
            uVar10 = FUN_0c7a0f64(uVar2,extraout_r1_01,uStack_38,uStack_34);
            iVar5 = (int)uVar10;
            if (iVar5 == 1) break;
            if (iVar5 == 3) {
              uVar3 = ALA_DeInit(uVar2,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar1);
              FUN_0c7c8950(1,0x2cc92e20,0x2cc92e04,0x79,uVar3);
              FUN_0c7a10dc(uVar2,uVar3);
              uVar3 = extraout_r1_05;
            }
            else {
              if (iVar5 != 2) {
                FUN_0c7c8924(3,0x2cc92e68,0x2cc92e04,0x80);
                return;
              }
              ALA_CloseChannel(uVar2,&uStack_30,uVar7,uVar8,&uStack_30);
              FUN_0c7c8950(1,0x2cc92e50,0x2cc92e04,0x7e,uStack_30 & 0xff);
              uVar3 = extraout_r1_00;
            }
code_r0x0c7c8ca4:
            iVar6 = iVar6 + 1;
            if (iVar4 == iVar6) goto code_r0x0c7c8c50;
          }
          iVar5 = ALA_LoadApplet(uVar2,&uStack_30,uVar3,uVar1,&uStack_30);
          uVar3 = 1;
          if (iVar5 == 0) goto code_r0x0c7c8ca4;
          iVar6 = iVar6 + 1;
          FUN_0c7c8950(1,0x2cc92e38,0x2cc92e04,0x76,uStack_30);
          uVar3 = extraout_r1_02;
        } while (iVar4 != iVar6);
      }
      break;
    default:
      FUN_0c7c8924(3,0x2cc92e98,0x2cc92e04,0x92);
      return;
    case 7:
      uVar3 = ALA_DeInit(uVar2,uVar3,uVar7,uVar8);
      uVar7 = 0x6b;
code_r0x0c7c8c3c:
      FUN_0c7c8950(1,0x2cc92e20,0x2cc92e04,uVar7,uVar3);
      FUN_0c7a10dc(uVar2,uVar3);
      uVar3 = extraout_r1;
    }
code_r0x0c7c8c50:
    iStack_3c = iStack_3c + 1;
    puVar9 = puVar9 + 2;
    if (in_stack_00000000 == iStack_3c) {
      return;
    }
  } while( true );
}


