// FUN_0c2b6976 @ 0xc2b6976  (thumb)

void FUN_0c2b6976(int param_1,int param_2,int *param_3,int param_4)

{
  int unaff_r4;
  
  while ((param_1 != unaff_r4 && (param_4 = param_4 + 1, param_4 < param_2))) {
    unaff_r4 = *(int *)(*param_3 + 0x60);
    param_3 = param_3 + 1;
  }
  switch(param_4) {
  case 0:
    uRam200c9316 = 2;
    goto LAB_0c2b6990;
  case 1:
    uRam200c9317 = 0x5a;
    break;
  case 2:
    uRam200c9317 = 0x55;
    break;
  case 3:
    uRam200c9317 = 0x50;
    break;
  default:
    goto LAB_0c2b6990;
  }
  uRam200c9316 = 1;
LAB_0c2b6990:
  FUN_0c2b67e4(0x200c9315,1);
  bg_img_opa(0xe0001,0,1);
  return;
}


