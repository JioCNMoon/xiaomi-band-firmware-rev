//  @ 0xc107968  (thumb)

undefined4 FUN_0c107968(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)edit_cb(param_1,0xfff0b9d7,param_3,param_4,param_4);
  iVar2 = FUN_0c0ffea4(param_1,1);
  if (iVar2 == -1) {
    control_btn_click_handler(param_1,puVar1);
  }
  else {
    uVar3 = calculate_whether_have_fes(param_1,1);
    uVar4 = new_draw_detail_time(param_1,2,0,0);
    *(undefined4 *)(puVar1 + 1) = 0xff;
    *(undefined4 *)((int)puVar1 + 0xc) = 0;
    iVar2 = 0x10;
    *puVar1 = uVar3;
    puVar1[2] = uVar4;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined4 *)((int)puVar1 + 0x1c) = 0;
    do {
      FUN_0c1058f6(puVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    uVar3 = FUN_0c107540(param_1,extraout_r1,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    FUN_0c107540((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                 (int)((ulonglong)uVar4 >> 0x20));
  }
  return 2;
}


