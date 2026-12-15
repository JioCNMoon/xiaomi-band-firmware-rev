// FUN_0c9d5b60 @ 0xc9d5b60  (thumb)

void FUN_0c9d5b60(char *param_1)

{
  if ((cRam2012724a != '\0') && (*param_1 == '\x04')) {
    if (param_1[1] == '\x03') {
      if ((param_1[2] == '\v') && (param_1[3] == '\0')) {
        FUN_0c9d5b44();
        uRam200ed498 = 1;
      }
    }
    else if (((param_1[1] == '\x05') && (param_1[2] == '\x04')) && (param_1[3] == '\0')) {
      FUN_0c9d5b20();
      uRam200ed498 = 2;
    }
  }
  return;
}


