/* CQ @ 0xc18a44c */

undefined4 CQ(byte *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar4;
  byte *unaff_r4;
  byte *unaff_r5;
  uint in_r12;
  uint uVar5;
  uint in_lr;
  byte *pbVar3;
  
  uVar5 = in_r12 >> 5;
  if (param_2 < in_lr) {
    uVar5 = uVar5 | 1;
  }
  *param_3 = unaff_r4;
  pbVar3 = param_1;
  if (param_2 != 0) {
    do {
      pbVar2 = pbVar3 + 1;
      uVar4 = *pbVar3 ^ in_lr;
      if (pbVar2 + (-1 - (int)param_1) < unaff_r4) {
        uVar4 = 0;
      }
      uVar5 = uVar5 | uVar4;
      pbVar3 = pbVar2;
    } while (unaff_r5 != pbVar2);
  }
  uVar1 = uRam0c18a48c;
  if (uVar5 == 0) {
    uVar1 = 0;
  }
  return uVar1;
}

