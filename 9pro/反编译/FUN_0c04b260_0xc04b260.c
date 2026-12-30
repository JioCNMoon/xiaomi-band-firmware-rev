// FUN_0c04b260 @ 0xc04b260  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c04b260(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r6;
  int *piVar4;
  
  uRam0000002a = (undefined1)(unaff_r6 >> 4);
  if ((param_2 - 0x199U < 2) && (-1 < param_3)) {
    iVar3 = (int)cRam200b094c;
    uVar2 = _FUN_0c04b338;
    if ((iVar3 == param_3) ||
       (iVar1 = FUN_0c03c16c(0x200b0934), uVar2 = _FUN_0c04b33c, iVar3 = param_3, iVar1 < 0)) {
      FUN_0c06b0e8(4,uVar2,0x2c5db712,0x2c5db76d,iVar3);
    }
    else {
      if (param_3 == 0) {
        iVar3 = 3;
        piVar4 = (int *)0x200b095c;
        do {
          piVar4 = piVar4 + -1;
          iVar1 = *piVar4;
          if (iVar1 != 0) {
            (**(code **)(iVar1 + 8))(iVar1,param_2 + -0x198,0);
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      else {
        iVar3 = 0;
        piVar4 = (int *)0x200b094c;
        do {
          piVar4 = piVar4 + 1;
          iVar1 = *piVar4;
          if (iVar1 != 0) {
            (**(code **)(iVar1 + 8))(iVar1,param_2 + -0x198,param_3);
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 3);
      }
      FUN_0c06b0e8(4,0x2c5db619,0x2c5db712,(int)cRam200b094c,param_3);
      FUN_0c03caf8(0x200b0934);
    }
  }
  return 0;
}


