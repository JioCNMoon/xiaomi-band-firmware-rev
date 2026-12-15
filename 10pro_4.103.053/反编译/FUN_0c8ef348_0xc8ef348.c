// FUN_0c8ef348 @ 0xc8ef348  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8ef348(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (char *)0x0) {
    FUN_0ca3dfe4(0x2ccd18e4,0xe9,0,param_4,param_4);
  }
  else if (*param_1 == '\x03') {
    FUN_0c8eeb8c(*(undefined4 *)(param_1 + 0x124));
    if (param_1[4] == '\x03') {
      if (*(int *)(param_1 + 0x11c) != 0) {
        FUN_0c278508(*(int *)(param_1 + 0x11c),0xc8ef0d9);
        param_1[0x11c] = '\0';
        param_1[0x11d] = '\0';
        param_1[0x11e] = '\0';
        param_1[0x11f] = '\0';
      }
      if (-1 < *(int *)(param_1 + 0x118)) {
        FUN_0c54c260();
        param_1[0x118] = -1;
        param_1[0x119] = -1;
        param_1[0x11a] = -1;
        param_1[0x11b] = -1;
      }
    }
    return 0;
  }
  FUN_0ca3dfe4(0x2ccd18e4,0xeb,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


