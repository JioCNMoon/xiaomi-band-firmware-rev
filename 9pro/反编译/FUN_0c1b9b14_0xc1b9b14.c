// FUN_0c1b9b14 @ 0xc1b9b14  (thumb)

void FUN_0c1b9b14(int *param_1)

{
  undefined1 auStack_70 [8];
  undefined1 uStack_68;
  
  nfc_alipay_bind_cb();
  if (*(char *)(param_1[5] + 0x150) == '\x02') {
    (**(code **)(*param_1 + 0x3c))(param_1);
  }
  func_0x0c4349c0(auStack_70,0,0x60);
  auStack_70[0] = 5;
  uStack_68 = 0x18;
  FUN_0c187aaa(0x2c672ffc,*(undefined4 *)(param_1[5] + 0x164),auStack_70);
  return;
}


