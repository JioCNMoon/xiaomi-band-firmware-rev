// FUN_0c9db644 @ 0xc9db644  (thumb)

undefined4 FUN_0c9db644(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_1c = param_2;
  uStack_18 = param_3;
  if ((in_CY && !in_ZR) && (param_2 != 0x7d)) {
    func_0x0cbbadf0(0,0x2ce17ee0,param_2,param_4,param_1);
    FUN_0ca3dfe4(0x2ce2421c,0x429,0x2ce17f08);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if ((param_1 < 8) && (((int)(uint)uRam20127460 >> (param_1 & 0xff) & 1U) == 0)) {
    if (param_1 != 7) {
      *(undefined4 *)(param_1 * 4 + 0x20127484) = param_3;
      *(int *)(param_1 * 4 + 0x20127464) = param_2;
      if (param_1 == 1) {
        uVar1 = func_0x0cbbb2f8();
        FUN_0c9db108(1);
        func_0x0cbbae18(uVar1);
        func_0x0cbbb060(0x14);
      }
    }
    uVar1 = func_0x0cbbb2f8();
    if ((((param_1 == 7) || (func_0x0cbbaf58(0), param_1 != 1)) &&
        (func_0x0cbbae30(param_1,1), param_1 == 7)) || (*(int *)(param_1 * 4 + 0x20127484) != 0)) {
      func_0x0cbbb058(0x301f,(int)&uStack_1c + 2);
      uStack_1c = CONCAT22((ushort)(1 << (param_1 & 0xff)) | uStack_1c._2_2_,(undefined2)uStack_1c);
      func_0x0cbbb098(0x301f);
      uRam2012745e = uStack_1c._2_2_;
      uRam201274a7 = 1;
      FUN_0c9db148();
    }
    func_0x0cbbb058(0x3020,(int)&uStack_1c + 2);
    uVar3 = 1 << (param_1 & 0xff);
    uStack_1c = CONCAT22(uStack_1c._2_2_ | (ushort)uVar3,(undefined2)uStack_1c);
    func_0x0cbbb098(0x3020);
    func_0x0cbbb098(0x3051,uVar3 & 0xffff);
    if (param_1 == 7) {
      uVar2 = 0x10;
    }
    else {
      FUN_0c9db060();
      if (cRam20127456 != '\0') {
        *(undefined1 *)(param_1 + 0x20127457) = 0;
      }
      uVar2 = 0x20;
    }
    FUN_0c9db0a0(param_1,1);
    func_0x0cbbb058(0x304f,(int)&uStack_1c + 2);
    uStack_1c = CONCAT22(uVar2 | uStack_1c._2_2_,(undefined2)uStack_1c);
    func_0x0cbbb098(0x304f);
    func_0x0cbbae18(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


