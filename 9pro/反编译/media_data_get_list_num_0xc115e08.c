// media_data_get_list_num @ 0xc115e08  (thumb)

void media_data_get_list_num(uint param_1,char *param_2)

{
  undefined4 *puVar1;
  
  if (param_1 < 4) {
    category_on_create(uRam200bcd8c);
  }
  else {
    if (*param_2 != '@') {
      return;
    }
    if (param_2[1] == '\0') {
      puVar1 = (undefined4 *)0x200bcd8c;
      goto LAB_0c115e1c;
    }
    if (param_2[1] != '\x01') {
      return;
    }
  }
  puVar1 = (undefined4 *)0x200bcd88;
LAB_0c115e1c:
  category_on_create(*puVar1);
  return;
}


