// FUN_0c842cb0 @ 0xc842cb0  (thumb)

void FUN_0c842cb0(undefined4 param_1)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int *piVar2;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  FUN_0c81ecd0();
  piVar2 = *(int **)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  uVar1 = extraout_r1;
  if (piVar2 != (int *)0x0) {
    if (*(code **)(*piVar2 + 4) == (code *)&UNK_0c902a95) {
      *piVar2 = 0x2cda920c;
      btn_cb(piVar2);
      FUN_0c688864(piVar2,0x18);
      uVar1 = extraout_r1_00;
    }
    else {
      (**(code **)(*piVar2 + 4))(piVar2);
      uVar1 = extraout_r1_02;
    }
  }
  unaff_r4[0x17] = unaff_r9;
  *(undefined4 **)(unaff_r9 + 0x180) = unaff_r4;
  *unaff_r4 = 0x2cda91cc;
  FUN_0c7d6a38(unaff_r4[4],uVar1,*(undefined4 *)(unaff_r7 + 0x28),*(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c7d6a4c();
  FUN_0c7d6a38(unaff_r4[4],extraout_r1_01,*(undefined4 *)(unaff_r7 + 0x28),
               *(undefined4 *)(unaff_r7 + 0x2c));
  FUN_0c7d6a4c();
  heartrate_measure_cb();
  FUN_0c7d6a4c();
  FUN_0c7d6b60();
  FUN_0c7d6a4c();
  FUN_0c8205dc(unaff_r4[8]);
  FUN_0c7d63f8();
  return;
}


