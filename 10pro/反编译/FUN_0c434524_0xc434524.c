// FUN_0c434524 @ 0xc434524  (thumb)

void FUN_0c434524(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined8 uStack_98;
  uint uStack_90;
  int iStack_8c;
  uint uStack_80;
  int iStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int *piStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  int iStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  FUN_0c130d20(6,0x2cb93858,0x2cb93db8,0x2cd1e400);
  if (param_1 == 0) {
    uVar3 = 0x2cbcd084;
  }
  else {
    if (param_2 != (int *)0x0) {
      if (6 < *param_2) {
        *param_2 = *param_2 + -7;
      }
      iVar1 = FUN_0c3ff4a4();
      if ((iVar1 == 0) && (iVar1 = FUN_0c4235c4(), iVar1 == 0)) {
        iVar1 = *param_2;
        FUN_0c130d20(6,0x2cb9387c,0x2cb9406c,0x2cd1e3f0);
        uVar3 = FUN_0c40a6c4(param_1,0x2cb31d9c,1,0,0);
        cpevent_changed_cb(uVar3,iVar1);
        uVar3 = func_0x0c4c8f30(param_1);
        uVar4 = Keyboard(0x2010cf28);
        func_0x0c4c8e78(uVar3,uVar4,0);
        uStack_90 = CONCAT13(uStack_90._3_1_,0xffffff);
        func_0x0c4c8a70(uVar3,uStack_90,0);
        func_0x0c4c8bf8(uVar3,0);
        func_0x0c4c8628(uVar3,0x144,0x30);
        func_0x0c4c9188(uVar3,2,0,0x82);
        func_0x0c4c8830(uVar3,2,0);
        uVar4 = func_0x0c4c8f30(param_1);
        uVar6 = Keyboard(0x2010cef8);
        func_0x0c4c8e78(uVar4,uVar6,0);
        uStack_98._0_4_ = CONCAT13(uStack_98._3_1_,0x999999);
        func_0x0c4c8a70(uVar4,(undefined4)uStack_98,0);
        func_0x0c4c8bf8(uVar4,0);
        func_0x0c4c8628(uVar3,0x144,0x30);
        func_0x0c4c9188(uVar4,2,0,0xba);
        func_0x0c4c8830(uVar4,2,0);
        FUN_0c43390c(uVar3,uVar4,iVar1);
        uVar3 = func_0x0c4c8f30(param_1);
        uVar4 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar3,uVar4,0);
        func_0x0c4c8a70(uVar3,0x999999,0);
        func_0x0c4c8628(uVar3,0x13a,0x200007d1);
        func_0x0c4c8bf8(uVar3,0);
        uVar4 = FUN_0c125c38(0x2cb93898);
        func_0x0c4c9490(uVar3,uVar4);
        func_0x0c4c8830(uVar3,2,0);
        func_0x0c4c9188(uVar3,2,0,0xf7);
        uVar3 = func_0x0c4c8f30(param_1);
        func_0x0c4c8628(uVar3,0x78,0x40);
        func_0x0c4c8500(uVar3,0x24,0);
        uStack_b4 = CONCAT13(uStack_b4._3_1_,0x220000);
        uStack_b4 = CONCAT22(uStack_b4._2_2_,0x2222);
        func_0x0c4c8cb8(uVar3,uStack_b4,0);
        func_0x0c4c83f8(uVar3,0xff,0);
        func_0x0c4c9188(uVar3,5,0,0xfffffff4);
        uVar4 = FUN_0c125c38(0x2cb938b0);
        func_0x0c4c9490(uVar3,uVar4);
        uStack_b8 = CONCAT13(uStack_b8._3_1_,0x270000);
        uStack_b8 = CONCAT22(uStack_b8._2_2_,0x7af7);
        func_0x0c4c8a70(uVar3,uStack_b8,0);
        FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
        func_0x0c4c80a0(uVar3,0xc,0);
        func_0x0c4c8bf8(uVar3,3);
        func_0x0c4c8830(uVar3,2,0);
        func_0x0c4c83f0(uVar3,&UNK_0c4f4df1,7,0);
        func_0x0c4c8960(uVar3,2);
        TEXT_LOWER(uVar3);
        FUN_0c141fe0(0,&uStack_80);
        uVar8 = iVar1 * 0x15180;
        bVar11 = CARRY4(uVar8,uStack_80);
        uStack_80 = uVar8 + uStack_80;
        iStack_7c = iStack_7c + ((int)uVar8 >> 0x1f) + (uint)bVar11;
        const_object_test_onRegister(uStack_80,iStack_7c,&piStack_54);
        if (iVar1 == 0) {
          func_0x0c4c8960(uVar3,1);
        }
        else {
          func_0x0c4c91b0();
        }
        func_0x0c4c80a0(uVar3,0,0x10);
      }
      else {
        iVar2 = FUN_0c4235d8(*param_2);
        iRam2010f10c = iVar2 + 2;
        uVar3 = func_0x0c4c8f30(param_1);
        uVar4 = Keyboard(0x2010cf28);
        func_0x0c4c8e78(uVar3,uVar4,0);
        func_0x0c4c8bf8(uVar3,0);
        func_0x0c4c8628(uVar3,0x128,0x200007d1);
        iVar1 = iRam2010f10c;
        if (2 < iRam2010f10c) {
          iVar9 = 0;
          puVar10 = (undefined4 *)0x2010f110;
          do {
            puVar5 = (undefined4 *)FUN_0c4238ec(*param_2,iVar9);
            if (*(char *)*puVar5 == '\0') {
              uVar4 = FUN_0c125c38(0x2cb9391c);
              func_0x0c4c9490(uVar3,uVar4);
              iVar1 = func_0x0c4c79b0(uVar3);
              if (*(char *)puVar5[2] == '\0') goto LAB_0c4345d2;
LAB_0c434616:
              if (iVar1 < 0x31) {
                uVar4 = 0xa6;
              }
              else if (iVar1 < 0x61) {
                uVar4 = 0xd6;
              }
              else {
                uVar4 = 0x106;
              }
            }
            else {
              func_0x0c4c9490(uVar3);
              iVar1 = func_0x0c4c79b0(uVar3);
              if (*(char *)puVar5[2] != '\0') goto LAB_0c434616;
LAB_0c4345d2:
              if (iVar1 < 0x31) {
                uVar4 = 0x7a;
              }
              else if (iVar1 < 0x61) {
                uVar4 = 0xaa;
              }
              else {
                uVar4 = 0xda;
              }
            }
            iVar1 = iRam2010f10c;
            iVar9 = iVar9 + 1;
            iVar7 = iRam2010f10c + -2;
            puVar10 = puVar10 + 1;
            *puVar10 = uVar4;
          } while (iVar9 < iVar7);
        }
        if (*param_2 == 0) {
          uVar4 = 0x6c;
        }
        else {
          uVar4 = 0xc0;
        }
        *(undefined4 *)((iVar1 + -1) * 4 + 0x2010f110) = uVar4;
        func_0x0c4c8de8(uVar3);
        iVar9 = *param_2;
        iVar1 = iVar2;
        FUN_0c130d20(6,0x2cb946c0,0x2cb93db8,0x2cd1e400,iVar9,iVar2);
        if (iVar2 < 1) {
          iVar2 = *param_2;
          FUN_0c130d20(6,0x2cb938f4,0x2cb93db8,0x2cd1e2e8,iVar9,iVar1);
          uVar3 = FUN_0c40a6c4(param_1,0x2cb31d9c,1,0,0);
          cpevent_changed_cb(uVar3,iVar2);
          uVar4 = func_0x0c4c8f30(param_1);
          uVar6 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(uVar4,uVar6,0);
          func_0x0c4c8a70(uVar4,0xffffff,0);
          func_0x0c4c8bf8(uVar4,0);
          func_0x0c4c8628(uVar4,0x144,0x30);
          func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x98);
          func_0x0c4c8830(uVar4,2,0);
          uVar3 = func_0x0c4c8f30(param_1);
          uVar6 = Keyboard(0x2010cef8);
          func_0x0c4c8e78(uVar3,uVar6,0);
          func_0x0c4c8a70(uVar3,0x999999,0);
          func_0x0c4c8bf8(uVar3,0);
          func_0x0c4c8628(uVar3,0x144,0x25);
          func_0x0c4c8ef0(uVar3,uVar4,0xe,0,8);
          func_0x0c4c8830(uVar3,2,0);
          FUN_0c43390c(uVar4,uVar3,iVar2);
          if (iRam2010f104 != 0) {
            uVar3 = func_0x0c4c8f30(param_1);
            uVar4 = Keyboard(0x2010cf10);
            func_0x0c4c8e78(uVar3,uVar4,0);
            func_0x0c4c8a70(uVar3,0x999999,0);
            func_0x0c4c8628(uVar3,0x144,0x200007d1);
            func_0x0c4c8bf8(uVar3,0);
            uVar4 = FUN_0c125c38(0x2cb93914);
            func_0x0c4c9490(uVar3,uVar4);
            func_0x0c4c8830(uVar3,2,0);
            func_0x0c4c9188(uVar3,2,0,0xd0);
          }
          uVar3 = func_0x0c4c8f30(param_1);
          func_0x0c4c8628(uVar3,0x78,0x40);
          func_0x0c4c8500(uVar3,0x24,0);
          uStack_a8 = CONCAT13(uStack_a8._3_1_,0x220000);
          uStack_a8 = CONCAT22(uStack_a8._2_2_,0x2222);
          func_0x0c4c8cb8(uVar3,uStack_a8,0);
          func_0x0c4c83f8(uVar3,0xff,0);
          func_0x0c4c9188(uVar3,5,0,0xffffffe0);
          uVar4 = FUN_0c125c38(uRam2cd1a698);
          func_0x0c4c9490(uVar3,uVar4);
          uStack_ac = CONCAT13(uStack_ac._3_1_,0x270000);
          uStack_ac = CONCAT22(uStack_ac._2_2_,0x7af7);
          func_0x0c4c8a70(uVar3,uStack_ac,0);
          FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
          func_0x0c4c80a0(uVar3,0xc,0);
          func_0x0c4c8bf8(uVar3,3);
          func_0x0c4c8830(uVar3,2,0);
          func_0x0c4c83f0(uVar3,&UNK_0c4f4df1,7,0);
          func_0x0c4c8960(uVar3,2);
          TEXT_LOWER(uVar3);
          FUN_0c141fe0(0,&uStack_90);
          uVar8 = iVar2 * 0x15180;
          bVar11 = CARRY4(uVar8,uStack_90);
          uStack_90 = uVar8 + uStack_90;
          iStack_8c = iStack_8c + ((int)uVar8 >> 0x1f) + (uint)bVar11;
          const_object_test_onRegister(uStack_90,iStack_8c,&uStack_80);
          uStack_98 = FUN_0c131664(0);
          puVar10 = (undefined4 *)FUN_0c134990(&uStack_98);
          piStack_54 = (int *)*puVar10;
          puStack_50 = (undefined *)puVar10[1];
          puStack_4c = (undefined *)puVar10[2];
          puStack_48 = (undefined *)puVar10[3];
          iStack_44 = puVar10[4];
          puStack_40 = (undefined *)puVar10[5];
          puStack_3c = (undefined *)puVar10[6];
          puStack_38 = (undefined *)puVar10[7];
          puStack_34 = (undefined *)puVar10[8];
          puStack_30 = (undefined *)puVar10[9];
          uStack_2c = puVar10[10];
          FUN_0c134b24(&piStack_54);
          if ((((undefined *)iStack_6c == puStack_40) && (iStack_70 == iStack_44)) &&
             ((undefined *)iStack_74 == puStack_48)) {
            func_0x0c4c8960(uVar3,1);
          }
          else {
            func_0x0c4c91b0(uVar3,1);
          }
          func_0x0c4c80a0(uVar3,0,0x10);
          FUN_0c130d20(3,0x2cb93930,0x2cb93db8,0x2cd1e400);
          return;
        }
        func_0x0c4c8a30(param_1);
        uVar3 = FUN_0c40a6c4(param_1,0x2cb31d9c,1,0,0);
        cpevent_changed_cb(uVar3,*param_2);
        uRam2010f2b4 = FUN_0c99b504(param_1);
        func_0x0c4c9188(uRam2010f2b4,2,0,0x38);
        func_0x0c4c8628(uRam2010f2b4,0x150,0x1a8);
        func_0x0c4c80a0(uRam2010f2b4,0,0);
        uVar3 = uRam2010f2b4;
        func_0x0c4c89c0(uRam2010f2b4,0x1e,0);
        func_0x0c4c7c60(uVar3,0x1e,0);
        func_0x0c4c8248(uRam2010f2b4,8,0);
        func_0x0c4c93c0(uRam2010f2b4,0,0);
        func_0x0c4c84c8(uRam2010f2b4,0xc);
        iStack_44 = 0;
        puStack_40 = &UNK_0c4f4db5;
        puStack_50 = &UNK_0c4f3809;
        puStack_4c = &UNK_0c4f5eb5;
        puStack_48 = &UNK_0c4f5e69;
        puStack_3c = &UNK_0c4f570d;
        puStack_38 = &UNK_0c4f56d1;
        puStack_34 = &UNK_0c4f3c79;
        puStack_30 = &UNK_0c4f3c25;
        piStack_54 = param_2;
        widget12_emoji_update(uRam2010f2b4,&piStack_54);
        FUN_0c99c7b8(uRam2010f2b4,3);
        FUN_0c99bcc8(uRam2010f2b4);
      }
      return;
    }
    uVar3 = 0x2cbda394;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e400,uVar3);
  return;
}


