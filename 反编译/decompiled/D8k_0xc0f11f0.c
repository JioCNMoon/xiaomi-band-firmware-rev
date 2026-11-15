/* D8k @ 0xc0f11f0 */

int D8k(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_r6;
  undefined4 in_cr1;
  
  puVar4 = (undefined4 *)coprocessor_movefromRt(6,4,in_cr1);
  uVar2 = coprocessor_movefromRt2(6,4,in_cr1);
  iVar1 = func_0x0c0f5758(puVar4 + 0x42,uVar2);
  if ((iVar1 == 0) || (iVar1 = func_0x0c0f0790(), -1 < iVar1)) {
    iVar1 = 0;
    if (*unaff_r6 << 0x1b < 0) {
      iVar3 = puVar4[0x47];
      unaff_r6[2] = puVar4[0x46];
      unaff_r6[3] = iVar3;
    }
    unaff_r6[5] = (int)puVar4;
    *puVar4 = 1;
  }
  else {
    func_0x0c13904c(puVar4);
  }
  func_0x0c1269d0();
  return iVar1;
}

