// FUN_0c7237c0 @ 0xc7237c0  (thumb)

void FUN_0c7237c0(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc661b4,0x2cc7fff4,0x2cdd7684);
  }
  else if (*(char *)(param_2 + 0x26) != '\0') {
    *(undefined1 *)(param_2 + 0x27) = 0;
    if (*(int *)(param_2 + 0xc) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_2 + 0xc) = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc8035c,0x2cc7fff4,0x2cdd7684);
  }
  return;
}


