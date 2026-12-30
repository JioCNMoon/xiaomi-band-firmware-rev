// FUN_0c56d6a8 @ 0xc56d6a8  (thumb)

void FUN_0c56d6a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int aiStack_28 [5];
  
  if (param_1 == 0) {
    FUN_0c141fe0(1,aiStack_28);
    iRam2011d178 = iRam2011d178 + 1;
    uStack_34 = param_2;
    uStack_30 = param_3;
    iStack_2c = iRam2011d178;
    FUN_0c9e447c(7,aiStack_28[0] - iRam2011d158,(undefined4)uRam2011d168,uRam2011d168._4_4_,
                 aiStack_28[0] - iRam2011d158,&uStack_34,3);
    return;
  }
  uRam2011d168 = FUN_0c131664(0);
  FUN_0c141fe0(1,0x2011d158);
  return;
}


