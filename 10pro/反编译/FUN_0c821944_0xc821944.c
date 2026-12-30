// FUN_0c821944 @ 0xc821944  (thumb)

undefined4
FUN_0c821944(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar10;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  undefined4 extraout_r1_09;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = FUN_0c7d7604(param_2);
  FUN_0c85475c(1,0x2cc9e010,0x2cc9e000,0x80,iVar3);
  if (iVar3 != 0) {
    iVar11 = 0;
    uVar6 = extraout_r1;
    do {
      uVar12 = render_sport_list(param_2,uVar6,param_3,param_4,iVar11);
      uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
      uVar13 = FUN_0c8211c8(param_1,param_2,(int)uVar12,uVar7,&uStack_38,&uStack_30);
      uVar1 = uStack_34;
      uVar6 = uStack_38;
      uVar10 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 != 0) {
        iVar4 = FUN_0c7d63c8(param_2);
        uVar2 = uStack_2c;
        uVar10 = uStack_30;
        if (iVar4 == 0) {
          FUN_0c85475c(3,0x2cc9e0b4,0x2cc9e000,0x9f,iVar11);
          uVar8 = extraout_r1_07;
        }
        else {
          FUN_0c820b04(*param_1);
          iVar4 = FUN_0c7d63a0(uVar10,uVar2);
          if (iVar4 == 0) {
            FUN_0c85475c(3,0x2cc9df90,0x2cc9df84,0xff);
          }
          else {
            uVar13 = FUN_0c82153c(param_1,param_2,uVar10,uVar2);
            if ((int)uVar13 == 1) {
              uVar13 = FUN_0c7d7604(param_2,(int)((ulonglong)uVar13 >> 0x20),uVar6,uVar1);
              uVar8 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((int)uVar13 != 0) {
                iVar4 = 0;
                do {
                  uVar14 = render_sport_list(param_2,uVar8,uVar6,uVar1,iVar4);
                  uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  uVar8 = (undefined4)uVar14;
                  uVar14 = FUN_0c7d63c8(param_2,uVar9,uVar8,uVar9);
                  if ((int)uVar14 == 0) {
                    FUN_0c85475c(3,0x2cc9e05c,0x2cc9e000,0x98,iVar11,iVar4);
                    uVar5 = extraout_r1_02;
                  }
                  else {
                    FUN_0c7d7788(param_2,(int)((ulonglong)uVar14 >> 0x20),uVar8,uVar9,0,0xffffffff);
                    uVar14 = FUN_0c820ad0();
                    if ((int)uVar14 == -1) {
                      FUN_0c85475c(3,0x2cc9def4,0x2cc9dee4,0x72);
                      uVar5 = extraout_r1_09;
                    }
                    else {
                      uVar5 = FUN_0c7d7914(param_2,(int)((ulonglong)uVar14 >> 0x20),uVar8,uVar9,1,0)
                      ;
                      FUN_0c820ba8(*param_1,uVar5,(int)uVar14);
                      detail_refresh(param_2,uVar5);
                      uVar5 = extraout_r1_00;
                    }
                  }
                  iVar4 = iVar4 + 1;
                  FUN_0c7d63f8(param_2,uVar5,uVar8,uVar9);
                  uVar8 = extraout_r1_01;
                } while ((int)uVar13 != iVar4);
              }
              FUN_0c820b10(*param_1);
              uVar8 = extraout_r1_03;
              goto LAB_0c821ab4;
            }
          }
          FUN_0c820b10(*param_1);
          FUN_0c85475c(3,0x2cc9e038,0x2cc9e000,0x8e);
          uVar8 = extraout_r1_08;
        }
LAB_0c821ab4:
        FUN_0c7d63f8(param_2,uVar8,uVar6,uVar1);
        FUN_0c7d63f8(param_2,extraout_r1_04,uVar10,uVar2);
        uVar10 = extraout_r1_05;
      }
      iVar11 = iVar11 + 1;
      FUN_0c7d63f8(param_2,uVar10,(int)uVar12,uVar7);
      uVar6 = extraout_r1_06;
    } while (iVar3 != iVar11);
  }
  return 1;
}


