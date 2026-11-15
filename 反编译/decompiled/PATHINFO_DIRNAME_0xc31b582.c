/* PATHINFO_DIRNAME @ 0xc31b582 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int PATHINFO_DIRNAME(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  *(undefined2 *)(param_1 + 0x28) = param_2;
  unaff_r7[4] = unaff_r4;
  unaff_r7[3] = param_1;
  unaff_r7[5] = unaff_r4;
  uVar1 = _DAT_0c31b5c4;
  func_0x0c2dc418();
  while ((iVar2 = func_0x0c2dc430(*unaff_r7), iVar2 != 0 &&
         (iVar2 = func_0x0c2dc460(*unaff_r7,uVar1,unaff_r7 + 1), -1 < iVar2))) {
    func_0x0c2dc448(*unaff_r7);
  }
  func_0x0c2dc398(*unaff_r6,*unaff_r7);
  return iVar2;
}

