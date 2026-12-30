// FUN_0c456620 @ 0xc456620  (thumb)

void FUN_0c456620(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x5c) = param_2;
  if (param_2 != 0) {
    func_0x0c4c83f0(param_2,&UNK_0c514905,0,param_1,param_4);
    func_0x0c4c8960(*(undefined4 *)(param_1 + 0x5c),0x2000);
    if (*(uint *)(param_1 + 0x89c) < 0x10000) {
      func_0x0c4c91b0(*(undefined4 *)(param_1 + 0x5c),1);
      return;
    }
    func_0x0c4c8960();
  }
  return;
}


