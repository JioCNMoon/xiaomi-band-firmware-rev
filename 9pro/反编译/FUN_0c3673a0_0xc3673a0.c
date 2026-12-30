// FUN_0c3673a0 @ 0xc3673a0  (thumb)

bool FUN_0c3673a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar8;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  uint extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined4 uVar17;
  undefined8 uStack_90;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  bVar10 = false;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  FUN_0c35d0f0(&uStack_58);
  FUN_0c35d0ce(&uStack_58,0x2c6aad0e);
  FUN_0c35d0ce(&uStack_58,0x2c6aaf2d);
  FUN_0c35d0ce(&uStack_58,*(undefined4 *)(param_1 + 0x18));
  FUN_0c35d0ce(&uStack_58,0x2c713181);
  osMessagePut(&uStack_58);
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  FUN_0c35d0f0(&uStack_70);
  uVar6 = uStack_58;
  iVar1 = FUN_0c35d3d4(&uStack_70,uStack_58);
  if (iVar1 != 0) {
    uVar2 = FUN_0c090b8c();
    FUN_0c35e5e0(3,0x2c713195,0x2c6f1c29,0x1a5,uVar6,uVar2);
    goto LAB_0c367432;
  }
  osMessagePut(&uStack_70);
  iVar3 = FUN_0c06683a(uStack_70,0x2c7131c6);
  *(bool *)(param_1 + 0x1d4) = iVar3 == 0;
  iStack_88 = iVar1;
  iStack_84 = iVar1;
  iStack_80 = iVar1;
  iStack_7c = iVar1;
  iStack_78 = iVar1;
  iStack_74 = iVar1;
  FUN_0c35d0f0(&iStack_88);
  iVar1 = FUN_0c066608(param_2,0x2c7131d4,6);
  if (iVar1 != 0) {
    FUN_0c35d0ce(&iStack_88,0x2c7131d4);
  }
  FUN_0c35d0ce(&iStack_88,param_2);
  osMessagePut(&iStack_88);
  iVar1 = iStack_88;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14);
  uVar11 = FUN_0c14bbb4(uVar2);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar12 = FUN_0c35ceb0(uVar2,uVar6,(int)uVar11,uVar6,0x2c70a211);
  iVar3 = (int)((ulonglong)uVar12 >> 0x20);
  if (iVar3 == 3) {
    FUN_0c35e5e0(3,0x2c7131e9,0x2c7131db,0x5e5);
    uVar9 = 0;
    iVar1 = 1;
    uVar17 = extraout_r1;
  }
  else {
    uVar13 = FUN_0c35ceb0(uVar2,iVar3,(int)uVar12,iVar3,0x2c713237);
    iVar7 = (int)((ulonglong)uVar13 >> 0x20);
    if (iVar7 == 3) {
      FUN_0c35e5e0(3,0x2c713241,0x2c7131db,0x5eb);
      uVar17 = extraout_r1_01;
LAB_0c36759c:
      uVar9 = 0;
      iVar1 = 1;
    }
    else {
      uVar17 = 0x2c6aaf28;
      FUN_0c35e5e0(1,0x2c7132a9,0x2c713299,0x5d0,iVar1,0x2c6aaf28);
      uVar4 = func_0x0c434888(iVar1);
      uVar5 = func_0x0c434888(0x2c6aaf28);
      if (((uVar4 < uVar5) || (uVar14 = FUN_0c06683a(iVar1,0x2c6aaf28), (int)uVar14 == 0)) ||
         (iVar1 != (int)uVar14)) {
        FUN_0c35e5e0(3,0x2c7132ec,0x2c7131db,0x5ee,iVar1,uVar17);
        uVar17 = extraout_r1_07;
        goto LAB_0c36759c;
      }
      uVar14 = FUN_0c14dd6e(uVar2,(int)((ulonglong)uVar14 >> 0x20),0,2);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar15 = FUN_0c14ea7a(uVar2,iVar1);
      FUN_0c35c634(uVar2,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,uVar8,0x2c70bc2f,uVar17,uVar15
                   ,7);
      uStack_90 = uVar14;
      lVar16 = sport_set_algo_stop_args(uVar2,extraout_r1_03,(int)uVar13,iVar7,0,3,1,&uStack_90);
      iVar1 = (int)((ulonglong)lVar16 >> 0x20);
      if (iVar1 == 6) {
        FUN_0c35e5e0(3,0x2c71334c,0x2c7131db,0x5fa);
        FUN_0c35f0d4(uVar2);
        FUN_0c35baf8(uVar2,extraout_r1_04,(int)lVar16,6);
        lVar16 = (ulonglong)extraout_r1_05 << 0x20;
        iVar1 = 1;
      }
      uVar9 = (undefined4)lVar16;
      FUN_0c35baf8(uVar2,(int)((ulonglong)lVar16 >> 0x20),(int)uVar14,uVar8);
      uVar17 = extraout_r1_06;
    }
    FUN_0c35baf8(uVar2,uVar17,(int)uVar13,iVar7);
    uVar17 = extraout_r1_02;
  }
  FUN_0c35baf8(uVar2,uVar17,(int)uVar12,iVar3);
  FUN_0c35baf8(uVar2,extraout_r1_00,(int)uVar11,uVar6);
  bVar10 = iVar1 == 3;
  FUN_0c35baf8(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14),*(int *)(param_1 + 0x128),uVar9,
               iVar1);
  if ((*(char *)(param_1 + 0x1d4) != '\0') && (*(int *)(param_1 + 0x1cc) == 0)) {
    iVar1 = *(int *)(param_1 + 0x128);
    uVar11 = sport_set_algo_stop_args
                       (*(undefined4 *)(iVar1 + 0x14),iVar1,*(undefined4 *)(iVar1 + 0x378),
                        *(undefined4 *)(iVar1 + 0x37c),0,3,0,0);
    iVar1 = (int)((ulonglong)uVar11 >> 0x20);
    if (iVar1 == 6) {
      FUN_0c35e5e0(3,0x2c7133a7,0x2c6f1c29,0x1bf);
      FUN_0c35f0d4(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14));
    }
    else {
      uVar6 = FUN_0c4916d8(0x2c);
      animPathStepStart();
      *(undefined4 *)(param_1 + 0x1cc) = uVar6;
      FUN_0c363a54(uVar6,*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14),(int)uVar11,iVar1);
    }
    FUN_0c35baf8(*(undefined4 *)(*(int *)(param_1 + 0x128) + 0x14),*(int *)(param_1 + 0x128),
                 (int)uVar11,iVar1);
  }
  FUN_0c35d024(&iStack_88);
LAB_0c367432:
  FUN_0c35d024(&uStack_70);
  FUN_0c35d024(&uStack_58);
  return bVar10;
}


