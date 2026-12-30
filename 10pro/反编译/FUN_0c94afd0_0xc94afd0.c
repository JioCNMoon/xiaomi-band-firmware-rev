// FUN_0c94afd0 @ 0xc94afd0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c94afd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  code *pcVar2;
  undefined1 unaff_r4;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = unaff_r8;
    param_1[2] = unaff_r9;
    param_1[3] = unaff_r6;
    *(undefined1 *)(param_1 + 4) = unaff_r4;
    *param_1 = 0x2cdb61d0;
  }
  unaff_r7[4] = param_4;
  FUN_0c88eda0();
  piVar1 = (int *)unaff_r7[4];
  if (piVar1 == unaff_r7) {
    pcVar2 = *(code **)(*unaff_r7 + 0x10);
    if (pcVar2 == (code *)&UNK_0ca05fa5) {
      return 0;
    }
  }
  else {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    pcVar2 = *(code **)(*piVar1 + 0x14);
    if (pcVar2 == _FUN_0c94b020) {
      FUN_0c688864(piVar1,0x14);
      return 0;
    }
  }
  (*pcVar2)();
  return 0;
}


