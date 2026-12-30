// FUN_0c746ac8 @ 0xc746ac8  (thumb)

void FUN_0c746ac8(undefined4 param_1,int param_2)

{
  if (iRam2013c038 != 0) {
    switch(param_1) {
    case 1:
      FUN_0c72b988(iRam2013c038,&UNK_0c806875,&UNK_0c806875,param_2,1);
      return;
    case 2:
      FUN_0c72b988(iRam2013c038,&UNK_0c806e19,&UNK_0c806e19,param_2,1);
      return;
    case 3:
      FUN_0c72b988(iRam2013c038,&UNK_0c806d8d,&UNK_0c806d8d,param_2,1);
      return;
    case 5:
      *(undefined2 *)(param_2 + 4) = 0;
      FUN_0c745c98(param_2);
      return;
    case 6:
      FUN_0c72b988(iRam2013c038,&UNK_0c806d55,&UNK_0c806d55,param_2,1);
      return;
    case 7:
      FUN_0c72b988(iRam2013c038,&UNK_0c80673d,&UNK_0c80673d,param_2,1);
      return;
    }
  }
  status_init(param_2);
  return;
}


