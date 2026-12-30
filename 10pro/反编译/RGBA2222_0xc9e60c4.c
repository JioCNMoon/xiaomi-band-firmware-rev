// RGBA2222 @ 0xc9e60c4  (thumb)

undefined4 RGBA2222(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (char *)0x0) {
    FUN_0c124180(0x2ccb90e4,0xa5,0,param_4,param_4);
  }
  else if ((*param_1 == '\x02') && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_0c21c868();
    FUN_0c21b874(*(undefined4 *)(param_1 + 0x20),&UNK_0caa5f69);
    FUN_0c229650(*(undefined4 *)(param_1 + 0x1c));
    FUN_0c9e5678(*(undefined4 *)(param_1 + 0x28));
    param_1[0x24] = '\x01';
    return 0;
  }
  return 0xffffffff;
}


