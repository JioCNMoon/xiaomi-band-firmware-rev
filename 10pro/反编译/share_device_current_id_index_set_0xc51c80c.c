// share_device_current_id_index_set @ 0xc51c80c  (thumb)

void share_device_current_id_index_set(void)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0x200d8778;
  (*pcRam200eb660)(0x200d8738,&uStack_18,1);
  uStack_14 = 0x2cd2d420;
  (*pcRam200eb674)(0x200d8738,&uStack_14,1);
  FUN_0c524178();
  alarm_get_btn_bg();
  tomatotimer_get_timestamp();
  FUN_0c526f74();
  FUN_0c529cd0();
  return;
}


