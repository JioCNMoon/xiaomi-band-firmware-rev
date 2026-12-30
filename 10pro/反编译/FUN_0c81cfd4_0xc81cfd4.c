// FUN_0c81cfd4 @ 0xc81cfd4  (thumb)

int FUN_0c81cfd4(uint param_1,undefined4 param_2,int *param_3,uint param_4)

{
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      if (in_lr != param_1) {
LAB_0c81cf44:
        FUN_0c85475c(3,0x2cc9c9e4,0x2cc9c9d8,0x8c);
        return 0xb4;
      }
    }
    else if (param_3[2] == param_4) {
      return param_3[3];
    }
    param_3 = (int *)*param_3;
    if (param_3 == (int *)0x0) goto LAB_0c81cf44;
    in_ZR = param_3[1] == param_4;
    param_1 = in_r12 & param_3[1];
  } while( true );
}


