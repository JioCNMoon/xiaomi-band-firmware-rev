/* Pid @ 0xc40330a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Pid(undefined2 param_1)

{
  int iVar1;
  int unaff_r4;
  char *unaff_r5;
  int *unaff_r6;
  undefined4 uStack00000000;
  
  *(undefined2 *)(unaff_r4 + 0x3a) = param_1;
  uStack00000000 = uRam0c40332c;
  func_0x0c130d74(3,uRam0c403338,uRam0c403334,uRam0c403330);
  *unaff_r6 = unaff_r4;
  iVar1 = func_0x0c3ff5e4();
  if (iVar1 == 0) {
    func_0x0c130d74(6,uRam0c4032f0,uRam0c4032c4,uRam0c4032c0);
    *SemCount = 1;
  }
  else {
    func_0x0c130d74(6,uRam0c4032e4,uRam0c4032c4,uRam0c4032c0);
    if ((*unaff_r5 == '\0') && (*pcRam0c4032e8 == '\0')) {
      func_0x0c402e80();
      func_0x0c130d74(6,uRam0c4032ec,uRam0c4032c4,uRam0c4032c0);
    }
  }
  return 1;
}

