// watch_shutdown @ 0xc1b9b06  (thumb)

void watch_shutdown(int *param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  undefined1 auStack_70 [8];
  undefined1 uStack_68;
  int iStack_c;
  
  if (param_3 != 0) {
    if (param_3 == 0) {
      iStack_c = unaff_r4 + -0x85;
      nfc_alipay_bind_cb();
      if (*(char *)(param_1[5] + 0x150) == '\x02') {
        (**(code **)(*param_1 + 0x3c))(param_1);
      }
      func_0x0c4349c0(auStack_70,0,0x60);
      auStack_70[0] = 5;
      uStack_68 = 0x18;
      func_0x0c187aaa(0x2c672ffc,*(undefined4 *)(param_1[5] + 0x164),auStack_70);
    }
    return;
  }
  func_0x0c1d97ec(param_1,0x2c67c90d);
  return;
}


