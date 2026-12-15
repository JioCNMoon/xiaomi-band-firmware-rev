// FUN_0c119090 @ 0xc119090  (thumb)

uint FUN_0c119090(byte *param_1,int param_2)

{
  if (param_2 < 1) {
    return 0xffffffff;
  }
  if ((*param_1 & 3) == 0) {
    return 1;
  }
  if ((*param_1 & 3) != 3) {
    return 2;
  }
  if (param_2 != 1) {
    return param_1[1] & 0x3f;
  }
  return 0xfffffffc;
}


