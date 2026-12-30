// FUN_0c44bee0 @ 0xc44bee0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44bee0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  while (in_ZR == '\0') {
    func_0x0c4c8960(param_1,0x10);
    unaff_r4 = unaff_r4 + 1;
    param_1 = *unaff_r4;
    if (param_1 == 0) break;
    in_ZR = unaff_r4 == unaff_r5;
  }
  FUN_0c53380c();
  iVar3 = FUN_0c131664(0);
  iVar3 = iVar3 - (int)uRam20110118;
  FUN_0c130d20(6,0x2cb98510,0x2cb9859c,_FUN_0c44bf88);
  uVar2 = uRam20110118._4_4_;
  iVar1 = (int)uRam20110118;
  if (1 < iVar3) {
    *(undefined4 *)(unaff_r7 + 4) = 1;
    FUN_0c9e447c(0xe,extraout_r1,iVar1,uVar2);
  }
  FUN_0c44fe58(0);
  FUN_0c130d20(6,0x2cb98740,0x2cb9859c,0x2cd1f5a0);
  deviceunreg(0);
  uRam20110118 = FUN_0c131664(0);
  if (*(int *)(unaff_r6 + 0x10) != 0) {
    func_0x0c4c80f0();
    return;
  }
  uVar2 = func_0x0c4c7ed0(&UNK_0c50bfad,400);
  *(undefined4 *)(unaff_r6 + 0x10) = uVar2;
  return;
}


