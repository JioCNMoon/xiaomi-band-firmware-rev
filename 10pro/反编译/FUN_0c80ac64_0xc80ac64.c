// FUN_0c80ac64 @ 0xc80ac64  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c80ae36) */
/* WARNING: Removing unreachable block (ram,0x0c80ae3e) */

undefined4
FUN_0c80ac64(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  undefined4 extraout_r1_02;
  undefined4 unaff_r5;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uStack_94;
  int iStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar9 = &iStack_70;
  piVar8 = &iStack_70;
  puVar7 = &uStack_58;
  iVar2 = FUN_0c7d63a0(param_3,param_4);
  if (iVar2 == 0) {
    uVar10 = FUN_0c124180(0x2cc9b314,0xfd,0);
    puVar6 = (undefined4 *)uVar10;
    if (param_1 == (undefined4 *)0x0) {
      iVar2 = 0;
      puVar6 = param_4;
      goto LAB_0c80ae7c;
    }
    if ((uint)&stack0x000001b4 >> 0x12 == 0) {
      piVar8 = &uStack_94;
      uStack_94 = 0;
    }
    else if ((uint)&stack0x000001b4 >> 0x12 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    piVar9 = piVar8 + -0x11;
    unaff_r5 = *puVar6;
    puVar7 = piVar8 + -0xb;
    FUN_0c7d57f0(puVar7,unaff_r5,unaff_r9);
    unaff_r10 = 0x2cc94c50;
    unaff_r11 = 0x2cc9b3ac;
    uVar4 = extraout_r1_01;
    do {
      iVar2 = FUN_0c7d5854(puVar7,uVar4);
      while( true ) {
        if (iVar2 == 0) {
          uVar4 = puVar6[2];
          uVar5 = puVar6[3];
          uVar10 = bt_pm_remote_device_disconnected(unaff_r5,&UNK_0c8ca975,0x2cc9b400,0);
          *(undefined8 *)(piVar9 + 2) = uVar10;
          piVar9[4] = 7;
          *piVar9 = 0x2cc9b400;
          FUN_0c7d6a4c(unaff_r5,7,uVar4,uVar5);
          FUN_0c7d58c8(puVar7);
          return 1;
        }
        iVar2 = puVar7[7];
        if (iVar2 == 0) {
          iVar2 = app_mijia_start_timer(*puVar7,*(undefined4 *)(puVar7[4] + puVar7[6] * 8 + 4));
          puVar7[7] = iVar2;
        }
        param_3 = puVar7[8];
        unaff_r9 = puVar7[9];
        uVar10 = func_0x0c4c9518(unaff_r10,iVar2);
LAB_0c80ae7c:
        uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if (((((int)uVar10 == 0) ||
             (uVar10 = func_0x0c4c9518(unaff_r11,iVar2),
             uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20), (int)uVar10 == 0)) ||
            (uVar10 = func_0x0c4c9518(0x2cb49cb0,iVar2),
            uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20), (int)uVar10 == 0)) ||
           ((uVar10 = func_0x0c4c9518(0x2cc9b3b4,iVar2),
            uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20), (int)uVar10 == 0 ||
            (uVar10 = func_0x0c4c9518(0x2cb8632c,iVar2),
            uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20), (int)uVar10 == 0)))) break;
        iVar3 = func_0x0c4c9518(0x2cb83310,iVar2);
        uVar4 = 0x2cc9b3d0;
        if (iVar3 == 0) break;
        *piVar9 = iVar2;
        FUN_0c85475c(1,0x2cc9b3d0,0x2cc9b3bc,0x133);
        uVar4 = puVar6[2];
        uVar5 = puVar6[3];
        uVar10 = common_settings_ecb(unaff_r5,extraout_r1_02,param_3,unaff_r9);
        *(undefined8 *)(piVar9 + 2) = uVar10;
        *piVar9 = iVar2;
        piVar9[4] = 7;
        FUN_0c7d6a4c(unaff_r5,7,uVar4,uVar5);
        iVar2 = FUN_0c7d5854(puVar7);
      }
    } while( true );
  }
  uVar5 = *param_1;
  uStack_68 = unsubscribe_hr_data(uVar5);
  uStack_58 = (undefined4)((ulonglong)uStack_68 >> 0x20);
  iStack_54 = (int)uStack_68;
  iStack_70 = 0x2cc9b1a4;
  adjust_temp_by_spec(uVar5,uStack_58,param_1[6],param_1[7]);
  uVar10 = bt_pm_remote_device_disconnected(uVar5,&UNK_0c8ca989,0x2cb63bc4,0);
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iStack_70 = param_1[6];
  uStack_6c = param_1[7];
  uVar11 = FUN_0c7d7a30(uVar5,uVar4,(int)uVar10,uVar4);
  FUN_0c7d63f8(uVar5,(int)((ulonglong)uVar11 >> 0x20),(int)uVar10,uVar4);
  iStack_70 = 0x2cb63bc4;
  uStack_68 = uVar11;
  adjust_temp_by_spec(uVar5,extraout_r1,param_1[6],param_1[7]);
  FUN_0c7d57f0(auStack_50,uVar5,param_3,param_4);
  while (iVar2 = FUN_0c7d5854(auStack_50), iVar2 != 0) {
    while( true ) {
      if (iStack_34 == 0) {
        iStack_34 = app_mijia_start_timer
                              (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      }
      uVar1 = uStack_2c;
      uVar4 = uStack_30;
      iVar2 = iStack_34;
      iVar3 = func_0x0c4c9518(0x2ccb9a18,iStack_34);
      if ((((iVar3 == 0) || (iVar3 = func_0x0c4c9518(0x2cc9b350,iVar2), iVar3 == 0)) ||
          ((iVar3 = func_0x0c4c9518(0x2cc8fac8,iVar2), iVar3 == 0 ||
           ((((iVar3 = func_0x0c4c9518(0x2cc9b1ac,iVar2), iVar3 == 0 ||
              (iVar3 = func_0x0c4c9518(0x2cc9b1b4,iVar2), iVar3 == 0)) ||
             (iVar3 = func_0x0c4c9518(0x2cc8fb1c,iVar2), iVar3 == 0)) ||
            ((iVar3 = func_0x0c4c9518(0x2cc9b35c,iVar2), iVar3 == 0 ||
             (iVar3 = func_0x0c4c9518(0x2cc9b1bc,iVar2), iVar3 == 0)))))))) ||
         (iVar3 = func_0x0c4c9518(0x2cc9b368,iVar2), iVar3 == 0)) break;
      iStack_70 = iVar2;
      FUN_0c85475c(1,0x2cc9b384,0x2cc9b378,0x10f);
      uVar10 = FUN_0c7d63b8(uVar5,extraout_r1_00,uVar4,uVar1);
      if ((int)uVar10 == 0) {
        uVar10 = common_settings_ecb(uVar5,(int)((ulonglong)uVar10 >> 0x20),uVar4,uVar1);
      }
      else {
        iStack_70 = iStack_54;
        uStack_6c = uStack_58;
        uVar10 = FUN_0c7d7a30(uVar5);
      }
      uStack_60 = 7;
      iStack_70 = iVar2;
      uStack_68 = uVar10;
      FUN_0c7d6a4c(uVar5,7,iStack_54,uStack_58);
      iVar2 = FUN_0c7d5854(auStack_50);
      if (iVar2 == 0) goto LAB_0c80adce;
    }
  }
LAB_0c80adce:
  FUN_0c7d58c8(auStack_50);
  return 1;
}


