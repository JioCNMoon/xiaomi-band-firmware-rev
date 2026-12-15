// FUN_0c16a63c @ 0xc16a63c  (thumb)

void FUN_0c16a63c(int param_1,int param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  
  if ((param_4 < 2) && (param_1 - 3U < 3)) {
code_r0x0c16a660:
    *param_6 = 0;
    *param_5 = *param_5 + (param_2 - param_3) / 2;
    return;
  }
  switch(param_1) {
  case 1:
    *param_6 = 0;
    *param_5 = *param_5 + (param_2 - param_3);
    return;
  case 2:
    goto code_r0x0c16a660;
  case 3:
    iVar1 = (param_2 - param_3) / (param_4 + 1);
    *param_6 = iVar1;
    *param_5 = *param_5 + iVar1;
    return;
  case 4:
    iVar1 = (param_2 - param_3) / param_4 + *param_6;
    *param_6 = iVar1;
    *param_5 = *param_5 + iVar1 / 2;
    return;
  case 5:
    *param_6 = (param_2 - param_3) / (param_4 + -1);
    return;
  default:
    *param_6 = 0;
    return;
  }
}


