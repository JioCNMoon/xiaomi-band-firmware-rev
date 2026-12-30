// FUN_0c80ae44 @ 0xc80ae44  (thumb)

undefined4 FUN_0c80ae44(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar5 = *param_1;
  FUN_0c7d57f0(auStack_50,uVar5);
  uVar4 = extraout_r1;
  do {
    iVar2 = FUN_0c7d5854(auStack_50,uVar4);
    while( true ) {
      if (iVar2 == 0) {
        uVar4 = param_1[2];
        uVar7 = param_1[3];
        bt_pm_remote_device_disconnected(uVar5,&UNK_0c8ca975,0x2cc9b400,0);
        FUN_0c7d6a4c(uVar5,7,uVar4,uVar7,0x2cc9b400);
        FUN_0c7d58c8(auStack_50);
        return 1;
      }
      if (iStack_34 == 0) {
        iStack_34 = app_mijia_start_timer
                              (auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
      }
      uVar1 = uStack_2c;
      uVar7 = uStack_30;
      iVar2 = iStack_34;
      uVar8 = func_0x0c4c9518(0x2cc94c50,iStack_34);
      uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20);
      if (((((int)uVar8 == 0) ||
           (uVar8 = func_0x0c4c9518(0x2cc9b3ac,iVar2),
           uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20), (int)uVar8 == 0)) ||
          (uVar8 = func_0x0c4c9518(0x2cb49cb0,iVar2), uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20)
          , (int)uVar8 == 0)) ||
         ((uVar8 = func_0x0c4c9518(0x2cc9b3b4,iVar2), uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20)
          , (int)uVar8 == 0 ||
          (uVar8 = func_0x0c4c9518(0x2cb8632c,iVar2), uVar4 = (undefined4)((ulonglong)uVar8 >> 0x20)
          , (int)uVar8 == 0)))) break;
      iVar3 = func_0x0c4c9518(0x2cb83310,iVar2);
      uVar4 = 0x2cc9b3d0;
      if (iVar3 == 0) break;
      FUN_0c85475c(1,0x2cc9b3d0,0x2cc9b3bc,0x133,iVar2);
      uVar4 = param_1[2];
      uVar6 = param_1[3];
      common_settings_ecb(uVar5,extraout_r1_00,uVar7,uVar1);
      FUN_0c7d6a4c(uVar5,7,uVar4,uVar6,iVar2);
      iVar2 = FUN_0c7d5854(auStack_50);
    }
  } while( true );
}


