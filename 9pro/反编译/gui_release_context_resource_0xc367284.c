// gui_release_context_resource @ 0xc367284  (thumb)

void gui_release_context_resource(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  (**(code **)(*param_1 + 0x6c))();
  iVar1 = (**(code **)(*param_1 + 0x24))(param_1);
  uVar6 = *(undefined4 *)(iVar1 + 0x14);
  if (param_1[0x4d] == -1) {
    uVar8 = FUN_0c35ceb0(uVar6,0x2c69a357,param_1[0x4c],0xffffffff,0x2c69a357);
    iVar1 = (int)((ulonglong)uVar8 >> 0x20);
    if (iVar1 == -1) {
      uVar9 = FUN_0c35ceb0(uVar6,0xffffffff,(int)uVar8,0xffffffff,0x2c64c854);
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      iVar3 = iVar5;
      if (iVar5 == -7) {
        uVar2 = FUN_0c35c2f8(uVar6,0xfffffff9,(int)uVar9,0xfffffff9);
        iVar3 = func_0x0c434888();
        if (param_1[6] != 0) {
          func_0x0c070790();
          param_1[6] = 0;
        }
        iVar4 = func_0x0c071170(iVar3 + 1);
        param_1[6] = iVar4;
        func_0x0c4349f0(iVar4,uVar2,iVar3);
        *(undefined1 *)(param_1[6] + iVar3) = 0;
        piVar7 = param_1 + 7;
        func_0x0c14c12c(uVar6,uVar2);
        func_0x0c0665b6(piVar7,0x2c6aad0e);
        func_0x0c0665b6(piVar7,0x2c65f041);
        func_0x0c0665b6(piVar7,0x2c6d039c);
        func_0x0c0665b6(piVar7,0x2c65f041);
        func_0x0c0665b6(piVar7,param_1[6]);
        iVar3 = extraout_r1;
      }
      FUN_0c35baf8(uVar6,iVar3,(int)uVar9,iVar5);
      uVar2 = extraout_r1_00;
    }
    else {
      FUN_0c35e5e0(3,0x2c713131,0x2c7130d7,0x2f8);
      uVar2 = extraout_r1_01;
    }
    FUN_0c35baf8(uVar6,uVar2,(int)uVar8,iVar1);
  }
  else {
    FUN_0c35e5e0(3,0x2c7130e9,0x2c7130d7,0x2cf);
  }
  return;
}


