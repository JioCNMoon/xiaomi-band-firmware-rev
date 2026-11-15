// FUN_0c127f7c @ 0xc127f7c  (FUN_0c3a2658)

undefined4 FUN_0c127f7c(char *param_1)

{
  int iVar1;
  
  if ((((param_1 != (char *)0x0) && (*param_1 == '\x7f')) && (param_1[1] == 'E')) &&
     ((param_1[2] == 'L' && (param_1[3] == 'F')))) {
    if (2 < (ushort)(*(short *)(param_1 + 0x10) - 1U)) {
      return 0xffffffea;
    }
    iVar1 = func_0x0c125e90();
    if (iVar1 != 0) {
      return 0;
    }
  }
  return 0xfffffff8;
}


