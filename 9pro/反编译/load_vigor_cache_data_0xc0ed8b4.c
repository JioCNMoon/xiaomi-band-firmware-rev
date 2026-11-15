// load_vigor_cache_data @ 0xc0ed8b4  (thumb)

void load_vigor_cache_data(void)

{
  int iVar1;
  int unaff_r8;
  
  iVar1 = subcribe_todo_list_protobuf();
  if (iVar1 != 0) {
    func_0x0c4cd968();
    func_0x0c0f4b34(1);
    if (*(int *)(unaff_r8 + 0x28) << 0x15 < 0) {
      widget_update();
    }
  }
  return;
}


