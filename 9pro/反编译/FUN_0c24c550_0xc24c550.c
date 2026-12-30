// FUN_0c24c550 @ 0xc24c550  (thumb)

void FUN_0c24c550(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_158;
  undefined1 auStack_154 [48];
  undefined4 uStack_124;
  undefined1 auStack_120 [48];
  undefined4 uStack_f0;
  undefined1 auStack_ec [96];
  undefined4 uStack_8c;
  undefined1 auStack_88 [100];
  
  if (param_1 != 0) {
    if (iRam200cc8b8 == 0) {
      uVar4 = 0x2c6ace43;
    }
    else if (iRam200cc8bc == 0) {
      uVar4 = 0x2c6ace58;
    }
    else if (iRam200cc8d0 == 0) {
      uVar4 = 0x2c6ace72;
    }
    else {
      if (iRam200cc8d4 != 0) {
        if (*(int *)(param_1 + 4) != 0x2c63c570) {
          return;
        }
        iVar5 = *(int *)(param_1 + 0x18);
        check_support_language(iRam200cc8b8,0x2c7af0ac,*(undefined4 *)(iVar5 + 0x10));
        FUN_0c42a6c4(iRam200cc8d0,*(undefined1 *)(iVar5 + 0x10));
        uVar4 = uRam200bd310;
        FUN_0c1bafe2(iRam200cc8d0,1);
        watch_sport_swim_outdoor(iRam200cc8b8,iRam200cc8d0,0x14,0xe,0);
        watch_sport_swim_outdoor(iRam200cc8d4,iRam200cc8b8,0x15,3,0xfffffff6);
        uStack_8c = 0;
        func_0x0c4349c0(auStack_88,0,0x60);
        uStack_124 = 0;
        func_0x0c4349c0(auStack_120,0,0x2e);
        uStack_158 = 0;
        func_0x0c4349c0(auStack_154,0,0x2e);
        uStack_f0 = 0;
        func_0x0c4349c0(auStack_ec,0,0x60);
        fVar6 = (float)FUN_0c24c1e0();
        iVar5 = (int)fVar6;
        iVar7 = (int)((fVar6 - (float)(longlong)iVar5) * 24.0);
        if (iVar5 == 0) {
          uVar1 = FUN_0c0645fa(0x2c6acec6,0x2c6aceb5,iVar7);
          iVar5 = 0x32;
          puVar3 = &uStack_124;
        }
        else {
          uVar1 = FUN_0c0645fa(0x2c6acea6,0x2c6ace96,iVar5);
          FUN_0c068350(&uStack_124,0x32,uVar1,iVar5);
          iVar5 = func_0x0c434888(&uStack_124);
          iVar2 = func_0x0c434888(&uStack_124);
          FUN_0c068350(auStack_120 + iVar5 + -4,0x32 - iVar2,0x2c6ba5dc);
          iVar2 = func_0x0c434888(&uStack_124);
          iVar5 = func_0x0c434888(&uStack_124);
          uVar1 = FUN_0c0645fa(0x2c6acec6,0x2c6aceb5,iVar7);
          iVar5 = 0x32 - iVar5;
          puVar3 = (undefined4 *)(auStack_120 + iVar2 + -4);
        }
        FUN_0c068350(puVar3,iVar5,uVar1,iVar7);
        uVar1 = FUN_0c0645e0(0x2c6aced6);
        FUN_0c068350(&uStack_8c,100,uVar1,&uStack_124);
        FUN_0c1b913a(iRam200cc8bc,0x130);
        vibrate_custom_timer_cb(iRam200cc8bc,&uStack_8c);
        uVar8 = FUN_0c486004(uVar4);
        uVar8 = FUN_0c4860d8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x7a6f4dea,0x404d7bd3);
        FUN_0c48632c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40590000);
        fVar6 = (float)FUN_0c4866c8();
        iVar5 = (int)fVar6;
        iVar7 = (int)((fVar6 - (float)(longlong)iVar5) * 24.0);
        if (iVar5 == 0) {
          uVar4 = FUN_0c0645fa(0x2c6acec6,0x2c6aceb5,iVar7);
          iVar5 = 0x32;
          puVar3 = &uStack_158;
        }
        else {
          uVar4 = FUN_0c0645fa(0x2c6acea6,0x2c6ace96,iVar5);
          FUN_0c068350(&uStack_158,0x32,uVar4,iVar5);
          iVar5 = func_0x0c434888(&uStack_158);
          iVar2 = func_0x0c434888(&uStack_158);
          FUN_0c068350((int)&uStack_158 + iVar5,0x32 - iVar2,0x2c6ba5dc);
          iVar2 = func_0x0c434888(&uStack_158);
          iVar5 = func_0x0c434888(&uStack_158);
          uVar4 = FUN_0c0645fa(0x2c6acec6,0x2c6aceb5,iVar7);
          iVar5 = 0x32 - iVar5;
          puVar3 = (undefined4 *)((int)&uStack_158 + iVar2);
        }
        FUN_0c068350(puVar3,iVar5,uVar4,iVar7);
        uVar4 = FUN_0c0645e0(0x2c6acee7);
        FUN_0c068350(&uStack_f0,100,uVar4,&uStack_158);
        vibrate_custom_timer_cb(uRam200cc8c4,&uStack_f0);
        FUN_0c1bafe2(iRam200cc8bc,2,0,0xa8);
        watch_sport_swim_outdoor(uRam200cc8c0,iRam200cc8bc,0xe,0,0x14);
        watch_sport_swim_outdoor(uRam200cc8c4,uRam200cc8c0,0xe,0,8);
        watch_sport_swim_outdoor(uRam200cc8c8,uRam200cc8c4,0xe,0,0x14);
        watch_sport_swim_outdoor(uRam200cc8cc,uRam200cc8c8,0xe,0,0x20);
        return;
      }
      uVar4 = 0x2c6ace81;
    }
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adbc8,uVar4);
  }
  return;
}


