// FUN_0c25e31e @ 0xc25e31e  (thumb)

void FUN_0c25e31e(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,byte param_9)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  undefined1 auStack_148 [188];
  int iStack_8c;
  
  puVar6 = auStack_148;
  uVar7 = (uint)param_9;
  uVar8 = param_3 & 0xff;
  param_5 = param_3;
  param_6 = param_4;
  if (4 < uVar7) {
    FUN_0c06b0e8(3,0x2c6b111e,0x2c6bf31a,0x2c6b40aa,uVar7);
    return;
  }
  FUN_0c06b0e8(6,0x2c6b2b73,0x2c6bf31a,0x2c6b40aa);
  func_0x0c4349c0(puVar6,0,0x130);
  if (uVar8 - 0xb < 10) {
    FUN_0c06b0e8(6,0x2c6b2b8d,0x2c6bf31a,0x2c6b40aa,uVar8);
    lVar9 = FUN_0c2606ac(4);
    if (lVar9 == 1) {
      FUN_0c260dd4(uVar7,param_1,0,0,4);
      if (uVar8 - 0x10 < 5) {
        uVar3 = 0x24;
      }
      else {
        uVar3 = 0x23;
      }
      bt_event_setupwizard_status_update(uVar3,0,0);
    }
    FUN_0c25b65c();
    return;
  }
  cVar1 = FUN_0c2606ac(2);
  if (((byte)(cVar1 - 1U) < 10) && (lVar9 = FUN_0c2606ac(4), lVar9 == 1)) {
    FUN_0c266f60();
    FUN_0c260dd4(uVar7,param_1,0,0,4);
    puVar6 = (undefined1 *)0x0;
    uVar3 = 0x20;
    uVar5 = 0;
LAB_0c25e3f2:
    bt_event_setupwizard_status_update(uVar3,uVar5,uVar5,puVar6);
    return;
  }
  iVar4 = FUN_0c2606c8();
  if (iVar4 == 0) {
    FUN_0c06b0e8(4,0x2c6b2ba1,0x2c6bf31a,0x2c6b40aa);
    return;
  }
  iVar4 = FUN_0c25df50(param_1);
  if (iVar4 == 0) {
    FUN_0c06b0e8(6,0x2c6b2bc5,0x2c6bf31a,0x2c6b40aa);
    FUN_0c266f60();
    sVar2 = FUN_0c27aa14(param_1);
    bt_event_setupwizard_status_update(0x1a - sVar2,1,1,0);
    uVar3 = 5;
LAB_0c25e440:
    FUN_0c25b500(uVar3,0);
  }
  else {
    if (1 < uVar7 - 2) {
      if ((param_1 == 3) && (lVar9 = FUN_0c2606ac(0x1d), lVar9 == 0)) {
        FUN_0c260dd4(uVar7,3,0,0,0x12);
        FUN_0c260dd4(uVar7,3,1,0,0x1d);
        FUN_0c266104(2,3,param_5,param_6,param_7,param_8,uVar7);
        FUN_0c260dd4(uVar7,3,4,0,0);
        FUN_0c25a920(0x60);
        iVar4 = FUN_0c2588ec(0x60);
        iStack_8c = *(int *)(iVar4 + 0x10);
        if (iStack_8c != 0) {
          iStack_8c = *(int *)(iStack_8c + 0x34);
        }
        FUN_0c25df44(0x60);
        if (iStack_8c == 0) {
          FUN_0c06b0e8(4,0x2c6b2bde,0x2c6bf31a,0x2c6b40aa);
        }
        uVar5 = 1;
        uVar3 = 0x1b;
        goto LAB_0c25e3f2;
      }
      uVar3 = FUN_0c265498(param_1);
      iVar4 = FUN_0c260a58(uVar3,0x21);
      FUN_0c26081c(uVar3);
      if ((iVar4 != 0) && (lVar9 = FUN_0c2606ac(0x1e), lVar9 == 0)) {
        FUN_0c266e8c();
        FUN_0c260dd4(uVar7,param_1,1,0,0x1e);
        uVar3 = 0x11;
        goto LAB_0c25e440;
      }
      lVar9 = FUN_0c2606ac(0x1c);
      if (lVar9 == 1) {
        FUN_0c260dd4(uVar7,param_1,0,0,0x1c);
        bt_event_setupwizard_status_update(0x33,0,0);
      }
    }
    iVar4 = FUN_0c2587a6();
    if (iVar4 != 0) {
      FUN_0c269504();
    }
    FUN_0c267164();
  }
  return;
}


