// FUN_0c9d5630 @ 0xc9d5630  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9db782) */
/* WARNING: Removing unreachable block (ram,0x0c9db68e) */
/* WARNING: Removing unreachable block (ram,0x0c9db64a) */
/* WARNING: Removing unreachable block (ram,0x0c9db64e) */
/* WARNING: Removing unreachable block (ram,0x0c9db664) */

uint FUN_0c9d5630(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  func_0x0cbbb448();
  uStack_18 = 0xc9d5651;
  uStack_1c = 0xffffffff;
  uVar2 = uRam20127460 & 1;
  if ((uRam20127460 & 1) == 0) {
    iRam20127484 = 0xc9d5651;
    uRam20127464 = 0xffffffff;
    uVar1 = func_0x0cbbb2f8();
    func_0x0cbbaf58(0);
    func_0x0cbbae30(0,1);
    if (iRam20127484 != 0) {
      func_0x0cbbb058(0x301f,(int)&uStack_1c + 2);
      uStack_1c = uStack_1c | 0x10000;
      func_0x0cbbb098(0x301f);
      uRam2012745e = uStack_1c._2_2_;
      uRam201274a7 = 1;
      FUN_0c9db148();
    }
    func_0x0cbbb058(0x3020,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0x10000;
    func_0x0cbbb098(0x3020);
    func_0x0cbbb098(0x3051,1);
    FUN_0c9db060();
    if (cRam20127456 != '\0') {
      uRam20127457 = 0;
    }
    FUN_0c9db0a0(0,1);
    func_0x0cbbb058(0x304f,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0x200000;
    func_0x0cbbb098(0x304f);
    func_0x0cbbae18(uVar1);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


