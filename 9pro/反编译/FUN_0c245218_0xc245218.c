//  @ 0xc245218  (thumb)

void FUN_0c245218(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == -100) {
    if (pcRam200cbfc8 != (code *)0x0) {
      (*pcRam200cbfc8)();
      pcRam200cbfc8 = (code *)0x0;
    }
    func_0x0c06b0e8(3,0x2c6aab0f,0x2c6a600e,0x2c6ab8cc,0xffffff9c);
  }
  else if (param_2 == 0) {
    uRam200cc038 = 0;
    func_0x0c06b0e8(6,0x2c6aab30,0x2c6a600e,0x2c6ab8cc,param_1);
    iVar1 = func_0x0c2fe30c(0x2c5d9ec0,1);
    if (-1 < iVar1) {
      func_0x0c2fe1b4(iVar1,0x206,0);
      func_0x0c2fdba4(iVar1);
      func_0x0c06b0e8(4,0x2c6aab52);
    }
    uVar2 = FUN_0c23e608(param_3);
    FUN_0c244d18(uVar2,param_3);
    if (pcRam200cbfc8 != (code *)0x0) {
      (*pcRam200cbfc8)(param_1,0);
    }
    iVar1 = func_0x0c2e6b90();
    if (iVar1 == 1) {
      FUN_0c2408ac(*param_3,0);
    }
  }
  return;
}


