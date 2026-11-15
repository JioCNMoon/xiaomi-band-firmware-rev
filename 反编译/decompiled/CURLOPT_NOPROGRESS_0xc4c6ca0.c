/* CURLOPT_NOPROGRESS @ 0xc4c6ca0 */

void CURLOPT_NOPROGRESS(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint unaff_r5;
  undefined4 in_cr2;
  undefined4 in_cr7;
  
  coprocessor_movefromRt(7,1,6,in_cr7,in_cr2);
  if (unaff_r5 < 0xe10) {
    func_0x0c12a910();
  }
  else {
    func_0x0c12a910();
  }
  uVar1 = func_0x0c125c8c(uRam0c4c6cbc);
  uVar2 = uRam0c4c6cc0;
  *(undefined4 *)(unaff_r4 + 0x18) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x24) = uVar2;
  uVar2 = func_0x0c125c8c(uRam0c4c6cbc);
  *(undefined4 *)(unaff_r4 + 0x28) = uVar2;
  return;
}

