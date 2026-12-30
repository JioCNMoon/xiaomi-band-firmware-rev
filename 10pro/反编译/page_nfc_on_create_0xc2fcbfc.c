// page_nfc_on_create @ 0xc2fcbfc  (thumb)

void page_nfc_on_create(undefined4 *param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 uStack_10;
  undefined2 uStack_c;
  
  uStack_10 = *param_1;
  uStack_c = *(undefined2 *)(param_1 + 1);
  font_list(&uStack_10,param_2,*param_3);
  return;
}


