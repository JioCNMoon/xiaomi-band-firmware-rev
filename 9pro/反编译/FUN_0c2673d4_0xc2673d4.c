// FUN_0c2673d4 @ 0xc2673d4  (thumb)

void FUN_0c2673d4(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 auStack_150 [2];
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  char cStack_138;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char cStack_78;
  
  uVar2 = FUN_0c27b6d8(*param_1,*(undefined1 *)(param_1 + 1));
  *(undefined1 *)(param_1 + 1) = uVar2;
  iVar3 = FUN_0c27b678(*param_1);
  iVar4 = FUN_0c27b678(*param_1);
  if (iVar4 == 0) {
    FUN_0c06b0e8(4,0x2c6b6255,0x2c6bf31a,0x2c6b6f3c,*param_1);
    bg_img_opa(0x430003,3,1);
  }
  puVar10 = param_1 + 2;
  if ((iRam200cd7f8 == 0) || (iVar4 = FUN_0c1d1eb0(), *(char *)(iVar4 + 0x24) != '\0')) {
    cVar1 = *(char *)(param_1 + 1);
    if (cVar1 == '\x03') {
      bt_event_setupwizard_status_update(0x2b,0,0);
    }
    else {
      if (iVar3 == 0) {
        uVar5 = *puVar10;
        uVar7 = param_1[3];
        uVar8 = param_1[4];
        uVar9 = param_1[5];
        uVar11 = *param_1;
        iVar3 = FUN_0c27aa30(uVar11);
        if (iVar3 == 0) {
          auStack_150[0] = uVar11;
          uStack_148 = uVar5;
          uStack_144 = uVar7;
          uStack_140 = uVar8;
          uStack_13c = uVar9;
          cStack_138 = cVar1;
          FUN_0c06b0e8(6,0x2c6b62b0,0x2c6bf31a,0x2c6b6a77);
          FUN_0c25b500(0xe,auStack_150);
          return;
        }
        func_0x0c4349c0(auStack_150,0,0x130);
        uVar6 = 0x30;
        uStack_90 = uVar11;
        uStack_88 = uVar5;
        uStack_84 = uVar7;
        uStack_80 = uVar8;
        uStack_7c = uVar9;
        cStack_78 = cVar1;
        goto LAB_0c267478;
      }
      FUN_0c06b0e8(6,0x2c6b6289,0x2c6bf31a,0x2c6b6f3c);
      if (iRam200cd858 != 0) {
        uVar5 = FUN_0c258772();
        FUN_0c1baf58(uVar5,0xc0);
        FUN_0c1c2f4a(uVar5,0);
        FUN_0c1efff6(uVar5);
        FUN_0c47c41c(uVar5,0xf0018,&UNK_0c2e1215,0);
      }
    }
    FUN_0c266104(10,*param_1,*puVar10,param_1[3],param_1[4],param_1[5],*(undefined1 *)(param_1 + 1))
    ;
  }
  else {
    func_0x0c4349c0(auStack_150,0,0x130);
    uStack_90 = *param_1;
    uStack_88 = *puVar10;
    uStack_84 = param_1[3];
    uStack_80 = param_1[4];
    uStack_7c = param_1[5];
    cStack_78 = *(char *)(param_1 + 1);
    uVar6 = 0x1c;
LAB_0c267478:
    bt_event_setupwizard_status_update(uVar6,0,1,auStack_150);
  }
  return;
}


