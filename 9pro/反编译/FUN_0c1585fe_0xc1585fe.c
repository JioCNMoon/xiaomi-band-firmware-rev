// FUN_0c1585fe @ 0xc1585fe  (thumb)

undefined4 FUN_0c1585fe(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = goto_setting_page(*param_1,param_1[0x10],0,0,param_1[3],0);
  if (iVar1 == 0) {
    *param_2 = 0;
    uVar3 = 0xffffffff;
  }
  else {
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 1;
    *(undefined4 *)(iVar1 + 0x50) = 1;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 1;
    *(undefined4 *)(iVar1 + 0x70) = 0;
    *(undefined2 *)(iVar1 + 0x6c) = 0x600;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    *(undefined4 *)(iVar1 + 0x60) = 0;
    *param_2 = iVar1;
    param_1[0x10] = iVar1;
    FUN_0c1584be(param_1,9);
    param_2[3] = *(int *)(*param_2 + 0x118);
    uVar2 = FUN_0c1585b8(param_1,0x69,0xffffffff);
    FUN_0c1584be(param_1,0xb6);
    repeat_end_tc_alarm_callback(param_1,8);
    FUN_0c15849e(param_1,0);
    FUN_0c1584be(param_1,0xb6);
    repeat_end_tc_alarm_callback(param_1,0x75);
    FUN_0c15849e(param_1,0);
    FUN_0c1584be(param_1,0x2d);
    FUN_0c15857e(param_1,uVar2);
    param_1[0x10] = *(undefined4 *)(param_1[0x10] + 4);
  }
  return uVar3;
}


