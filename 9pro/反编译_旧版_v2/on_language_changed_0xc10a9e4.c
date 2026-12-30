// on_language_changed @ 0xc10a9e4  (thumb)

undefined4 on_language_changed(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  int iStack_20;
  uint uStack_1c;
  
  iVar1 = FUN_0c0fff94(param_1,1,&uStack_1c);
  iVar2 = FUN_0c0fff94(param_1,2,&iStack_20);
  uVar6 = new_draw_detail_time(param_1,3,1,0);
  iVar3 = get_fes_type((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uStack_1c);
  uVar5 = iVar3 - 1;
  FUN_0c0ffd16(param_1,2);
  piVar4 = (int *)pause_btn_click_handler(param_1,0x124,0);
  if (uStack_1c < uVar5) {
    uVar5 = uStack_1c + 1;
  }
  piVar4[4] = uStack_1c + iVar1;
  piVar4[3] = iVar1;
  piVar4[5] = iStack_20 + iVar2;
  *piVar4 = iVar1 + uVar5;
  piVar4[1] = iVar2;
  piVar4[6] = param_1;
  piVar4[7] = 200;
  piVar4[2] = 0;
  init_ctrl_center_is_limit(param_1,&UNK_0c18bf49,3);
  return 1;
}


