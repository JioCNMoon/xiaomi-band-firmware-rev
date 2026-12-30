// FUN_0c57b6b8 @ 0xc57b6b8  (thumb)

void FUN_0c57b6b8(int param_1,undefined4 param_2)

{
  int aiStack_38 [4];
  undefined4 uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  if (param_1 != 0) {
    uRam2011d408 = FUN_0c131664(0);
    FUN_0c141fe0(4,0x2011d3f8);
    return;
  }
  FUN_0c141fe0(4,aiStack_38);
  if (aiStack_38[0] - iRam2011d3f8 < 3) {
    return;
  }
  uStack_28 = param_2;
  iStack_24 = param_1;
  iStack_20 = param_1;
  iStack_1c = param_1;
  iStack_18 = param_1;
  iStack_14 = param_1;
  FUN_0c9e447c(0x22,6,(undefined4)uRam2011d408,uRam2011d408._4_4_,aiStack_38[0] - iRam2011d3f8,
               &uStack_28,6);
  return;
}


