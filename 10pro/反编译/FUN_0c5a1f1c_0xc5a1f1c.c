// FUN_0c5a1f1c @ 0xc5a1f1c  (thumb)

void FUN_0c5a1f1c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uStack_44;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  FUN_0c130d20(6,0x2cbe59c4,0x2cb8d474,0x2cd3dcc0);
  iVar1 = FUN_0c5a7370();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) != 0)) {
    FUN_0c130d20(3,0x2cbe59ec,0x2cb8d474,0x2cd3dcc0);
  }
  else {
    uVar5 = (uint)*(byte *)(param_1 + 8);
    uVar7 = (uint)*(byte *)(iVar1 + 0x10);
    FUN_0c130d20(6,0x2cbe5a18,0x2cbe5ff4,0x2cd3dcc0,uVar5,uVar7);
    if (*(char *)(param_1 + 8) == '\0') {
      FUN_0c130d20(6,0x2cbe5a40,0x2cb8d474,0x2cd3dcc0,uVar5,uVar7);
      cRam2011f8d8 = '\x03';
      init_strings_after_paired(0,0xffffffff);
      FUN_0c130d20(6,0x2cbe5a58,0x2cb8d474,0x2cd3dcac);
      iVar1 = FUN_0c5a7370();
      if ((iVar1 == 0) || (iVar6 = *(int *)(iVar1 + 0x28), iVar6 != 0)) {
        FUN_0c130d20(6,0x2cbe59ec,0x2cbe5a7c,0x2cd3dcac);
      }
      else {
        miwear_bind_info_handler();
        sport_run_attr_set(0);
        FUN_0c5a7384();
        func_0x0c4c7ba8();
        FUN_0c9908dc(*(undefined4 *)(iVar1 + 0x40));
        FUN_0c9908dc(*(undefined4 *)(iVar1 + 0x18));
        FUN_0c990990(*(undefined4 *)(iVar1 + 0x18),0,1);
        uVar2 = FUN_0c5a7350();
        uVar3 = (**(code **)(iRam200eb688 + 0xc))();
        iVar4 = defineProperties(uVar3,uVar2);
        FUN_0c9b6f1c(1);
        puStack_2c = &UNK_0c662351;
        puStack_40 = &UNK_0c661455;
        uStack_3c = 0x2cb31d9c;
        uStack_38 = 7;
        iStack_34 = iVar6;
        iStack_30 = iVar6;
        iStack_28 = iVar6;
        iStack_24 = iVar6;
        iStack_20 = iVar6;
        iStack_1c = iVar6;
        iStack_28 = FUN_0c125c38(0x2cbd9068);
        iStack_24 = iVar6;
        uVar2 = FUN_0c125c38(0x2cbd9428);
        FUN_0c40a130(iVar4,4,0x2cbd93a4,uVar2,0,&puStack_40,2);
        func_0x0c4c89c0(iVar4,0,0);
        func_0x0c4c7c60(iVar4,0,0);
        func_0x0c4c80a0(iVar4,0,0);
        func_0x0c4c93c0(iVar4,0,0);
        func_0x0c4c93c0(iVar4,4,0);
        func_0x0c4c9188(*(undefined4 *)(iVar4 + 0x48),2,0,0x18);
        func_0x0c4c91b0(*(undefined4 *)(iVar4 + 0x48),0x10);
        FUN_0c566f4c(*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x48),2,0,0);
        func_0x0c4c9188(*(undefined4 *)(iVar4 + 0x4c),2,0,0x29);
        func_0x0c4c91b0(*(undefined4 *)(iVar4 + 0x4c),0x10);
        func_0x0c4c8420(*(undefined4 *)(iVar4 + 0x54),0x130);
        func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 0x54),*(undefined4 *)(iVar4 + 0x4c),0xe,0,0x1b);
        uVar3 = *(undefined4 *)(iVar4 + 0x54);
        uVar2 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar3,uVar2,0);
        FUN_0c9884ec(*(undefined4 *)(iVar4 + 0x68),0x2cbd9210);
        func_0x0c4c8628(*(undefined4 *)(iVar4 + 0x68),0x38);
        uStack_44 = uStack_44 & 0xff000000;
        func_0x0c4c8cb8(*(undefined4 *)(iVar4 + 0x68),uStack_44,0);
        func_0x0c4c8628(*(undefined4 *)(iVar4 + 0x6c),0x144,0x50);
        func_0x0c4c8500(*(undefined4 *)(iVar4 + 0x6c),0x28,0);
        func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 0x68),*(undefined4 *)(iVar4 + 0x54),0xe,0,0x10);
        func_0x0c4c8ef0(*(undefined4 *)(iVar4 + 0x6c),*(undefined4 *)(iVar4 + 0x68),0xe,0,0x14);
        *(int *)(iVar1 + 0x28) = iVar4;
        FUN_0c98831c(iVar4,&UNK_0c6616a5,0);
        LOG10E(0x11);
        FUN_0c130d20(6,0x2cbe5a88,0x2cb8d474,0x2cd3dcac);
      }
    }
    else {
      FUN_0c59f128();
      if ((cRam2011f8d8 == '\x03') && (iVar1 = FUN_0c5a7370(), iVar1 != 0)) {
        user_changed_confirm_btn_cb();
        sport_run_attr_set(1);
        cRam2011f8d8 = '\x01';
        if (*(char *)(iVar1 + 0x10) == '\0') {
          FUN_0c5a7514();
        }
        else {
          FUN_0c5a74fc();
        }
        FUN_0c5a1e7c();
      }
    }
  }
  return;
}


