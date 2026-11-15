// FUN_0c17351e @ 0xc17351e  (FUN_0c3a2658)

int FUN_0c17351e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    func_0x0c4c83c0(0x11,0x2cccfd7a,param_1,param_4,param_4);
    func_0x0c124180(0x2ccdaecd,0x503,0x2cccfd8e);
  }
  uVar1 = func_0x0c4c8818();
  if (*(char *)(param_1 + 0x200ff558) == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c16e75c();
    if (iVar2 == 0) {
      iVar2 = func_0x0c16e75c(*(undefined1 *)(param_1 + 0x200ff558));
    }
  }
  func_0x0c4c8bb0(uVar1);
  return iVar2;
}


