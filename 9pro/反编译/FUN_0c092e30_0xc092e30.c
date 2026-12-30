// FUN_0c092e30 @ 0xc092e30  (thumb)

void FUN_0c092e30(char *param_1,code *param_2)

{
  if (param_1 == (char *)0x0) {
    FUN_0c064b8a(0x2c623bcb,0x1ae,0);
  }
  FUN_0c03bacc();
  if (*param_1 == '\0') {
    *param_1 = '\x01';
    FUN_0c03b900();
    (*param_2)();
  }
  else {
    FUN_0c03b900();
  }
  return;
}


