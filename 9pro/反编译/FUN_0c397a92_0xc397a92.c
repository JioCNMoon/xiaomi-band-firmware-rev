// FUN_0c397a92 @ 0xc397a92  (thumb)

void FUN_0c397a92(undefined4 param_1,int *param_2,int param_3,undefined4 *param_4,byte param_5)

{
  int iVar1;
  undefined4 uStack_20;
  int iStack_1c;
  
  if (param_3 == 1) {
    iStack_1c = *param_2;
  }
  else {
    iStack_1c = -1;
  }
  if (param_5 == 1) {
    uStack_20 = *param_4;
  }
  else {
    uStack_20 = 0xffffffff;
  }
  binary_parse_get_theme_info(param_1,&iStack_1c,&uStack_20);
  iVar1 = iStack_1c;
  if (param_3 == 0) {
LAB_0c397ad4:
    if ((param_5 & 0xfd) == 0) goto LAB_0c397adc;
    if (param_5 != 1) {
      uStack_20 = 0;
      goto LAB_0c397adc;
    }
  }
  else {
    if (param_3 == 2) {
      iVar1 = *param_2;
      if (iStack_1c <= *param_2) {
        iVar1 = iStack_1c;
      }
    }
    else if (param_3 == 1) {
      iVar1 = *param_2;
    }
    else {
      iVar1 = 0;
    }
    if (param_5 != 1) {
      if (*param_2 < iStack_1c) {
        uStack_20 = 0xffffffff;
        iStack_1c = *param_2;
        binary_parse_get_theme_info(param_1,&iStack_1c,&uStack_20);
      }
      goto LAB_0c397ad4;
    }
  }
  uStack_20 = *param_4;
LAB_0c397adc:
  *param_2 = iVar1;
  *param_4 = uStack_20;
  return;
}


