// FUN_0c5cd2a8 @ 0xc5cd2a8  (thumb)

undefined4 * FUN_0c5cd2a8(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_bc [2];
  undefined2 uStack_ba;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_4a;
  undefined1 uStack_48;
  undefined4 uStack_47;
  undefined1 uStack_43;
  
  *param_1 = 0x2cd411f4;
  uRam20121f08 = 0;
  FUN_0c130d20(7,0x2cbf402c);
  func_0x0c4c8980(auStack_bc,0,0xa4);
  auStack_bc[0] = 6;
  uStack_ba = 8;
  uStack_b8 = CONCAT31(uStack_b8._1_3_,3);
  FUN_0c9e52dc(auStack_bc,0,0);
  if (iRam20121fac != 0) {
    FUN_0c9e5184();
    iRam20121fac = 0;
  }
  if (iRam20121fa8 != 0) {
    FUN_0c9e528c();
    iRam20121fa8 = 0;
    if (iRam20121fa4 != 0) {
      FUN_0c5cc75c();
    }
  }
  iVar1 = FUN_0c3fe560();
  if (iVar1 == 1) {
    FUN_0c130d20(7,0x2cbf4044);
    uStack_ba = 0xc;
    auStack_bc[0] = 10;
    uStack_b8 = 0x20105;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_a0 = 0;
    FUN_0c9e52dc(auStack_bc,0,0);
  }
  iVar1 = FUN_0c3fe560();
  if (iVar1 != 2) {
    FUN_0c5cd7e8(param_1);
    return param_1;
  }
  FUN_0c2239dc(0x20121f10);
  uRam20121f98 = 0;
  func_0x0c4c8980(auStack_bc,0,0xa4);
  uStack_ba = 0xb;
  uStack_b8 = CONCAT22(uStack_b8._2_2_,0x801);
  auStack_bc[0] = 9;
  uStack_47 = uRam2cbf1f90;
  uStack_43 = uRam2cbf1f94;
  uStack_4a = 1;
  uStack_48 = 1;
  FUN_0c130d20(6,0x2cbf4060,0);
  FUN_0c9e52dc(auStack_bc,0,0);
  FUN_0c5cd7e8(param_1);
  return param_1;
}


