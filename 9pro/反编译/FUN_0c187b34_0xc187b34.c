// FUN_0c187b34 @ 0xc187b34  (thumb)

void FUN_0c187b34(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  if (*param_2 == '\x02') {
    *(undefined1 *)(param_1 + 0x120) = 2;
    *(undefined1 *)(param_1 + 0x180) = 10;
    func_0x0c4349f0(param_1 + 0x128,param_2 + 8,0x58,2,param_4);
    FUN_0c187aaa(0x2c673004,*(undefined4 *)(param_1 + 0x11c),param_1 + 0x120);
  }
  return;
}


