// FUN_0c45cb5c @ 0xc45cb5c  (thumb)

void FUN_0c45cb5c(void)

{
  int iVar1;
  undefined1 auStack_b4 [4];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 uStack_a8;
  
  iVar1 = FUN_0c117810();
  auStack_b4[0] = (undefined1)iVar1;
  if (iVar1 != 0) {
    launcher_page_get_icon_appid();
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 8;
    media_data_write_manage_file(8,auStack_b4);
  }
  return;
}


