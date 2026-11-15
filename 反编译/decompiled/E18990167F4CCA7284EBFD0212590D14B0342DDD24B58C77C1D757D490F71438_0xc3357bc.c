/* E18990167F4CCA7284EBFD0212590D14B0342DDD24B58C77C1D757D490F71438 @ 0xc3357bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 E18990167F4CCA7284EBFD0212590D14B0342DDD24B58C77C1D757D490F71438(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r5;
  int unaff_r7;
  
  func_0x0c13904c();
  func_0x0c13904c(*(undefined4 *)(unaff_r7 + 8));
  func_0x0c32484c(_DAT_0c335808);
  iVar1 = func_0x0c33504c(1);
  if (iVar1 == 0) {
    iVar1 = func_0x0c33504c(2);
    if (iVar1 != 0) {
code_r0x0c33558c:
      func_0x0c130d74(3,uRam0c33566c,uRam0c335610);
      goto code_r0x0c335596;
    }
    func_0x0c14a408(uRam0c33562c);
    func_0x0c135d60(uRam0c33564c);
    func_0x0c32484c(uRam0c335650,0);
    func_0x0c135d60(uRam0c335654);
    func_0x0c32484c(uRam0c335650,1);
    func_0x0c135d60(uRam0c335654);
    func_0x0c32484c(uRam0c335650,2);
    func_0x0c135d60(uRam0c335654);
    func_0x0c32484c(uRam0c335650,3);
    func_0x0c135d60(uRam0c335658);
    if (unaff_r5 == 0) {
      func_0x0c130d74(1,uRam0c33565c,uRam0c335610);
      func_0x0c32407c();
      func_0x0c326f90();
      goto code_r0x0c335552;
    }
  }
  else {
    func_0x0c130d74(3,uRam0c335668,uRam0c335610);
    iVar1 = func_0x0c33504c(2);
    if (iVar1 != 0) goto code_r0x0c33558c;
code_r0x0c335596:
    func_0x0c14a408(uRam0c33562c);
    func_0x0c135d60(uRam0c33564c);
    func_0x0c32484c(uRam0c335650,0);
    func_0x0c135d60(uRam0c335654);
    func_0x0c32484c(uRam0c335650,1);
    func_0x0c135d60(uRam0c335654);
    func_0x0c32484c(uRam0c335650,2);
    func_0x0c135d60(uRam0c335654);
    func_0x0c32484c(uRam0c335650,3);
    func_0x0c135d60(uRam0c335658);
  }
  uVar2 = func_0x0c32407c();
  func_0x0c326f90(uVar2,1);
code_r0x0c335552:
  func_0x0c324134(1);
  func_0x0c325774(0);
  func_0x0c130d74(1,uRam0c335660,uRam0c335610);
  *puRam0c335664 = 0xffffffff;
  return 0;
}

