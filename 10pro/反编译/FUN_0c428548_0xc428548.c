// FUN_0c428548 @ 0xc428548  (thumb)

void FUN_0c428548(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  uint uStack_68;
  int iStack_64;
  int *piStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  
  FUN_0c130d20(6,0x2cb93858,0x2cb9406c,0x2cd1dd64);
  if (param_1 == 0) {
    uVar2 = 0x2cbcd084;
  }
  else {
    if (param_2 != (int *)0x0) {
      if ((cRam2010ed31 != '\0') || (cRam2010ed30 != '\0')) {
        if ((uRam2010ed2c < 7) && (6 < *param_2)) {
          *param_2 = *param_2 + -7;
        }
        iVar1 = FUN_0c3ff4a4();
        if ((iVar1 == 0) && (iVar1 = FUN_0c4235c4(), iVar1 == 0)) {
          iVar1 = *param_2;
          FUN_0c130d20(6,0x2cb9387c,0x2cb9406c,0x2cd1dd54);
          uVar2 = FUN_0c40a6c4(param_1,0x2cb31d9c,1,0,0);
          stop_manual_delay_timer(uVar2,iVar1);
          uVar2 = func_0x0c4c8f30(param_1);
          uVar3 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(uVar2,uVar3,0);
          func_0x0c4c8a70(uVar2,0xffffff,0);
          func_0x0c4c8bf8(uVar2,0);
          func_0x0c4c8628(uVar2,0x144,0x30);
          func_0x0c4c9188(uVar2,2,0,0x82);
          func_0x0c4c8830(uVar2,2,0);
          uVar3 = func_0x0c4c8f30(param_1);
          uVar6 = Keyboard(0x2010cef8);
          func_0x0c4c8e78(uVar3,uVar6,0);
          func_0x0c4c8a70(uVar3,0x999999,0);
          func_0x0c4c8bf8(uVar3,0);
          func_0x0c4c8628(uVar2,0x144,0x30);
          func_0x0c4c9188(uVar3,2,0,0xba);
          func_0x0c4c8830(uVar3,2,0);
          FUN_0c426df8(uVar2,uVar3,iVar1);
          uVar2 = func_0x0c4c8f30(param_1);
          uVar3 = Keyboard(0x2010cf10);
          func_0x0c4c8e78(uVar2,uVar3,0);
          func_0x0c4c8a70(uVar2,0x999999,0);
          func_0x0c4c8628(uVar2,0x13a,0x200007d1);
          func_0x0c4c8bf8(uVar2,0);
          uVar3 = FUN_0c125c38(0x2cb93898);
          func_0x0c4c9490(uVar2,uVar3);
          func_0x0c4c8830(uVar2,2,0);
          func_0x0c4c9188(uVar2,2,0,0xf7);
          if (uRam2010ed2c == 0) {
            uVar2 = func_0x0c4c8f30(param_1);
            func_0x0c4c8628(uVar2,0x78,0x40);
            func_0x0c4c8500(uVar2,0x24,0);
            uStack_8c = CONCAT13(uStack_8c._3_1_,0x220000);
            uStack_8c = CONCAT22(uStack_8c._2_2_,0x2222);
            func_0x0c4c8cb8(uVar2,uStack_8c,0);
            func_0x0c4c83f8(uVar2,0xff,0);
            func_0x0c4c9188(uVar2,5,0,0xfffffff4);
            uVar3 = FUN_0c125c38(0x2cb938b0);
            func_0x0c4c9490(uVar2,uVar3);
            uStack_90 = CONCAT13(uStack_90._3_1_,0x270000);
            uStack_90 = CONCAT22(uStack_90._2_2_,0x7af7);
            func_0x0c4c8a70(uVar2,uStack_90,0);
            FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
            func_0x0c4c80a0(uVar2,0xc,0);
            func_0x0c4c8bf8(uVar2,3);
            func_0x0c4c8830(uVar2,2,0);
            func_0x0c4c83f0(uVar2,&UNK_0c4e7bd5,7,0);
            func_0x0c4c8960(uVar2,2);
            TEXT_LOWER(uVar2);
            FUN_0c141fe0(0,&uStack_68);
            uVar7 = iVar1 * 0x15180;
            bVar10 = CARRY4(uVar7,uStack_68);
            uStack_68 = uVar7 + uStack_68;
            iStack_64 = iStack_64 + ((int)uVar7 >> 0x1f) + (uint)bVar10;
            const_object_test_onRegister(uStack_68,iStack_64,&piStack_54);
            if (iVar1 == 0) {
              func_0x0c4c8960();
            }
            else {
              func_0x0c4c91b0(uVar2,1);
            }
            func_0x0c4c80a0(uVar2,0,0x10);
          }
        }
        else {
          iVar1 = FUN_0c4235d8(*param_2);
          iRam2010ed20 = iVar1 + 2;
          uVar2 = func_0x0c4c8f30(param_1);
          uVar3 = Keyboard(0x2010cf28);
          func_0x0c4c8e78(uVar2,uVar3,0);
          func_0x0c4c8bf8(uVar2,0);
          func_0x0c4c8628(uVar2,0x128,0x200007d1);
          if (2 < iRam2010ed20) {
            iVar8 = 0;
            puVar9 = (undefined4 *)0x2010eb90;
            do {
              puVar4 = (undefined4 *)FUN_0c4238ec(*param_2,iVar8);
              if (*(char *)*puVar4 == '\0') {
                uVar3 = FUN_0c125c38(0x2cb9391c);
                func_0x0c4c9490(uVar2,uVar3);
                iVar5 = func_0x0c4c79b0(uVar2);
                if (*(char *)puVar4[2] == '\0') goto LAB_0c42860e;
LAB_0c428652:
                if (iVar5 < 0x31) {
                  uVar3 = 0xa6;
                }
                else if (iVar5 < 0x61) {
                  uVar3 = 0xd6;
                }
                else {
                  uVar3 = 0x106;
                }
              }
              else {
                func_0x0c4c9490(uVar2);
                iVar5 = func_0x0c4c79b0(uVar2);
                if (*(char *)puVar4[2] != '\0') goto LAB_0c428652;
LAB_0c42860e:
                if (iVar5 < 0x31) {
                  uVar3 = 0x7a;
                }
                else if (iVar5 < 0x61) {
                  uVar3 = 0xaa;
                }
                else {
                  uVar3 = 0xda;
                }
              }
              puVar9 = puVar9 + 1;
              *puVar9 = uVar3;
              iVar8 = iVar8 + 1;
            } while (iVar8 < iRam2010ed20 + -2);
          }
          if (*param_2 == 0) {
            uVar3 = 0x6c;
          }
          else {
            uVar3 = 0xc0;
          }
          *(undefined4 *)((iRam2010ed20 + -1) * 4 + 0x2010eb90) = uVar3;
          func_0x0c4c8de8(uVar2);
          iVar5 = *param_2;
          iVar8 = iVar1;
          FUN_0c130d20(6,0x2cb938c4,0x2cb9406c,0x2cd1dd64,iVar5,iVar1);
          if (iVar1 < 1) {
            iVar1 = *param_2;
            FUN_0c130d20(6,0x2cb938f4,0x2cb9406c,0x2cd1dc4c,iVar5,iVar8);
            uVar2 = FUN_0c40a6c4(param_1,0x2cb31d9c,1,0,0);
            stop_manual_delay_timer(uVar2,iVar1);
            uVar3 = func_0x0c4c8f30(param_1);
            uVar6 = Keyboard(0x2010cf28);
            func_0x0c4c8e78(uVar3,uVar6,0);
            func_0x0c4c8a70(uVar3,0xffffff,0);
            func_0x0c4c8bf8(uVar3,0);
            func_0x0c4c8628(uVar3,0x144,0x30);
            func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x98);
            func_0x0c4c8830(uVar3,2,0);
            uVar2 = func_0x0c4c8f30(param_1);
            uVar6 = Keyboard(0x2010cef8);
            func_0x0c4c8e78(uVar2,uVar6,0);
            func_0x0c4c8a70(uVar2,0x999999,0);
            func_0x0c4c8bf8(uVar2,0);
            func_0x0c4c8628(uVar2,0x144,0x30);
            func_0x0c4c8ef0(uVar2,uVar3,0xe,0,8);
            func_0x0c4c8830(uVar2,2,0);
            FUN_0c426df8(uVar3,uVar2,iVar1);
            if (iRam2010ed24 != 0) {
              uVar2 = func_0x0c4c8f30(param_1);
              uVar3 = Keyboard(0x2010cf10);
              func_0x0c4c8e78(uVar2,uVar3,0);
              func_0x0c4c8a70(uVar2,0x999999,0);
              func_0x0c4c8628(uVar2,0x144,0x200007d1);
              func_0x0c4c8bf8(uVar2,0);
              uVar3 = FUN_0c125c38(0x2cb93914);
              func_0x0c4c9490(uVar2,uVar3);
              func_0x0c4c8830(uVar2,2,0);
              func_0x0c4c9188(uVar2,2,0,0xd0);
            }
            if (uRam2010ed2c == 0) {
              uVar2 = func_0x0c4c8f30(param_1);
              func_0x0c4c8628(uVar2,0x78,0x40);
              func_0x0c4c8500(uVar2,0x24,0);
              uStack_78 = CONCAT13(uStack_78._3_1_,0x220000);
              uStack_78 = CONCAT22(uStack_78._2_2_,0x2222);
              func_0x0c4c8cb8(uVar2,uStack_78,0);
              func_0x0c4c83f8(uVar2,0xff,0);
              func_0x0c4c9188(uVar2,5,0,0xfffffff4);
              uVar3 = FUN_0c125c38(uRam2cd1a698);
              func_0x0c4c9490(uVar2,uVar3);
              uStack_7c = CONCAT13(uStack_7c._3_1_,0x270000);
              uStack_7c = CONCAT22(uStack_7c._2_2_,0x7af7);
              func_0x0c4c8a70(uVar2,uStack_7c,0);
              FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
              func_0x0c4c80a0(uVar2,0xc,0);
              func_0x0c4c8bf8(uVar2,3);
              func_0x0c4c8830(uVar2,2,0);
              func_0x0c4c83f0(uVar2,&UNK_0c4e7bd5,7,0);
              func_0x0c4c8960(uVar2,2);
              TEXT_LOWER(uVar2);
              FUN_0c141fe0(0,&uStack_68);
              uVar7 = iVar1 * 0x15180;
              bVar10 = CARRY4(uVar7,uStack_68);
              uStack_68 = uVar7 + uStack_68;
              iStack_64 = iStack_64 + ((int)uVar7 >> 0x1f) + (uint)bVar10;
              const_object_test_onRegister(uStack_68,iStack_64,&piStack_54);
              if (iVar1 == 0) {
                func_0x0c4c8960();
              }
              else {
                func_0x0c4c91b0(uVar2,1);
              }
              func_0x0c4c80a0(uVar2,0,0x10);
            }
            FUN_0c130d20(3,0x2cb93930,0x2cb9406c,0x2cd1dd64);
          }
          else {
            func_0x0c4c8a30(param_1);
            uVar2 = FUN_0c40a6c4(param_1,0x2cb31d9c,1,0,0);
            stop_manual_delay_timer(uVar2,*param_2);
            uRam2010ed40 = FUN_0c99b504(param_1);
            func_0x0c4c9188(uRam2010ed40,2,0,0x38);
            func_0x0c4c8628(uRam2010ed40,0x150,0x1a8);
            func_0x0c4c80a0(uRam2010ed40,0,0);
            func_0x0c4c89c0(uRam2010ed40,0x10,0);
            uVar2 = uRam2010ed40;
            func_0x0c4c89c0(uRam2010ed40,0x10,0);
            func_0x0c4c7c60(uVar2,0x10,0);
            func_0x0c4c8248(uRam2010ed40,8,0);
            func_0x0c4c93c0(uRam2010ed40,0,0);
            func_0x0c4c84c8(uRam2010ed40,0xc);
            puStack_48 = &UNK_0c4e94c1;
            uStack_44 = 0;
            puStack_50 = &UNK_0c4e6cf5;
            puStack_4c = &UNK_0c4e950d;
            puStack_40 = &UNK_0c4e7b25;
            puStack_3c = &UNK_0c4e8d5d;
            puStack_38 = &UNK_0c4e8d21;
            puStack_34 = &UNK_0c4e7151;
            puStack_30 = &UNK_0c4e70fd;
            piStack_54 = param_2;
            widget12_emoji_update(uRam2010ed40,&piStack_54);
            FUN_0c99c7b8(uRam2010ed40,6);
            FUN_0c99bcc8(uRam2010ed40);
          }
          cRam2010ed31 = '\0';
        }
      }
      return;
    }
    uVar2 = 0x2cbda394;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1dd64,uVar2);
  return;
}


