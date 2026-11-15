// share_device_current_id_index_set @ 0xc51c80c  (FUN_0c3a2658)

void share_device_current_id_index_set(void)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0x200d8778;
  (*pcRam200eb660)(0x200d8738,&uStack_18,1);
  uStack_14 = 0x2cd2d420;
  (*pcRam200eb674)(0x200d8738,&uStack_14,1);
  func_0x0c524178();
  alarm_get_btn_bg();
  func_0x0c51dee4();
  func_0x0c526f74();
  func_0x0c529cd0();
  return;
}


