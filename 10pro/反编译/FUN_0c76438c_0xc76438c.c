// FUN_0c76438c @ 0xc76438c  (thumb)

void FUN_0c76438c(undefined4 *param_1,int param_2,undefined1 param_3)

{
  if (*(short *)(param_1 + 2) == 0) {
    if (param_2 != 0xf0) {
      status_init(*param_1);
    }
    status_init(param_1);
    return;
  }
  *(undefined1 *)((int)param_1 + 0xe) = param_3;
  FUN_0c72b9cc(uRam2013c3bc,&UNK_0c8210fd,&UNK_0c8210fd,param_1,1);
  return;
}


