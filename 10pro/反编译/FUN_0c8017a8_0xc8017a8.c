// FUN_0c8017a8 @ 0xc8017a8  (thumb)

int FUN_0c8017a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 auStack_1b0 [4];
  int iStack_1a0;
  int iStack_198;
  int iStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 auStack_188 [4];
  int iStack_178;
  int iStack_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 *puStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  int iStack_14c;
  undefined1 uStack_148;
  undefined4 *puStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 auStack_128 [260];
  
  iVar1 = FUN_0c689664(0x90);
  if (iVar1 != 0) {
    FUN_0c7f19d8(iVar1,param_3);
  }
  FUN_0c7e2e64(param_2,iVar1);
  uStack_160 = 0;
  uStack_15c = 0;
  puStack_144 = &uStack_140;
  puStack_158 = auStack_128;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  uStack_154 = 0;
  uStack_150 = 0x10;
  iStack_14c = iVar1;
  uStack_138 = param_1;
  FUN_0c7d57f0(auStack_1b0,param_1,param_5,param_6);
LAB_0c801810:
  iVar2 = FUN_0c7d5854(auStack_1b0);
  iVar3 = iStack_194;
  uVar6 = uStack_190;
  uVar7 = uStack_18c;
  do {
    iStack_194 = iVar3;
    if (iVar2 == 0) {
      uVar8 = app_flashlight_subscribe_task(param_1,0x2cc06474,param_5,param_6,0x2cc06474);
      uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar6 = (undefined4)uVar8;
      iVar3 = FUN_0c7d62a8();
      if ((iVar3 == 0) && (iVar3 = FUN_0c7d63a0(uVar6,uVar7), iVar3 != 0)) {
        FUN_0c7d57f0(auStack_188,param_1,uVar6,uVar7);
        while (uVar9 = FUN_0c7d5854(auStack_188), uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20),
              uVar8 = CONCAT44(uVar4,iStack_16c), (int)uVar9 != 0) {
          if (iStack_16c == 0) {
            uVar8 = app_mijia_start_timer
                              (auStack_188[0],*(undefined4 *)(iStack_178 + iStack_170 * 8 + 4));
          }
          iStack_16c = (int)uVar8;
          iVar3 = iStack_16c;
          uVar8 = app_flashlight_subscribe_task
                            (param_1,(int)((ulonglong)uVar8 >> 0x20),uStack_168,uStack_164,
                             0x2cb5cefc);
          uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar4 = _timer_delete(param_1,uVar5,(int)uVar8,uVar5,0);
          FUN_0c80553c(&uStack_160,iVar3,uVar4);
          FUN_0c7d63f8(param_1,extraout_r1,(int)uVar8,uVar5);
        }
        FUN_0c7d63f8(param_1,uVar4,uVar6,uVar7);
        FUN_0c7d58c8(auStack_188);
      }
      FUN_0c8056c8(&uStack_160);
      FUN_0c7f2318(iVar1);
      FUN_0c7d58c8(auStack_1b0);
      FUN_0c805ae8(&uStack_160);
      return iVar1;
    }
    uStack_190 = uVar6;
    uStack_18c = uVar7;
    if (iVar3 == 0) {
      iVar3 = app_mijia_start_timer(auStack_1b0[0],*(undefined4 *)(iStack_1a0 + iStack_198 * 8 + 4))
      ;
      uVar7 = uStack_18c;
      uVar6 = uStack_190;
      iStack_194 = iVar3;
      iVar2 = FUN_0c7d6290(uStack_190,uStack_18c);
      if ((iVar2 != 0) || (iVar3 == 0)) break;
    }
    else {
      iVar2 = FUN_0c7d6290(uVar6,uVar7);
      if (iVar2 != 0) break;
    }
    FUN_0c801340(param_1,iVar1,param_2,iVar3,uVar6,uVar7,&uStack_160);
    iVar2 = FUN_0c7d5854(auStack_1b0);
    iVar3 = iStack_194;
    uVar6 = uStack_190;
    uVar7 = uStack_18c;
  } while( true );
  FUN_0c85475c(3,0x2cc9a3dc,0x2cc9a3c4,0x277);
  goto LAB_0c801810;
}


