// FUN_0c18ab94 @ 0xc18ab94  (thumb)

undefined4 FUN_0c18ab94(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*param_1 == 0) || (*(char *)(*param_1 + 1) != '\x02')) {
    uVar1 = 0xffff9f00;
  }
  else {
    switch(param_2) {
    case 0:
      param_1[3] = (int)&UNK_0c24a3c1;
      param_1[4] = (int)&UNK_0c24a3e5;
      break;
    case 1:
      param_1[3] = (int)&UNK_0c24a441;
      param_1[4] = (int)&UNK_0c24a571;
      break;
    case 2:
      param_1[3] = (int)&UNK_0c24a46d;
      param_1[4] = (int)&UNK_0c24a49d;
      break;
    case 3:
      param_1[3] = (int)&UNK_0c24a4f5;
      param_1[4] = (int)&UNK_0c24a52d;
      break;
    case 4:
      param_1[3] = 0;
      param_1[4] = (int)&UNK_0c24a511;
      break;
    default:
      return 0xffff9f80;
    }
    uVar1 = 0;
  }
  return uVar1;
}


