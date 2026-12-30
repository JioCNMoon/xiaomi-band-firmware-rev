// FUN_0c7f6690 @ 0xc7f6690  (thumb)

undefined8 FUN_0c7f6690(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 auStack_2c [2];
  
  uVar3 = uRam2013ceb4;
  iVar1 = execute_scene();
  piVar2 = *(int **)(iVar1 + 0x28);
  if ((piVar2 == (int *)0x0) ||
     (iVar1 = (**(code **)(*piVar2 + 0x6c))(piVar2,0x9d,auStack_2c,*(code **)(*piVar2 + 0x6c),uVar3)
     , iVar1 != 0)) {
    uVar8 = 0x200000000;
  }
  else {
    uVar3 = func_0x0c4c85b0(auStack_2c[0]);
    uVar8 = connect_newphone_on_destroy(param_1,auStack_2c[0],uVar3,0x2cb3d3f4);
    uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar3 = (undefined4)uVar8;
    uVar9 = FUN_0c7d6290();
    if ((int)uVar9 != 0) {
      goto_sport_waiting_page(param_1);
      return 0x600000000;
    }
    uVar9 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar6,0x2cb4dfe4);
    if ((int)uVar9 != 0) {
      uVar9 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar9 >> 0x20),uVar3,uVar6,0x2cb4dfe4);
      uVar7 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar10 = FUN_0c7d62d8();
      if ((int)uVar10 == 0) {
        FUN_0c85475c(2,0x2cc997a4,0x2cc9978c,0x7c,0x2cb4dfe4);
      }
      else {
        uVar4 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar10 >> 0x20),(int)uVar9,uVar7);
        uVar5 = func_0x0c4c85b0();
        connect_newphone_on_destroy(param_1,uVar4,uVar5,0x2cb3d3f4);
        uVar10 = FUN_0c7d6290();
        if ((int)uVar10 == 0) {
          adjust_temp_by_spec(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar3,uVar6,0x2cb4dfe4);
          detail_refresh(param_1,uVar4);
          FUN_0c7d63f8(param_1,extraout_r1,(int)uVar9,uVar7);
        }
        else {
          goto_sport_waiting_page(param_1);
          FUN_0c85475c(3,0x2cc997d4,0x2cc9978c,0x84);
        }
      }
    }
  }
  return uVar8;
}


