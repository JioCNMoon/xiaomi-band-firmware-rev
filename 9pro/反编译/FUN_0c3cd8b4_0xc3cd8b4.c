// FUN_0c3cd8b4 @ 0xc3cd8b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3cd8b4(char *param_1)

{
  if (sRam200d120e == 0) {
    FUN_0c06b0e8(3,_FUN_0c3cd900,0x2c74ea2c,0x2c750c5f);
  }
  else if (*param_1 == '\0') {
    FUN_0c3cd6dc();
  }
  else if (*param_1 == '\x03') {
    if (*(int *)(param_1 + 4) == 2) {
      FUN_0c468b24(*(undefined4 *)(param_1 + 0xc));
    }
    else if (*(int *)(param_1 + 4) == 3) {
      FUN_0c41e344();
    }
  }
  return;
}


