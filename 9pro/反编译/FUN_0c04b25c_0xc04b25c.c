//  @ 0xc04b25c  (thumb)

undefined4 FUN_0c04b25c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r6;
  int *piVar4;
  
  uRam0000002a = (undefined1)(unaff_r6 >> 4);
  if ((param_2 - 0x199U < 2) && (-1 < param_3)) {
    if (cRam200b094c == param_3) {
      uVar3 = 0x2c5db560;
      param_3 = (int)cRam200b094c;
    }
    else {
      iVar1 = FUN_0c03c16c(0x200b0934);
      if (-1 < iVar1) {
        if (param_3 == 0) {
          iVar1 = 3;
          piVar4 = (int *)0x200b095c;
          do {
            piVar4 = piVar4 + -1;
            iVar2 = *piVar4;
            if (iVar2 != 0) {
              (**(code **)(iVar2 + 8))(iVar2,param_2 + -0x198,0);
            }
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        else {
          iVar1 = 0;
          piVar4 = (int *)0x200b094c;
          do {
            piVar4 = piVar4 + 1;
            iVar2 = *piVar4;
            if (iVar2 != 0) {
              (**(code **)(iVar2 + 8))(iVar2,param_2 + -0x198,param_3);
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 3);
        }
        func_0x0c06b0e8(4,0x2c5db619,0x2c5db712,(int)cRam200b094c,param_3);
        FUN_0c03caf8(0x200b0934);
        return 0;
      }
      uVar3 = 0x2c5db595;
    }
    func_0x0c06b0e8(4,uVar3,0x2c5db712,0x2c5db76d,param_3);
  }
  return 0;
}


