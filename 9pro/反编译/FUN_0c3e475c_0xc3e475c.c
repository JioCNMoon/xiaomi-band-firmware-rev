// FUN_0c3e475c @ 0xc3e475c  (thumb)

void FUN_0c3e475c(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar6 = param_1[3];
  uVar7 = *param_1;
  uVar2 = FUN_0c0ffd04(uVar6);
  update_bar_color(uVar6,0x2c7593b7);
  create_compass_view(uVar6,0xfff0b9d8);
  iVar3 = FUN_0c0ffea4(uVar6,0xffffffff);
  if (((0 < iVar3) && (piVar4 = (int *)edit_cb(uVar6,0xffffffff), piVar4 != (int *)0x0)) &&
     (*piVar4 != 0)) {
    FUN_0c0ffd16(uVar6,0xfffffffe);
    FUN_0c108804(uVar6,uVar7);
    create_compass_view(uVar6,0xfff0b9d8);
    FUN_0c10970c(uVar6,0xffffffff,1);
    FUN_0c10889c(uVar6,0xffffffff,0x2c7593d1);
    iVar3 = *piVar4;
    FUN_0c106ea8(uVar6);
    while (iVar5 = FUN_0c10a3b0(uVar6,0xfffffffe), iVar5 != 0) {
      uVar1 = FUN_0c1006a4(uVar6,0xfffffffe,0);
      FUN_0c470848(iVar3,uVar1,uVar7);
      FUN_0c0ffd16(uVar6,0xfffffffe);
    }
    FUN_0c0ffd16(uVar6,0xfffffffe);
    FUN_0c109120(uVar6,0,0);
    FUN_0c1097be(uVar6,0xfffffffe,0x2c7593d1);
    FUN_0c0ffd16(uVar6,uVar2);
  }
  return;
}


