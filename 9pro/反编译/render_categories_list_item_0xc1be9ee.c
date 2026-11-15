// render_categories_list_item @ 0xc1be9ee  (thumb)

void render_categories_list_item(int param_1,uint param_2)

{
  byte bVar1;
  
  on_create();
  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x18);
  if ((bVar1 & 3) != param_2) {
    *(byte *)(*(int *)(param_1 + 8) + 0x18) = bVar1 & 0xfc | (byte)param_2 & 3;
    FUN_0c1bb38a(param_1);
  }
  return;
}


