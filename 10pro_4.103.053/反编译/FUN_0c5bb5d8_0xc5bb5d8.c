// FUN_0c5bb5d8 @ 0xc5bb5d8  (thumb)

void FUN_0c5bb5d8(int param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_4 == 0) {
    FUN_0c5b4824(*(undefined4 *)(param_1 + 4));
    uVar2 = uRam2ce0a780;
    if (param_2 == (undefined4 *)0x2ce0a780) {
      if (*(int *)(param_1 + 0x198) == 0) {
        uVar1 = 0x2ccc3b58;
      }
      else {
        FUN_0c5b4604(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x198) = 0;
        FUN_0ca4ef40(6,0,0x2cc38e74,0x2cc37ff0);
        uVar1 = 0x2ccc3b58;
      }
    }
    else {
      uVar2 = *param_2;
      uVar1 = 0x2ccc3b58;
    }
  }
  else {
    FUN_0c5b461c();
    uVar2 = uRam2ce0a780;
    if (param_2 == (undefined4 *)0x2ce0a780) {
      if (*(int *)(param_1 + 0x198) == 0) {
        FUN_0ca4ef40(6,0,0x2cc38e90,0x2cc37ff0);
        *(undefined1 *)(param_1 + 0x19c) = 0;
        uVar1 = FUN_0c5b45f0(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 0x198) = uVar1;
      }
      uVar1 = 0x2cbe7f20;
    }
    else {
      uVar2 = *param_2;
      uVar1 = 0x2cbe7f20;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc38eb0,0x2cc37ff0,uVar2,param_3,uVar1);
  return;
}


