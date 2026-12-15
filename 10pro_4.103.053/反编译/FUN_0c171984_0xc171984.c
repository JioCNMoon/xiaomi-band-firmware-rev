// FUN_0c171984 @ 0xc171984  (thumb)

void FUN_0c171984(int param_1)

{
  undefined1 uVar1;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    iStack_28 = param_1;
    uVar1 = FUN_0c1473e4();
    uStack_24 = CONCAT31(uStack_24._1_3_,uVar1);
    FUN_0c171c5c(piRam2010145c,&iStack_28,0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c171d22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piRam2010145c + 0x1c))(piRam2010145c,0);
  return;
}


