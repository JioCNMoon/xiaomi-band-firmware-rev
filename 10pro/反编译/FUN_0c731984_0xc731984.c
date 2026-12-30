// FUN_0c731984 @ 0xc731984  (thumb)

void FUN_0c731984(char *param_1,undefined1 *param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = *param_1;
  if ((uRam200e1c0c & 0x20000000) != 0) {
    switch(*param_2) {
    case 1:
      FUN_0c72a0f0(0x2cc2c82c,param_1,param_3 - 4,param_3,param_4);
      break;
    case 2:
      FUN_0c72a0f0(0x2cc2c86c,param_1,param_3 - 5,param_3,param_4);
      break;
    case 3:
    case 5:
      goto LAB_0c7319ce;
    case 4:
      FUN_0c72a0f0(0x2cc2c84c,param_1,param_3 - 3,param_3,param_4);
      break;
    default:
      FUN_0c72a0f0(0x2cc2c888,param_1,param_3,param_3,param_4);
    }
    FUN_0c72a398(param_2,param_3 & 0xffff,0);
  }
LAB_0c7319ce:
  FUN_0c72a8bc(cVar1 == 'R',param_2,param_3 & 0xffff);
  return;
}


