// FUN_0c9e60c4 @ 0xc9e60c4  (FUN_0c3a2658)

undefined4 FUN_0c9e60c4(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (char *)0x0) {
    func_0x0c124180(0x2ccb90e4,0xa5,0,param_4,param_4);
  }
  else if ((*param_1 == '\x02') && (*(int *)(param_1 + 0x20) != 0)) {
    func_0x0c21c868();
    func_0x0c21b874(*(undefined4 *)(param_1 + 0x20),0xcaa5f69);
    func_0x0c229650(*(undefined4 *)(param_1 + 0x1c));
    func_0x0c9e5678(*(undefined4 *)(param_1 + 0x28));
    param_1[0x24] = '\x01';
    return 0;
  }
  return 0xffffffff;
}


