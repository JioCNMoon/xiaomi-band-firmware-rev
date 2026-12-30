// FUN_0c47b83c @ 0xc47b83c  (FUN_0c3a2658)

void FUN_0c47b83c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)func_0x0c4c8310(0,param_3 << 0x1f,param_3,param_3 >> 0x11);
  if (piVar1 != (int *)0x0) {
    func_0x0c130d20(6,0x2cba3fa8,0x2cba48a8,0x2cd23148,*(undefined4 *)*piVar1);
    LN2();
    if (piVar1[3] != 0) {
      func_0x0c4c7ba8();
    }
    func_0x0c9d9a94(0x280000);
    piVar2 = (int *)*piVar1;
    if (*piVar2 == 1) {
      func_0x0c47b3d0(piVar2,2);
    }
    else {
      iVar3 = func_0x0c479c00(piVar2 + 2);
      if (iVar3 == 0) {
        func_0x0c130d20(6,0x2cba3fc8,0x2cba48a8,0x2cd23148);
        LN2();
        func_0x0c130d20(3,0x2cba3ff4,0x2cba48a8,0x2cd230d8);
        func_0x0c9d9860(0x280000);
        return;
      }
      func_0x0c47a324();
      func_0x0c130d20(4,0x2cba400c,0x2cba48a8,0x2cd23148,*(undefined4 *)(iVar3 + 0x38),
                      *(undefined4 *)(iVar3 + 0x18));
      if (*(int *)(iVar3 + 0x18) < 3) {
        func_0x0c477768(*piVar1 + 8,600);
      }
    }
    func_0x0c47b6e4(piVar1);
  }
  return;
}


