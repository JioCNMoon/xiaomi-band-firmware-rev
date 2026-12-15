// FUN_0c1717f0 @ 0xc1717f0  (thumb)

void FUN_0c1717f0(int param_1)

{
  undefined1 uVar1;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_0c171984();
  if (param_1 != 0) {
    uStack_28 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_24 = param_1;
    uVar1 = FUN_0c1473e4(param_1);
    uStack_20 = CONCAT31(uStack_20._1_3_,uVar1);
    FUN_0c171c5c(piRam20101458,&uStack_28,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c171d22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piRam20101458 + 0x1c))(piRam20101458,0);
  return;
}


