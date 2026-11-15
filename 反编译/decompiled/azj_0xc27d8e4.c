/* azj @ 0xc27d8e4 */

uint azj(uint param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint in_r12;
  int in_lr;
  
  uVar1 = (param_4 | param_1) / in_r12;
  uVar2 = (param_4 | param_1) - in_r12 * uVar1;
  do {
    uVar2 = param_3 >> 0x1f | uVar2 << 1;
    uVar1 = uVar1 << 1;
    if (in_r12 <= uVar2) {
      uVar2 = uVar2 - in_r12;
      uVar1 = uVar1 | 1;
    }
    param_2 = param_2 + -1;
    param_3 = param_3 << 1;
  } while (param_2 != 0);
  if (in_lr == -1) {
    uVar1 = -uVar1;
  }
  return uVar1;
}

