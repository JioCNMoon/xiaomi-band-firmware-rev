/* JFSFYF @ 0xc187af6 */

void JFSFYF(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint *unaff_r5;
  uint unaff_r6;
  uint in_r12;
  undefined4 *in_lr;
  
  uVar4 = param_1 - 4;
  while( true ) {
    param_3 = param_3 + 1;
    *param_3 = param_2;
    if (param_3 == in_lr) break;
    param_4 = param_4 + 1;
    param_2 = *param_4;
  }
  if (in_r12 < uVar4) {
    iVar1 = (uVar4 - in_r12) * 4;
    if (uVar4 < in_r12 + 1) {
      iVar1 = 4;
    }
    func_0x0c4c89d4(param_1 + (int)unaff_r5,0,iVar1);
    if (unaff_r6 == 0) {
      return;
    }
    if (uVar4 == 0) {
      return;
    }
  }
  else if (unaff_r6 == 0) {
    return;
  }
  uVar2 = 0;
  puVar3 = unaff_r5 + uVar4;
  do {
    puVar3 = puVar3 + -1;
    uVar4 = *puVar3 >> (unaff_r6 & 0xff) | uVar2;
    uVar2 = *puVar3 << (0x20 - unaff_r6 & 0xff);
    *puVar3 = uVar4;
  } while (puVar3 != unaff_r5);
  return;
}

