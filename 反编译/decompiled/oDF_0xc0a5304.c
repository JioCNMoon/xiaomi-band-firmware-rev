/* oDF @ 0xc0a5304 */

undefined4 oDF(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  
  *(char *)(param_1 + 2) = (char)param_1;
  iVar1 = func_0x0c0c7b2c();
  if (iVar1 == 1) {
    uVar2 = unaff_r7[0x48];
    *(undefined4 *)unaff_r7[1] = unaff_r7[0x47];
    *(undefined4 *)*unaff_r7 = uVar2;
  }
  else {
    func_0x0c0a9ff4(2,uRam0c0a5350,0x1dc,uRam0c0a534c);
  }
  func_0x0c0c7fec(unaff_r7 + 0x40);
  return 1;
}

