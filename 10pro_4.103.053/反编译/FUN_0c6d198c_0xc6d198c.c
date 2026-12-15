// FUN_0c6d198c @ 0xc6d198c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c85fb94) */
/* WARNING: Removing unreachable block (ram,0x0c85fbf2) */
/* WARNING: Removing unreachable block (ram,0x0c85fc48) */
/* WARNING: Removing unreachable block (ram,0x0c85fc1a) */
/* WARNING: Removing unreachable block (ram,0x0c85fc00) */
/* WARNING: Removing unreachable block (ram,0x0c85fc06) */
/* WARNING: Removing unreachable block (ram,0x0c85fc2e) */
/* WARNING: Removing unreachable block (ram,0x0c85fc10) */
/* WARNING: Removing unreachable block (ram,0x0c8f91d6) */
/* WARNING: Removing unreachable block (ram,0x0c8f92a0) */
/* WARNING: Removing unreachable block (ram,0x0c8f91de) */
/* WARNING: Removing unreachable block (ram,0x0c8f9256) */
/* WARNING: Removing unreachable block (ram,0x0c8f927c) */
/* WARNING: Removing unreachable block (ram,0x0c8f8f84) */
/* WARNING: Recovered jumptable eliminated as dead code */

undefined4 FUN_0c6d198c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined2 auStack_2c0 [4];
  undefined1 uStack_2b8;
  undefined2 auStack_220 [4];
  int iStack_218;
  char cStack_214;
  undefined1 uStack_213;
  undefined2 uStack_212;
  undefined4 uStack_180;
  undefined1 auStack_178 [136];
  undefined4 uStack_f0;
  undefined4 uStack_e4;
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_18;
  int iStack_14;
  
  uStack_18 = 0x2cdd2720;
  iStack_14 = param_2;
  FUN_0ca4ef40(6,0,0x2cc6dee0,0x2cc6dd74);
  if (param_2 == 4) {
    if (puRam20118da4 == (undefined4 *)0x0) {
      uVar3 = FUN_0ca4ef40(3,0,0x2ccd4e20,0x2ccd4e18,0x2ce04280);
    }
    else {
      iVar2 = (*(code *)*puRam20118da4)();
      if (iVar2 == 0) {
        uVar3 = FUN_0ca4ef40(3,0,0x2ccd4e48,0x2ccd4e18,0x2ce04280);
        return uVar3;
      }
      iVar2 = (*(code *)puRam20118da4[2])();
      if (iVar2 == 0) {
        uVar3 = FUN_0ca4ef40(3,0,0x2ccd4e68,0x2ccd4e18,0x2ce04280);
      }
      else {
        iVar2 = FUN_0c8fc9d4();
        cVar1 = cRam2ce0421e;
        if (iVar2 != 2) {
          uVar3 = FUN_0ca4ef40(6,0,0x2ccd4e9c,0x2ccd4e18,0x2ce04280);
          return uVar3;
        }
        FUN_0ca4ef40(6,0,0x2ccd4ec4,0x2ccd4e18,0x2ce04280,cRam2ce0421e);
        func_0x0c596e18(&uStack_180,0,0x160);
        uStack_180 = 0x190017;
        func_0x0c596e18(auStack_2c0,0,0xa0);
        auStack_2c0[0] = 0xc;
        uStack_2b8 = 1;
        func_0x0c595e30(auStack_178,auStack_2c0,0xa0);
        if (cVar1 == -1) {
          uStack_180._0_2_ = CONCAT11(2,(undefined1)uStack_180);
          uVar3 = FUN_0c8ee6ac(&uStack_180,0);
        }
        else {
          iStack_218 = (*(code *)puRam20118da4[1])();
          if (iStack_218 != 0) {
            func_0x0c596e18(auStack_220,0);
            FUN_0ca4ef40(6,0,0x2ccd4f68,0x2ccd4e18,0x2ce04280,iStack_218);
            uStack_212 = 0;
            uStack_180._0_2_ = CONCAT11(5,(undefined1)uStack_180);
            auStack_220[0] = 4;
            cStack_214 = cVar1;
            uStack_180 = CONCAT22(0x19,(undefined2)uStack_180);
            uStack_213 = cVar1 == '\x03';
            func_0x0c595e30(auStack_178,auStack_220);
            uVar3 = FUN_0c8ee6ac(&uStack_180,0);
            return uVar3;
          }
          uVar3 = FUN_0ca4ef40(3,0,0x2ccd4f44,0x2ccd4e18,0x2ce04280);
        }
      }
    }
    return uVar3;
  }
  if (param_2 == 8) {
    iStack_14 = unaff_r4;
    iVar2 = FUN_0c8fc9d4();
    if (iVar2 == 2) {
      uStack_18 = 0x2cdf8dcc;
      FUN_0ca4ef40(6,0,0x2cc55eb4,0x2cc56d34);
      FUN_0c27ea2c(uRam201166a8);
      FUN_0c85f75c(1,0x2cc527fc);
      uStack_18 = iStack_14;
      func_0x0c596e18(&uStack_c0,0,0xa8);
      uStack_c8 = 0;
      uStack_c4 = 0x2cc527fc;
      uStack_d0 = 0x2cdf89b8;
      iStack_cc = 1;
      uStack_c0 = 0x60001;
      FUN_0ca4ef40(6,0,0x2ccbf498,0x2cc56d34);
      uStack_b8 = 0x2cc527fc;
      uStack_bc = 0;
      iStack_cc = FUN_0c862528(&uStack_c0);
      if (iStack_cc < 0) {
        uStack_d0 = 0x2cdf89b8;
        FUN_0ca4ef40(3,0,0x2ccbf454,0x2cc56d34);
        return 0;
      }
      return 1;
    }
    uStack_f0 = 0x2ce0425c;
    uVar3 = FUN_0ca4ef40(6,0,0x2ccd4e9c,0x2ccd4e18);
  }
  else {
    if (param_2 != 1) {
      uStack_f0 = 0x2ce042c0;
      uVar3 = FUN_0ca4ef40(3,0,0x2ccd5020,0x2ccd4e18);
      return uVar3;
    }
    if ((puRam20118da4 == (undefined4 *)0x0) || (iVar2 = (*(code *)*puRam20118da4)(), iVar2 == 0)) {
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uStack_e4 = 0x10000e;
      uStack_e0 = 6;
      uStack_df = 0;
      uStack_de = 0;
      uVar3 = FUN_0c8ee76c(&uStack_e4,0);
    }
    else {
      uStack_f0 = 0x2ce042a4;
      uVar3 = FUN_0ca4ef40(6,0,0x2ccd4fb0,0x2ccd4e18);
    }
  }
  return uVar3;
}


