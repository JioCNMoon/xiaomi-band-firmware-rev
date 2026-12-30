// get_worldclock_data @ 0xc18b500  (thumb)

void get_worldclock_data(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_0c18b490();
  lVar2 = add_list_refresh();
  lRam200bde68 = lVar1 - lVar2;
  return;
}


