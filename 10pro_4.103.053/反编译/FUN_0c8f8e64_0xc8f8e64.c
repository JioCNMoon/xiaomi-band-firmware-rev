// FUN_0c8f8e64 @ 0xc8f8e64  (thumb)

void FUN_0c8f8e64(uint param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 auStack_2c0 [4];
  undefined1 uStack_2b8;
  undefined2 auStack_220 [4];
  int iStack_218;
  char cStack_214;
  undefined1 uStack_213;
  undefined2 uStack_212;
  undefined4 uStack_180;
  undefined1 auStack_178 [344];
  
  if (puRam20118da4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccd4e20,0x2ccd4e18,0x2ce04280);
  }
  else {
    iVar2 = (*(code *)*puRam20118da4)();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd4e48,0x2ccd4e18,0x2ce04280);
      return;
    }
    iVar2 = (*(code *)puRam20118da4[2])();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccd4e68,0x2ccd4e18,0x2ce04280);
    }
    else {
      iVar2 = FUN_0c8fc9d4();
      if (iVar2 != 2) {
        FUN_0ca4ef40(6,0,0x2ccd4e9c,0x2ccd4e18,0x2ce04280);
        return;
      }
      if (6 < param_1) {
        FUN_0ca4ef40(3,0,0x2ccd4f28,0x2ccd4e18,0x2ce04280,param_1);
        return;
      }
      cVar1 = *(char *)(param_1 + 0x2ce04218);
      FUN_0ca4ef40(6,0,0x2ccd4ec4,0x2ccd4e18,0x2ce04280,cVar1);
      func_0x0c596e18(&uStack_180,0,0x160);
      uStack_180 = 0x190017;
      func_0x0c596e18(auStack_2c0,0,0xa0);
      auStack_2c0[0] = 0xc;
      uStack_2b8 = 1;
      func_0x0c595e30(auStack_178,auStack_2c0,0xa0);
      if (cVar1 == -1) {
        uStack_180._0_2_ = CONCAT11(2,(undefined1)uStack_180);
        FUN_0c8ee6ac(&uStack_180,0);
      }
      else {
        iVar2 = (*(code *)puRam20118da4[1])();
        if (iVar2 != 0) {
          func_0x0c596e18(auStack_220,0);
          if (cVar1 != '\x03') {
            param_2 = 0;
          }
          FUN_0ca4ef40(6,0,0x2ccd4f68,0x2ccd4e18,0x2ce04280,iVar2);
          uStack_180._0_2_ = CONCAT11(5,(undefined1)uStack_180);
          auStack_220[0] = 4;
          uStack_180 = CONCAT22(0x19,(undefined2)uStack_180);
          iStack_218 = iVar2;
          cStack_214 = cVar1;
          uStack_213 = cVar1 == '\x03';
          uStack_212 = param_2;
          func_0x0c595e30(auStack_178,auStack_220);
          FUN_0c8ee6ac(&uStack_180,0);
          return;
        }
        FUN_0ca4ef40(3,0,0x2ccd4f44,0x2ccd4e18,0x2ce04280);
      }
    }
  }
  return;
}


