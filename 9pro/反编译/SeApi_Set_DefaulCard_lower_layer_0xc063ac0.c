// SeApi_Set_DefaulCard_lower_layer @ 0xc063ac0  (thumb)

int SeApi_Set_DefaulCard_lower_layer(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 < 0xb) {
    if ((0x2f < param_1) && (param_1 <= param_2 + 0x2f)) {
LAB_0c063ad2:
      param_1 = param_1 + -0x30;
      goto LAB_0c063ad6;
    }
  }
  else if (param_2 < 0x25) {
    if (param_1 - 0x30U < 10) goto LAB_0c063ad2;
    if (param_1 < 0x61) {
      if ((param_1 < 0x41) || (param_2 + 0x36 < param_1)) goto LAB_0c063b0a;
      param_1 = param_1 + -0x37;
    }
    else {
      if (param_2 + 0x56 < param_1) goto LAB_0c063b0a;
      param_1 = param_1 + -0x57;
    }
LAB_0c063ad6:
    iVar1 = 1;
    goto LAB_0c063ad8;
  }
LAB_0c063b0a:
  iVar1 = 0;
  param_1 = iVar1;
LAB_0c063ad8:
  if (param_3 != (int *)0x0) {
    *param_3 = param_1;
  }
  return iVar1;
}


