// FUN_0c611684 @ 0xc611684  (thumb)

void FUN_0c611684(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  
  FUN_0c8da010(&UNK_0c611c45);
  piVar1 = piRam201055b4;
  if (param_3 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc49760,0x2cc49d08,0x2cdc641c);
  }
  else {
    if (param_3[4] != 0) {
      func_0x0c596ec8();
      param_3[4] = 0;
    }
    if (param_3[5] != 0) {
      func_0x0c596ec8();
      param_3[5] = 0;
    }
    if (*param_3 != 0) {
      FUN_0c60f1fc();
      *param_3 = 0;
    }
    func_0x0c596b38(param_3);
    if (piVar1 == param_3) {
      piRam201055b4 = (int *)0x0;
    }
  }
  return;
}


