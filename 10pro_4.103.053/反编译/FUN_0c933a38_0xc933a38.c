// FUN_0c933a38 @ 0xc933a38  (thumb)

undefined4 FUN_0c933a38(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  
  (*pcRam2011b06c)(0xd0);
  (*pcRam2011b060)();
  (*pcRam2011b084)(param_1);
  (*pcRam2011b080)();
  (*pcRam2011b084)(1);
  (*pcRam2011b080)();
  uVar2 = (*pcRam2011b078)();
  if (uVar2 < 0x1000) {
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce193c);
    uVar1 = (*pcRam2011b078)();
    *param_2 = uVar1;
    uVar2 = (*pcRam2011b078)();
    if (uVar2 < 0x1000) {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce193c);
      return 1;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce193c);
  return 0;
}


