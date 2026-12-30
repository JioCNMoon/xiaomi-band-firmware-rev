// update_list_item @ 0xc2ef2f6  (thumb)

char update_list_item(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined4 uStack_290;
  undefined2 uStack_28c;
  
  uStack_290 = *param_2;
  uStack_28c = *(undefined2 *)(param_2 + 1);
  cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0xe);
  if (cVar1 == '\0') {
    if (cStack_2c0 != '\0') {
      cStack_2c0 = '\x01';
    }
    return cStack_2c0;
  }
  return '\0';
}


