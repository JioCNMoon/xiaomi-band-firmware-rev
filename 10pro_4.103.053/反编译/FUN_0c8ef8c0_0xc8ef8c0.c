// FUN_0c8ef8c0 @ 0xc8ef8c0  (thumb)

undefined4 FUN_0c8ef8c0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (char *)0x0) {
    FUN_0ca3dfe4(0x2ccd19b4,0xa5,0,param_4,param_4);
  }
  else if ((*param_1 == '\x02') && (*(int *)(param_1 + 0x11c) != 0)) {
    FUN_0c2794b8();
    FUN_0c278508(*(undefined4 *)(param_1 + 0x11c),0xc8ef751);
    FUN_0c2874e0(*(undefined4 *)(param_1 + 0x118));
    FUN_0c8eeb8c(*(undefined4 *)(param_1 + 0x124));
    param_1[0x120] = '\x01';
    return 0;
  }
  return 0xffffffff;
}


