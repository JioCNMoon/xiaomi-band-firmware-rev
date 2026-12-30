// calendar_active @ 0xc104e62  (thumb)

void calendar_active(undefined4 param_1,char param_2,undefined4 param_3,int param_4,int param_5,
                    undefined4 param_6)

{
  int iVar1;
  
  iVar1 = FUN_0c0ff52a(param_4,0);
  if (((iVar1 != 0) && (*(int *)(param_4 + 0x10) == *(int *)(param_4 + 0x14))) &&
     (iVar1 = update_label_time(param_1,param_4), iVar1 != 0)) {
    on_create(param_1,param_3,param_4,param_2 + '\x16',*(undefined4 *)(param_4 + 8),param_5,param_6,
              0x30,param_2 + '\x06');
    return;
  }
  if (param_5 != 0) {
    FUN_0c0ffb06(param_3,param_4);
  }
  draw_detail_page(param_1,param_2 + '\"',param_3,param_4,param_6);
  return;
}


