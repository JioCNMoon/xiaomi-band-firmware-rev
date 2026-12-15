// FUN_0c787b18 @ 0xc787b18  (thumb)

void FUN_0c787b18(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (param_1 != 0) {
    if (param_2 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc93848,0x2cddf504);
    }
    else {
      uStack_1c = *param_2;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      iVar1 = (**(code **)(*(int *)(param_1 + 0x214) + 0x24))(*(int *)(param_1 + 0x214),&uStack_24);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc940a0,0x2cc93848,0x2cddf504);
      }
      else {
        if (param_2[0xe] != 0) {
          FUN_0ca57f88();
        }
        param_2[0xe] = iVar1;
      }
    }
    return;
  }
  return;
}


