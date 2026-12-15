// FUN_0c8f9194 @ 0xc8f9194  (thumb)

undefined4 FUN_0c8f9194(int param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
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
  uint uStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined1 uStack_bc;
  undefined2 uStack_ba;
  undefined4 uStack_b8;
  undefined4 uStack_18;
  
  if (param_1 == 4) {
    if (puRam20118da4 == (undefined4 *)0x0) {
      uVar5 = FUN_0ca4ef40(3,0,0x2ccd4e20,0x2ccd4e18,0x2ce04280);
    }
    else {
      iVar3 = (*(code *)*puRam20118da4)();
      if (iVar3 == 0) {
        uVar5 = FUN_0ca4ef40(3,0,0x2ccd4e48,0x2ccd4e18,0x2ce04280);
        return uVar5;
      }
      iVar3 = (*(code *)puRam20118da4[2])();
      if (iVar3 == 0) {
        uVar5 = FUN_0ca4ef40(3,0,0x2ccd4e68,0x2ccd4e18,0x2ce04280);
      }
      else {
        iVar3 = FUN_0c8fc9d4();
        if (iVar3 != 2) {
          uVar5 = FUN_0ca4ef40(6,0,0x2ccd4e9c,0x2ccd4e18,0x2ce04280);
          return uVar5;
        }
        if (6 < param_2) {
          uVar5 = FUN_0ca4ef40(3,0,0x2ccd4f28,0x2ccd4e18,0x2ce04280,param_2);
          return uVar5;
        }
        cVar1 = *(char *)(param_2 + 0x2ce04218);
        FUN_0ca4ef40(6,0,0x2ccd4ec4,0x2ccd4e18,0x2ce04280,cVar1);
        func_0x0c596e18(&uStack_180,0,0x160);
        uStack_180 = 0x190017;
        func_0x0c596e18(auStack_2c0,0,0xa0);
        auStack_2c0[0] = 0xc;
        uStack_2b8 = 1;
        func_0x0c595e30(auStack_178,auStack_2c0,0xa0);
        if (cVar1 == -1) {
          uStack_180._0_2_ = CONCAT11(2,(undefined1)uStack_180);
          uVar5 = FUN_0c8ee6ac(&uStack_180,0);
        }
        else {
          iVar3 = (*(code *)puRam20118da4[1])();
          if (iVar3 != 0) {
            func_0x0c596e18(auStack_220,0);
            if (cVar1 != '\x03') {
              param_3 = 0;
            }
            FUN_0ca4ef40(6,0,0x2ccd4f68,0x2ccd4e18,0x2ce04280,iVar3);
            uStack_212 = (undefined2)param_3;
            uStack_180._0_2_ = CONCAT11(5,(undefined1)uStack_180);
            auStack_220[0] = 4;
            uStack_180 = CONCAT22(0x19,(undefined2)uStack_180);
            iStack_218 = iVar3;
            cStack_214 = cVar1;
            uStack_213 = cVar1 == '\x03';
            func_0x0c595e30(auStack_178,auStack_220);
            uVar5 = FUN_0c8ee6ac(&uStack_180,0);
            return uVar5;
          }
          uVar5 = FUN_0ca4ef40(3,0,0x2ccd4f44,0x2ccd4e18,0x2ce04280);
        }
      }
    }
    return uVar5;
  }
  if (param_1 == 8) {
    iVar3 = FUN_0c8fc9d4();
    if (iVar3 == 2) {
      if (param_2 == 6) {
        uStack_18 = 0x2cdf8dcc;
        FUN_0ca4ef40(6,0,0x2cc55eb4,0x2cc56d34);
        FUN_0c27ea2c(uRam201166a8);
        FUN_0c85f75c(1,0x2cc527fc);
        func_0x0c596e18(&uStack_c0,0,0xa8);
        uStack_c8 = 0;
        iStack_c4 = 0x2cc527fc;
        uStack_d0 = 0x2cdf89b8;
        iStack_cc = 1;
        uStack_c0 = 0x60001;
        FUN_0ca4ef40(6,0,0x2ccbf498,0x2cc56d34);
        uStack_b8 = 0x2cc527fc;
        uStack_bc = 0;
        iStack_cc = FUN_0c862528(&uStack_c0);
        if (-1 < iStack_cc) {
          return 1;
        }
        uStack_d0 = 0x2cdf89b8;
        FUN_0ca4ef40(3,0,0x2ccbf454,0x2cc56d34);
        return 0;
      }
      iVar3 = FUN_0c861974();
      if (iVar3 == 0) {
        uStack_f0 = 0x2ce0425c;
        uVar5 = FUN_0ca4ef40(3,0,0x2ccd5000,0x2ccd4e18);
      }
      else {
        if (param_2 < 6) {
          bVar2 = *(byte *)(param_2 + 0x2ce04210);
          uVar4 = (uint)bVar2;
          func_0x0c596e18(&uStack_c8,0,0xa8);
          iStack_dc = 5;
          iStack_cc = 0;
          uStack_d4 = 0x2cc527fc;
          uStack_c8 = 0x50005;
          uStack_e0 = 0x2cdf88f0;
          uStack_d8 = uVar4;
          uStack_d0 = param_3;
          FUN_0ca4ef40(6,0,0x2ccbf53c,0x2cc56d34);
          uStack_ba = 10;
          uStack_bc = 7;
          uStack_c0 = 0x2cc527fc;
          iStack_c4 = iRam201166a4;
          iRam201166a4 = iRam201166a4 + 1;
          uStack_b8 = CONCAT31(uStack_b8._1_3_,bVar2);
          if (uVar4 < 9) {
                    /* WARNING: Could not emulate address calculation at 0x0c8f91ea */
                    /* WARNING: Treating indirect jump as call */
            uVar5 = (*(code *)((uint)*(byte *)(uVar4 + 0xc85fbf6) * 2 + 0xc85fbf6))();
            return uVar5;
          }
          iStack_dc = FUN_0c862528(&uStack_c8);
          if (-1 < iStack_dc) {
            return 1;
          }
          uStack_e0 = 0x2cdf88f0;
          FUN_0ca4ef40(3,0,0x2ccbf4e0,0x2cc56d34);
          return 0;
        }
        uStack_f0 = 0x2ce0425c;
        uStack_ec = param_2;
        uVar5 = FUN_0ca4ef40(3,0,0x2ccd4f28,0x2ccd4e18);
      }
    }
    else {
      uStack_f0 = 0x2ce0425c;
      uVar5 = FUN_0ca4ef40(6,0,0x2ccd4e9c,0x2ccd4e18);
    }
  }
  else {
    if (param_1 != 1) {
      uStack_f0 = 0x2ce042c0;
      uVar5 = FUN_0ca4ef40(3,0,0x2ccd5020,0x2ccd4e18);
      return uVar5;
    }
    if ((puRam20118da4 == (undefined4 *)0x0) || (iVar3 = (*(code *)*puRam20118da4)(), iVar3 == 0)) {
      uVar6 = 1;
      switch(param_2) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
        param_3 = 0;
        uVar6 = 0;
        break;
      case 5:
        break;
      default:
        uStack_f0 = 0x2ce042a4;
        FUN_0ca4ef40(3,0,0x2ccd4fe4,0x2ccd4e18);
      case 0:
        param_3 = 0;
        uVar6 = 0;
        param_2 = 0;
      }
      func_0x0c596e18(&uStack_e4,0,0xcc);
      uStack_e4 = 0x10000e;
      uStack_e0._0_3_ = CONCAT12((char)param_3,CONCAT11(uVar6,(char)param_2));
      uVar5 = FUN_0c8ee76c(&uStack_e4,0);
    }
    else {
      uStack_f0 = 0x2ce042a4;
      uVar5 = FUN_0ca4ef40(6,0,0x2ccd4fb0,0x2ccd4e18);
    }
  }
  return uVar5;
}


