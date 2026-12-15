// FUN_0c71ddac @ 0xc71ddac  (thumb)

void FUN_0c71ddac(int param_1,char *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 auStack_68 [80];
  int iStack_18;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_0c8d9c34();
    FUN_0c8d961c(*(undefined4 *)(param_1 + 0xc4));
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  FUN_0c720b30();
  if (((cRam2010bd50 != '\0') && (param_2 != (char *)0x0)) && (*param_2 != '\0')) {
    uRam2010bd09 = 0;
    func_0x0c596e18(auStack_68,0,0x50);
    FUN_0ca46938(auStack_68,0x50,0x2cbf3b7c,0x2cc7daac,param_2);
    uVar1 = FUN_0c8ee884(auStack_68,0,5,0,0);
    FUN_0ca4ef40(6,0,0x2cc7ec08,0x2cc7e328,0x2cdd7078,uVar1);
    return;
  }
  uRam2010bd09 = 0;
  if ((puRam2010bd20 == (undefined4 *)0x0) || (uRam2010bd1c == 0)) {
    iStack_18 = 0x2cdd7094;
    FUN_0ca4ef40(6,0,0x2cc7ebc0,0x2cc7e328);
    if (puRam2010bd20 == (undefined4 *)0x0) {
      return;
    }
    if (uRam2010bd1c != 0) {
      uVar2 = 0;
      do {
        func_0x0c596b38(puRam2010bd20[uVar2 * 3]);
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < uRam2010bd1c);
    }
  }
  else {
    if (iRam2010bd18 == 0) {
      iStack_18 = iRam2010bd18;
      uStack_14 = FUN_0c8ee884(*puRam2010bd20,0,5);
    }
    else if ((int)(uint)uRam2010bd1c < iRam2010bd18) {
      uStack_14 = 0xffffffff;
    }
    else {
      iStack_18 = 0;
      uStack_14 = FUN_0c8ee884(puRam2010bd20[iRam2010bd18 * 3 + -3],0,5,0);
    }
    iStack_18 = 0x2cdd7094;
    FUN_0ca4ef40(6,0,0x2cc7ebec,0x2cc7e328);
    if (puRam2010bd20 == (undefined4 *)0x0) {
      return;
    }
    if (uRam2010bd1c != 0) {
      uVar2 = 0;
      do {
        func_0x0c596b38(puRam2010bd20[uVar2 * 3]);
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < uRam2010bd1c);
    }
  }
  func_0x0c596b38();
  puRam2010bd20 = (undefined4 *)0x0;
  uRam2010bd1c = 0;
  return;
}


