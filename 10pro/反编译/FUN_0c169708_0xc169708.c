// FUN_0c169708 @ 0xc169708  (thumb)

void FUN_0c169708(char *param_1)

{
  if ((cRam200fe2e2 != '\0') && (*param_1 == '\x04')) {
    if (param_1[1] == '\x03') {
      if ((param_1[2] == '\v') && (param_1[3] == '\0')) {
        FUN_0c1696ec();
        uRam200c966c = 1;
      }
    }
    else if (((param_1[1] == '\x05') && (param_1[2] == '\x04')) && (param_1[3] == '\0')) {
      FUN_0c1696c8();
      uRam200c966c = 2;
    }
  }
  return;
}


