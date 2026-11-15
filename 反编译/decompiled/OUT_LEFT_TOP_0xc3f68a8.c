/* OUT_LEFT_TOP @ 0xc3f68a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 OUT_LEFT_TOP(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  
  iVar1 = func_0x0c4c875c(unaff_r7 + 4,param_2,_DAT_0c3f68e8);
  if (iVar1 == 1) {
    if (*(int *)(unaff_r7 + 0x30) != 0) {
      uVar2 = func_0x0c4c8274(uRam0c3f68ec);
      func_0x0c4c905c();
      func_0x0c4c81c4(unaff_r7 + 4);
      return uVar2;
    }
    func_0x0c130d74(3,uRam0c3f68f8,uRam0c3f68f4,uRam0c3f68f0);
  }
  return 0;
}

