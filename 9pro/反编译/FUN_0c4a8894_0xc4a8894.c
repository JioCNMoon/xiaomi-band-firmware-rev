// FUN_0c4a8894 @ 0xc4a8894  (thumb)

void FUN_0c4a8894(char *param_1)

{
  if ((cRam200e9d91 != '\0') && (*param_1 == '\x04')) {
    if (param_1[1] == '\x03') {
      if ((param_1[2] == '\v') && (param_1[3] == '\0')) {
        FUN_0c4a8878();
        uRam200aed14 = 1;
      }
    }
    else if (((param_1[1] == '\x05') && (param_1[2] == '\x04')) && (param_1[3] == '\0')) {
      FUN_0c4a8854();
      uRam200aed14 = 2;
    }
  }
  return;
}


