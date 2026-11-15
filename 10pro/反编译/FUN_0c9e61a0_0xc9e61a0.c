// FUN_0c9e61a0 @ 0xc9e61a0  (FUN_0c3a2658)

undefined4 FUN_0c9e61a0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (char *)0x0) {
    func_0x0c124180(0x2ccb9140,0x5a,0,param_4,param_4);
  }
  else if (*param_1 == '\x06') {
    func_0x0c9e5678(*(undefined4 *)(param_1 + 0x28));
    if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
      **(undefined4 **)(param_1 + 0x20) = 0;
    }
    return 0;
  }
  return 0xffffffff;
}


