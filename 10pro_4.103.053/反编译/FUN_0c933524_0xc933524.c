// FUN_0c933524 @ 0xc933524  (thumb)

undefined4 FUN_0c933524(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (((param_1 == (undefined4 *)0x0) || (param_1[5] == 0)) || ((uint)param_1[4] < 0x8000000)) {
    FUN_0ca4ef40(3,0,0x2cce16d0);
    return 0;
  }
  (*pcRam2011b06c)(0xd4);
  (*pcRam2011b06c)(0);
  (*pcRam2011b084)(param_1[4]);
  (*pcRam2011b084)(param_1[5]);
  iVar1 = (*pcRam2011b060)();
  if (iVar1 == 0x5a) {
    FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1aa8);
    iVar1 = (*pcRam2011b060)();
    if (iVar1 == 0x5a) {
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1ab8);
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)(param_1[1]);
      }
      while (iVar1 = (*pcRam2011b080)(), iVar1 != 0) {
        if (iVar1 != 0xbcd) {
          uVar2 = (*pcRam2011b080)();
          uVar3 = (*pcRam2011b060)();
          FUN_0ca4ef40(3,0,0x2cce1ae0,uVar2,uVar3);
          return 0;
        }
        uVar2 = (*pcRam2011b060)();
        (*pcRam2011b06c)(0x5a);
        if ((code *)param_1[2] != (code *)0x0) {
          (*(code *)param_1[2])(param_1[3],uVar2);
        }
      }
      (*pcRam2011b060)();
      (*pcRam2011b06c)(0x5a);
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])(param_1[3],100);
      }
      iVar1 = (*pcRam2011b060)();
      if (iVar1 != 0x5a) {
        FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1b1c);
        return 0;
      }
      FUN_0ca4ef40(6,0,0x2cce1684,0x2cce1b1c);
      return 1;
    }
    if (iVar1 != 0xa5) {
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1ab8);
      return 0;
    }
    iVar1 = (*pcRam2011b080)();
    FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1ab8);
  }
  else {
    if (iVar1 != 0xa5) {
      FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1aa8);
      return 0;
    }
    iVar1 = (*pcRam2011b080)();
    FUN_0ca4ef40(6,0,0x2cc00f28,0x2cce1aa8);
  }
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cce1b30,iVar1);
  }
  return 0;
}


