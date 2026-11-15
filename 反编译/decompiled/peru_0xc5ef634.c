/* peru @ 0xc5ef634 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 peru(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 unaff_r4;
  int unaff_r7;
  
  *(int *)(unaff_r7 + 0x1c) = param_4 * param_3 + param_1;
  uVar1 = _DAT_0c5ef680;
  *(undefined1 *)(unaff_r7 + 0x48) = unaff_r4;
  iVar2 = func_0x0c229750(uVar1,unaff_r7 + 0x38,unaff_r7 + 4,1);
  if (-1 < iVar2) {
    func_0x0c2296a4();
  }
  iVar2 = func_0x0c229750(uRam0c5ef684,unaff_r7 + 0x1c,unaff_r7 + 4,1);
  if (-1 < iVar2) {
    func_0x0c2296a4();
  }
  return 1;
}

