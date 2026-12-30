// page_list_refresh @ 0xc1b69e4  (thumb)

void page_list_refresh(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  
  if (-1 < *(int *)(param_1 + 0x10)) {
    func_0x0c4349c0(&uStack_38,0,0x20);
    uStack_38 = create_worldclock_list();
    uStack_20 = param_7;
    uStack_28 = param_5;
    uStack_24 = param_6;
    uStack_30 = param_3;
    uStack_2c = param_4;
    FUN_0c187aaa(0x2c6784a0,*(undefined4 *)(param_1 + 0x10),&uStack_38);
    FUN_0c06b0e8(6,0x2c67bcf7,0x2c67b098,uStack_20,uStack_30,uStack_2c,uStack_28,uStack_24);
  }
  return;
}


