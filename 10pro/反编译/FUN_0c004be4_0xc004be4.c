// FUN_0c004be4 @ 0xc004be4  (FUN_0c3a2658)

void FUN_0c004be4(int param_1)

{
  FUN_0c004368();
  image_coord_x(param_1,0xab,0);
  func_0x0c0291f0(0x28);
  func_0x0c004450(param_1,0);
  func_0x0c004570(param_1,0xeb);
  app_launcher_add(param_1,0);
  app_launcher_update(param_1,0);
  miui_logo_coord_y(param_1,0);
  netprocfs_open(param_1);
  func_0x0c004250(param_1);
  FUN_0c004368(param_1);
  lIF(param_1,0x200a2a3a,4);
  image_coord_y(param_1,0xff,4);
  FUN_0c004338(param_1);
  FUN_0c004384(param_1);
  image_coord_y(param_1,0x66,0);
  image_coord_y(param_1,0x99,0);
  func_0x0c0291f0(200);
  image_coord_y(param_1,0xe9,0);
  FUN_0c004338(param_1);
  *(undefined1 *)(param_1 + 0x200b1076) = 0;
  *(undefined1 *)(param_1 + 0x200b1074) = 0;
  *(undefined1 *)(param_1 + 0x200b1072) = 0;
  *(undefined1 *)(param_1 + 0x200b1070) = 0;
  *(undefined4 *)(param_1 * 4 + 0x200b1068) = 0;
  *(undefined1 *)(param_1 + 0x200b1066) = 0;
  return;
}


