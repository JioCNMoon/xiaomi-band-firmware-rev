/* FADE_ON @ 0xc3f85b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FADE_ON(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_r4;
  
  func_0x0c130d74(6,uRam0c3f85f8,_DAT_0c3f85e4,_DAT_0c3f85ec);
  iVar4 = func_0x0c4006b0();
  uVar3 = uRam0c3f85fc;
  uVar2 = _DAT_0c3f85ec;
  uVar1 = _DAT_0c3f85e4;
  if (iVar4 == 0) {
    *unaff_r4 = *unaff_r4 + 1;
    func_0x0c130d74(6,uVar3,uVar1,uVar2);
  }
  return 0xffffffff;
}

