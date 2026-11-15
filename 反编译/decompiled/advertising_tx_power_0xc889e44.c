/* advertising_tx_power @ 0xc889e44 */

void advertising_tx_power(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  uVar1 = in_r12[1];
  uVar2 = in_r12[2];
  uVar3 = in_r12[3];
  *in_lr = *in_r12;
  in_lr[1] = uVar1;
  in_lr[2] = uVar2;
  in_lr[3] = uVar3;
  return;
}

