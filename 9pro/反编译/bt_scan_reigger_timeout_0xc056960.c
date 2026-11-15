// bt_scan_reigger_timeout @ 0xc056960  (thumb)

undefined4 bt_scan_reigger_timeout(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_40 [2];
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  byte abStack_30 [16];
  undefined1 auStack_20 [4];
  undefined1 uStack_1c;
  byte bStack_1b;
  
  func_0x0c478e8c(param_1,1,auStack_20);
  bStack_1b = bStack_1b & 0xfe;
  uStack_1c = 0xa1;
  gui_test_file_exist(param_1,0x30,auStack_20,0x10);
  func_0x0c478e8c(param_1,7,abStack_30);
  if (param_2 == 0) {
    abStack_30[0] = abStack_30[0] & 0xef;
    gui_test_file_exist(param_1,0x30,abStack_30);
    func_0x0c478e42(param_1,0);
    if ((*(char *)(param_1 + 0x58) == '\0') && (*(char *)(param_1 + 0xc0) == '\0')) {
      func_0x0c478dfc(param_1);
    }
    uVar1 = 0;
  }
  else {
    abStack_30[0] = abStack_30[0] | 0x10;
    gui_test_file_exist(param_1,0x30,abStack_30);
    func_0x0c478dfc(param_1,1);
    func_0x0c478e8c(param_1,7,auStack_20);
    func_0x0c4349f0(auStack_40,auStack_20,0x10);
    uStack_3e = 0x6ee;
    uStack_3c = 0x80800740;
    uStack_38 = 0xf116;
    func_0x0c478e8c(param_1,7,auStack_20);
    func_0x0c4349f0(auStack_20,auStack_40,0x10);
    gui_test_file_exist(param_1,0x30,auStack_20,0x10);
    func_0x0c478e42(param_1,1);
    uVar1 = 1;
  }
  *(undefined4 *)(param_1 + 0x17c) = uVar1;
  return 0;
}


