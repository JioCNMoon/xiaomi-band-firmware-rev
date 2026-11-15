/* FNM_CASEFOLD @ 0xc31b574 */

int FNM_CASEFOLD(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  
  uVar1 = *param_1;
  *unaff_r7 = unaff_r4;
  func_0x0c2dc32c(uVar1);
  unaff_r7[1] = unaff_r8;
  unaff_r7[2] = unaff_r5;
  unaff_r7[4] = unaff_r4;
  unaff_r7[3] = *unaff_r7;
  unaff_r7[5] = unaff_r4;
  uVar1 = uRam0c31b5c4;
  func_0x0c2dc418();
  while ((iVar2 = func_0x0c2dc430(*unaff_r7), iVar2 != 0 &&
         (iVar2 = func_0x0c2dc460(*unaff_r7,uVar1,unaff_r7 + 1), -1 < iVar2))) {
    func_0x0c2dc448(*unaff_r7);
  }
  func_0x0c2dc398(*param_1,*unaff_r7);
  return iVar2;
}

