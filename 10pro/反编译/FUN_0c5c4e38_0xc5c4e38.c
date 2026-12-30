// FUN_0c5c4e38 @ 0xc5c4e38  (thumb)

void FUN_0c5c4e38(int param_1,undefined4 param_2)

{
  int aiStack_40 [4];
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cbf1300,param_1,param_2);
  if (param_1 != 0) {
    FUN_0c141fe0(4,aiStack_40);
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    iStack_30 = param_1;
    uStack_2c = param_2;
    FUN_0c9e447c(0xd,&iStack_30,(undefined4)uRam20120420,uRam20120420._4_4_,
                 aiStack_40[0] - iRam20120410,&iStack_30,6);
    return;
  }
  uRam20120420 = FUN_0c131664(0);
  FUN_0c141fe0(4,0x20120410);
  return;
}


