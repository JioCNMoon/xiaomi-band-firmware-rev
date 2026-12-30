// reminder_page_ota_force_start @ 0xc9f12d8  (thumb)

undefined4
reminder_page_ota_force_start
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c60c160(param_1,1,0x2ccbafcc,param_4,param_4);
  FUN_0c609f5c(param_1,0x2ccbaf58);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar2 == 0) {
    uVar4 = on_ota_force_reminder_destroy(param_1);
  }
  else {
    uVar3 = FUN_0c609bd8(param_1,0xffffffff);
    FUN_0c6090bc(param_1,0xfffffffe);
    uVar4 = CONCAT44(extraout_r1,uVar3);
  }
  miwear_gatt_char_notify_with_cb
            (*(undefined4 *)uVar4,(int)((ulonglong)uVar4 >> 0x20),*puVar1,puVar1[1]);
  *(undefined1 *)(puVar1 + 2) = 1;
  FUN_0c609f5c(param_1,puVar1[3]);
  FUN_0c60a2a8(param_1,0xfff0b9d8);
  iVar2 = FUN_0c6093a8(param_1,0xffffffff);
  if (0 < iVar2) {
    FUN_0c9eb7dc(param_1,0xffffffff);
    iVar2 = burial_point_page_view_event(param_1,0xffffffff,0x2ccbafd8);
    if (iVar2 != 5) {
      uVar3 = FUN_0c60b864(param_1,0x2ccbaff8);
      return uVar3;
    }
    FUN_0c60c6f4(param_1,0xffffffff,puVar1[4]);
    puVar1[4] = 0xfffffffe;
    return 0;
  }
  uVar3 = FUN_0c60b864(param_1,0x2ccbafe0);
  return uVar3;
}


