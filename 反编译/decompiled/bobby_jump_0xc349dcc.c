/* bobby_jump @ 0xc349dcc */

void bobby_jump(short *param_1,undefined2 *param_2)

{
  short sVar1;
  short in_r12;
  char in_NG;
  
  if (in_NG == '\0') {
    sVar1 = *param_1;
    if (sVar1 != -0x8000) {
      in_r12 = -sVar1;
    }
    if (sVar1 == -0x8000) {
      in_r12 = 0x7fff;
    }
    if (param_1[2] == -0x8000) {
      sVar1 = 0x7fff;
    }
    else {
      sVar1 = -param_1[2];
    }
    *param_2 = 0x7fff;
    param_2[1] = in_r12;
    param_2[2] = sVar1;
    return;
  }
  return;
}

