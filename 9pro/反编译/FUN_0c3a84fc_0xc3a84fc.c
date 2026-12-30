// FUN_0c3a84fc @ 0xc3a84fc  (thumb)

void FUN_0c3a84fc(int param_1)

{
  if ((*(char *)(param_1 + 0x2c4) == '\0') && (-1 < *(int *)(param_1 + 0x2b8))) {
    FUN_0c398e48(1,0x2c748a6f,0x2c748a2d);
  }
  else if (*(int *)(param_1 + 0x28c) == 0) {
    FUN_0c398e48(1,0x2c748a6f,0x2c748a7c);
  }
  else {
    *(undefined4 *)(param_1 + 0x290) = 0;
    FUN_0c3a844e(param_1);
    FUN_0c1bafe2(*(undefined4 *)(param_1 + 0x2ac),7,0,0);
    FUN_0c1dbb58(param_1 + 0x240);
  }
  return;
}


