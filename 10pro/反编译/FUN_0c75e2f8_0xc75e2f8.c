// FUN_0c75e2f8 @ 0xc75e2f8  (thumb)

void FUN_0c75e2f8(undefined4 param_1,int param_2)

{
  if (iRam2013c3bc == 0) {
LAB_0c75e31e:
    status_init(param_2);
  }
  else {
    switch(param_1) {
    case 1:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81efa1,&UNK_0c81efa1,param_2,1);
      break;
    case 2:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81eaf1,&UNK_0c81eaf1,param_2,1);
      break;
    case 3:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81e90d,&UNK_0c81e90d,param_2,1);
      break;
    default:
      goto LAB_0c75e31e;
    case 5:
      *(undefined2 *)(param_2 + 4) = 0;
      FUN_0c745c98(param_2);
      break;
    case 6:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81ea89,&UNK_0c81ea89,param_2,1);
      break;
    case 7:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81e455,&UNK_0c81e455,param_2,1);
      break;
    case 8:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81e3ed,&UNK_0c81e3ed,param_2,1);
      break;
    case 0xc:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81ef05,&UNK_0c81ef05,param_2,1);
      break;
    case 0xd:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81e84d,&UNK_0c81e84d,param_2,1);
      break;
    case 0xe:
      FUN_0c72b988(iRam2013c3bc,&UNK_0c81e9b5,&UNK_0c81e9b5,param_2,1);
    }
  }
  return;
}


