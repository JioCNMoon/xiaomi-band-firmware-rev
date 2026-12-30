// FUN_0c32a64c @ 0xc32a64c  (thumb)

void FUN_0c32a64c(undefined4 *param_1,int param_2,undefined1 param_3)

{
  if (*(short *)(param_1 + 2) == 0) {
    if (param_2 != 0xf0) {
      FUN_0c070790(*param_1);
    }
    FUN_0c070790(param_1);
  }
  else {
    *(undefined1 *)((int)param_1 + 0xe) = param_3;
    pluginsInstalled(uRam200d513c,&UNK_0c3ae211,&UNK_0c3ae211,param_1,1);
  }
  return;
}


