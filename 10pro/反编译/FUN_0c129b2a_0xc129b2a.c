// FUN_0c129b2a @ 0xc129b2a  (FUN_0c3a2658)

undefined4 FUN_0c129b2a(char *param_1,code *param_2)

{
  if (param_2 != (code *)0x0) {
    if (*param_1 == '\0') {
      FUN_0c129b1c(param_1 + 4);
      if (*param_1 == '\0') {
        (*param_2)();
        *param_1 = '\x01';
      }
      func_0x0c144f08(param_1 + 4);
    }
    return 0;
  }
  return 0x16;
}


