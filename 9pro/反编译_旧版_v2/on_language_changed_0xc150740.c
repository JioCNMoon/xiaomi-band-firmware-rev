// on_language_changed @ 0xc150740  (thumb)

undefined4 on_language_changed(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined8 uVar7;
  int aiStack_2c [2];
  
  uVar7 = FUN_0c14eba8();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  uVar1 = (undefined4)uVar7;
  if (iVar6 != 6) {
    iVar2 = FUN_0c1502ec(param_1,aiStack_2c,uVar1,iVar6,0);
    if (iVar2 != 0) {
      iVar3 = func_0x0c434888(param_3);
      iVar4 = FUN_0c14da68(param_1,aiStack_2c[0] + 1 + iVar3);
      if (iVar4 != 0) {
        func_0x0c4349f0(iVar4,iVar2,aiStack_2c[0]);
        func_0x0c4349f0(aiStack_2c[0] + iVar4,param_3,iVar3);
        *(undefined1 *)(iVar4 + iVar3 + aiStack_2c[0]) = 0;
        uVar5 = FUN_0c14ea18(param_1,iVar4,aiStack_2c[0] + iVar3);
        FUN_0c14ad84(param_1,iVar4);
        FUN_0c14c12c(param_1,iVar2);
        FUN_0c14c0d0(param_1,extraout_r1,uVar1,iVar6);
        return uVar5;
      }
    }
    FUN_0c14c12c(param_1,iVar2);
    FUN_0c14c0d0(param_1,extraout_r1_00,uVar1,iVar6);
  }
  return 0;
}


