// FUN_0c780aa8 @ 0xc780aa8  (thumb)

void FUN_0c780aa8(undefined4 param_1,int param_2)

{
  if (iRam2013c48c != 0) {
    switch(param_1) {
    case 1:
      FUN_0c72b988(iRam2013c48c,&UNK_0c83f5e1,&UNK_0c7ebd41,param_2,1);
      return;
    case 2:
      FUN_0c72b988(iRam2013c48c,&UNK_0c83f595,&UNK_0c7ebd41,param_2,1);
      return;
    case 3:
      FUN_0c72b988(iRam2013c48c,&UNK_0c83f649,&UNK_0c7ebd41,param_2,1);
      return;
    case 5:
      *(undefined2 *)(param_2 + 4) = 0;
      FUN_0c745c98(param_2);
      return;
    case 6:
      FUN_0c72b988(iRam2013c48c,&UNK_0c83f6ad,&UNK_0c7ebd41,param_2,1);
      return;
    case 7:
      FUN_0c72b988(iRam2013c48c,&UNK_0c83f6d1,&UNK_0c7ebd41,param_2,1);
      return;
    }
  }
  status_init(param_2);
  return;
}


