/* HF9l @ 0xc05a9aa */

int HF9l(int param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int unaff_r4;
  uint uVar2;
  
  uVar1 = param_1 - unaff_r4;
  if (param_4 != 0xc) {
    uVar2 = (param_3 >> 0xd) + param_2 * 2 << (param_4 - 0xdU & 0xff);
    if (uVar2 <= uVar1) {
      param_2 = param_2 + (param_3 >> 0xd);
      uVar1 = uVar1 - uVar2;
    }
    if (param_4 != 0xd) {
      uVar2 = (param_3 >> 0xe) + param_2 * 2 << (param_4 - 0xeU & 0xff);
      if (uVar2 <= uVar1) {
        param_2 = param_2 + (param_3 >> 0xe);
        uVar1 = uVar1 - uVar2;
      }
      if ((param_4 - 0xeU != 0) && ((param_3 >> 0xf) + param_2 * 2 <= uVar1)) {
        param_2 = param_2 + (param_3 >> 0xf);
      }
    }
  }
  return param_2;
}

