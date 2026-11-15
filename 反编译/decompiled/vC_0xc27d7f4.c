/* vC @ 0xc27d7f4 */

uint vC(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint unaff_r4;
  uint in_r12;
  int in_lr;
  byte in_CY;
  
  uVar1 = param_1 + unaff_r4;
  uVar5 = param_4 + (uint)in_CY + (uint)CARRY4(param_1,unaff_r4);
  if (uVar5 == 0) {
    uVar1 = uVar1 / in_r12;
  }
  else if (uVar5 < in_r12) {
    iVar3 = LZCOUNT(uVar5);
    uVar2 = 0x20 - iVar3;
    uVar4 = uVar1 << iVar3;
    uVar5 = uVar5 << iVar3 | uVar1 >> (uVar2 & 0xff);
    uVar1 = uVar5 / in_r12;
    uVar5 = uVar5 - in_r12 * uVar1;
    do {
      uVar5 = uVar4 >> 0x1f | uVar5 << 1;
      uVar1 = uVar1 << 1;
      if (in_r12 <= uVar5) {
        uVar5 = uVar5 - in_r12;
        uVar1 = uVar1 | 1;
      }
      uVar2 = uVar2 - 1;
      uVar4 = uVar4 << 1;
    } while (uVar2 != 0);
  }
  else {
    uVar1 = 0x7fffffff;
  }
  if (in_lr == -1) {
    uVar1 = -uVar1;
  }
  return uVar1;
}

