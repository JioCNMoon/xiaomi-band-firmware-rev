/* CURLOPT_TCP_NODELAY @ 0xc4c5d04 */

void CURLOPT_TCP_NODELAY(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r5;
  undefined4 uStack00000000;
  
  uStack00000000 = 0;
  func_0x0c12a910();
  uVar1 = func_0x0c125c8c(uRam0c4c5d4c);
  uVar2 = uRam0c4c5d50;
  *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
  uVar1 = func_0x0c125c8c(uVar2);
  uVar2 = uRam0c4c5d54;
  *(undefined4 *)(unaff_r5 + 0x18) = uVar1;
  uVar2 = func_0x0c125c8c(uVar2);
  *(undefined4 *)(unaff_r5 + 0x20) = uVar2;
  return;
}

