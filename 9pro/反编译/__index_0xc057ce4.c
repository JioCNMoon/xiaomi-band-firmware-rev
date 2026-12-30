// __index @ 0xc057ce4  (thumb)

void __index(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c5dd369);
  }
  else {
    iVar3 = 0;
    do {
      puVar1 = (undefined1 *)gui_test_gatts_write_request_callback(param_1,param_2 + iVar3);
      if (puVar1 == (undefined1 *)0x0) {
        property_set_cb(param_1,iVar3 + param_2 & 0xff);
        return;
      }
      *param_4 = *puVar1;
      uVar2 = iVar3 + 1;
      iVar3 = 1;
      param_4 = param_4 + 1;
    } while (uVar2 < param_3);
  }
  return;
}


