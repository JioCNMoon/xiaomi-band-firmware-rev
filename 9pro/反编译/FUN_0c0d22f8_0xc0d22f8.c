//  @ 0xc0d22f8  (thumb)

undefined4 FUN_0c0d22f8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = func_0x0c434888(0x2c65c42a);
  iVar2 = func_0x0c066608(param_1,0x2c65c42a,uVar1);
  if (iVar2 == 0) {
    FUN_0c0d2228(0x2c63afde,param_1 + 1);
  }
  uVar1 = func_0x0c434888(0x2c65c581);
  iVar2 = func_0x0c066608(param_1,0x2c65c581,uVar1);
  if (iVar2 == 0) {
    FUN_0c0d2228(0x2c63afea,param_1 + 1);
  }
  uVar1 = func_0x0c434888(0x2c65c4a2);
  iVar2 = func_0x0c066608(param_1,0x2c65c4a2,uVar1);
  if (iVar2 == 0) {
    FUN_0c0d2228(0x2c63aff6,param_1 + 1);
  }
  uVar1 = func_0x0c434888(0x2c65c4fb);
  iVar2 = func_0x0c066608(param_1,0x2c65c4fb,uVar1);
  if (iVar2 == 0) {
    FUN_0c0d2228(0x2c63b002,param_1 + 1);
  }
  uVar1 = func_0x0c434888(0x2c65c486);
  iVar2 = func_0x0c066608(param_1,0x2c65c486,uVar1);
  if (iVar2 == 0) {
    FUN_0c0d2228(0x2c63b00e);
  }
  uVar1 = func_0x0c434888(0x2c65c542);
  iVar2 = func_0x0c066608(param_1,0x2c65c542,uVar1);
  if (iVar2 == 0) {
    FUN_0c0d2228(0x2c63b023);
  }
  uRam200ba400 = 1;
  uRam200ba408 = 0;
  uVar1 = func_0x0c434888(0x2c65c42a);
  iVar2 = func_0x0c066608(param_1,0x2c65c42a,uVar1);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c63b046,0x2c63b038,0x2c63c35c,param_1 + 1);
    uVar3 = func_0x0c065b16(param_1 + 1);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    uRam200a02e4 = uVar3;
    uRam200ba40c = uVar3;
    func_0x0c1f1f64();
    if (uRam200ba45c <= uVar3) {
      uRam200ba408 = 1;
    }
  }
  uVar1 = func_0x0c434888(0x2c65c581);
  iVar2 = func_0x0c066608(param_1,0x2c65c581,uVar1);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c63b05d,0x2c63b038,0x2c63c35c,param_1 + 1);
    uVar3 = func_0x0c065b16(param_1 + 1);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    uRam200ba416 = (undefined2)uVar3;
    uRam200a0350 = uVar3;
    func_0x0c1f1f64();
    if (bRam200ba466 <= uVar3) {
      uRam200ba408 = 8;
    }
  }
  uVar1 = func_0x0c434888(0x2c65c4a2);
  iVar2 = func_0x0c066608(param_1,0x2c65c4a2,uVar1);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c63b074,0x2c63b038,0x2c63c35c,param_1 + 1);
    uVar3 = func_0x0c065b16(param_1 + 1);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    fRam200ba410 = (float)(longlong)(int)uVar3;
    uRam200a0278 = uVar3;
    func_0x0c1f1f64();
    if (uRam200ba45a <= uVar3) {
      uRam200ba408 = 2;
    }
  }
  uVar1 = func_0x0c434888(0x2c65c4fb);
  iVar2 = func_0x0c066608(param_1,0x2c65c4fb,uVar1);
  if (iVar2 == 0) {
    func_0x0c06b0e8(6,0x2c63b08b,0x2c63b038,0x2c63c35c,param_1 + 1);
    uVar3 = func_0x0c065b16(param_1 + 1);
    uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
    uRam200ba414 = (undefined2)uVar3;
    uRam200a03bc = uVar3;
    func_0x0c1f1f64();
    if (uRam200ba464 <= uVar3) {
      uRam200ba408 = 4;
    }
  }
  uVar1 = func_0x0c434888(0x2c65c486);
  iVar2 = func_0x0c066608(param_1,0x2c65c486,uVar1);
  if (iVar2 == 0) {
    uRam200ba400 = 2;
  }
  uVar1 = func_0x0c434888(0x2c65c542);
  iVar2 = func_0x0c066608(param_1,0x2c65c542,uVar1);
  if (iVar2 == 0) {
    uRam200ba400 = 10;
  }
  func_0x0c3b466c(0x130001,2,1);
  func_0x0c1f9d90();
  uVar1 = func_0x0c44f5cc(0x2c63c580);
  func_0x0c08345c(0x2c63c580,uVar1,0x200ba400);
  return 1;
}


