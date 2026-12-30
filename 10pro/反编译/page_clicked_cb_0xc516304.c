// page_clicked_cb @ 0xc516304  (thumb)

void page_clicked_cb(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8210();
  if (((iVar1 - 4U & 0xffff) < 10) && ((int)((0x311U >> (iVar1 - 4U & 0xff)) << 0x1f) < 0)) {
    FUN_0c2239dc(0x20117e48);
    uRam20118094 = 0;
    uRam20117a90 = 0;
    FUN_0c9b6df8();
    return;
  }
  return;
}


