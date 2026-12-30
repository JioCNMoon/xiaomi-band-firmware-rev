// reminder_start @ 0xc194c3a  (thumb)

void reminder_start(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  int iVar10;
  int unaff_r7;
  int iVar11;
  
  on_destroy();
  iVar1 = func_0x0c2fe30c(unaff_r4 + 0x10c,1);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    *(undefined4 *)(unaff_r7 + 0xc) = *puVar2;
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c068494(*puVar2);
    uVar3 = 3;
    iVar1 = *(int *)(unaff_r7 + 0xc);
    uVar7 = 0x2c6737dd;
  }
  else {
    iVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    iVar4 = func_0x0c2ff458(iVar1,unaff_r7 + 0x10,8);
    if (iVar4 != 8) {
      puVar2 = (undefined4 *)func_0x0c064120();
      *(undefined4 *)(unaff_r7 + 0xc) = *puVar2;
      puVar2 = (undefined4 *)func_0x0c064120();
      func_0x0c068494(*puVar2);
      func_0x0c06b0e8(3,0x2c6737f4,0x2c670e35,*(undefined4 *)(unaff_r7 + 0xc));
      func_0x0c2fdba4(iVar1);
      return;
    }
    iVar4 = FUN_0c17fd9c(800);
    func_0x0c4349f0(unaff_r7 + 0x18,param_2 + 0x158,0x50);
    iVar11 = 0;
    while (uVar5 = func_0x0c2ff458(iVar1,iVar4,800), 0 < (int)uVar5) {
      *(uint *)(unaff_r7 + 0xc) = uVar5 / 0x50;
      *(uint *)(unaff_r7 + 8) = (uVar5 / 0x50) * 0x50 + iVar4;
      iVar6 = unaff_r7 + 0x18;
      iVar8 = iVar4;
      while (*(int *)(unaff_r7 + 8) != iVar8) {
        iVar9 = *param_2;
        *(int *)(unaff_r7 + 4) = iVar8;
        (**(code **)(iVar9 + 0x38))(param_2,iVar8,iVar6);
        iVar6 = *(int *)(unaff_r7 + 4);
        iVar8 = iVar6 + 0x50;
      }
      iVar10 = iVar10 + *(int *)(unaff_r7 + 0xc);
      if (uVar5 == 800) {
        func_0x0c4349f0(unaff_r7 + 0x18,iVar6,0x50);
      }
      iVar11 = iVar11 + uVar5;
    }
    FUN_0c17fdac(iVar4);
    func_0x0c2fdba4(iVar1);
    if (*(int *)(unaff_r7 + 0x10) * 0x50 - iVar11 != 0) {
      func_0x0c06b0e8(4,0x2c67380c,0x2c670e35);
    }
    iVar1 = *(int *)(unaff_r7 + 0x10);
    if (iVar1 == iVar10) {
      return;
    }
    uVar3 = 4;
    uVar7 = 0x2c67381e;
  }
  func_0x0c06b0e8(uVar3,uVar7,0x2c670e35,iVar1);
  return;
}


