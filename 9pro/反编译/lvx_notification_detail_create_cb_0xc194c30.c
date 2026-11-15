// lvx_notification_detail_create_cb @ 0xc194c30  (thumb)

void lvx_notification_detail_create_cb(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int aiStack_80 [2];
  undefined1 auStack_78 [84];
  
  on_destroy();
  iVar1 = func_0x0c2fe30c(param_1 + 0x10c,1);
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c064120();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)func_0x0c064120();
    iVar4 = func_0x0c068494(*puVar3);
    uVar5 = 3;
    uVar10 = 0x2c6737dd;
  }
  else {
    iVar4 = 0;
    aiStack_80[0] = 0;
    aiStack_80[1] = 0;
    iVar6 = func_0x0c2ff458(iVar1,aiStack_80,8);
    if (iVar6 != 8) {
      puVar3 = (undefined4 *)func_0x0c064120();
      uVar10 = *puVar3;
      puVar3 = (undefined4 *)func_0x0c064120();
      uVar5 = func_0x0c068494(*puVar3);
      func_0x0c06b0e8(3,0x2c6737f4,0x2c670e35,uVar10,uVar5);
      func_0x0c2fdba4(iVar1);
      return;
    }
    puVar7 = (undefined1 *)FUN_0c17fd9c(800);
    func_0x0c4349f0(auStack_78,param_2 + 0x158,0x50);
    iVar6 = 0;
    while (uVar8 = func_0x0c2ff458(iVar1,puVar7,800), 0 < (int)uVar8) {
      puVar9 = auStack_78;
      for (puVar11 = puVar7; puVar7 + (uVar8 / 0x50) * 0x50 != puVar11; puVar11 = puVar11 + 0x50) {
        (**(code **)(*param_2 + 0x38))(param_2,puVar11,puVar9);
        puVar9 = puVar11;
      }
      iVar4 = iVar4 + uVar8 / 0x50;
      if (uVar8 == 800) {
        func_0x0c4349f0(auStack_78,puVar9,0x50);
      }
      iVar6 = iVar6 + uVar8;
    }
    FUN_0c17fdac(puVar7);
    func_0x0c2fdba4(iVar1);
    if (aiStack_80[0] * 0x50 - iVar6 != 0) {
      func_0x0c06b0e8(4,0x2c67380c,0x2c670e35);
    }
    if (aiStack_80[0] == iVar4) {
      return;
    }
    uVar5 = 4;
    uVar10 = 0x2c67381e;
    iVar1 = aiStack_80[0];
  }
  func_0x0c06b0e8(uVar5,uVar10,0x2c670e35,iVar1,iVar4);
  return;
}


