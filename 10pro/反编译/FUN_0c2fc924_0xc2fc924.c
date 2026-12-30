// FUN_0c2fc924 @ 0xc2fc924  (thumb)

int FUN_0c2fc924(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_30 = param_2;
    iVar1 = FUN_0c7591a0(param_1,&uStack_30);
    if (iVar1 != 0) {
      iVar2 = FUN_0c3042a4(3);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cb55a0c,0x2ccff858,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  return 7;
}


