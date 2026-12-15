// FUN_0ca6cbf0 @ 0xca6cbf0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9db782) */
/* WARNING: Removing unreachable block (ram,0x0c9db68e) */
/* WARNING: Removing unreachable block (ram,0x0c9db64a) */
/* WARNING: Removing unreachable block (ram,0x0c9db64e) */
/* WARNING: Removing unreachable block (ram,0x0c9db664) */

undefined4 FUN_0ca6cbf0(void)

{
  undefined4 uVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  FUN_0c9ccdb0();
  FUN_0ca545cc(300000);
  uStack_18 = 0;
  uStack_1c = 0;
  if (((int)(uint)uRam20127460 >> 4 & 1U) == 0) {
    iRam20127494 = 0;
    uRam20127474 = 0;
    uVar1 = func_0x0cbbb2f8();
    func_0x0cbbaf58(0);
    func_0x0cbbae30(4,1);
    if (iRam20127494 != 0) {
      func_0x0cbbb058(0x301f,(int)&uStack_1c + 2);
      uStack_1c = uStack_1c | 0x100000;
      func_0x0cbbb098(0x301f);
      uRam2012745e = uStack_1c._2_2_;
      uRam201274a7 = 1;
      FUN_0c9db148();
    }
    func_0x0cbbb058(0x3020,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0x100000;
    func_0x0cbbb098(0x3020);
    func_0x0cbbb098(0x3051,0x10);
    FUN_0c9db060();
    if (cRam20127456 != '\0') {
      uRam2012745b = 0;
    }
    FUN_0c9db0a0(4,1);
    func_0x0cbbb058(0x304f,(int)&uStack_1c + 2);
    uStack_1c = uStack_1c | 0x200000;
    func_0x0cbbb098(0x304f);
    func_0x0cbbae18(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


