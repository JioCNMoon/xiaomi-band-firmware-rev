/* system_exchange_onRequired @ 0xc568034 */

void system_exchange_onRequired(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int unaff_r5;
  
  uVar3 = uRam0c568068;
  uVar2 = uRam0c568064;
  uVar1 = uRam0c568060;
  ((undefined1 *)(unaff_r5 * 0x100000))[1] = 0;
  *(undefined1 *)(unaff_r5 * 0x100000) = 1;
  func_0x0c130d74(6,uVar3,uVar2,uVar1,in_r3);
  return;
}

