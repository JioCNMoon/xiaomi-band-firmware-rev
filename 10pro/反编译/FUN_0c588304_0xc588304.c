// FUN_0c588304 @ 0xc588304  (thumb)

void FUN_0c588304(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int aiStack_28 [5];
  
  if (param_1 == 0) {
    FUN_0c141fe0(1,aiStack_28);
    iRam2011e64c = iRam2011e64c + 1;
    uStack_34 = param_2;
    uStack_30 = param_3;
    iStack_2c = iRam2011e64c;
    FUN_0c9e447c(6,aiStack_28[0] - iRam2011e630,(undefined4)uRam2011e640,uRam2011e640._4_4_,
                 aiStack_28[0] - iRam2011e630,&uStack_34,3);
    return;
  }
  uRam2011e640 = FUN_0c131664(0);
  FUN_0c141fe0(1,0x2011e630);
  return;
}


