// FUN_0c4d6598 @ 0xc4d6598  (thumb)

void FUN_0c4d6598(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0x12) {
    uVar1 = (**(code **)(iRam200eb688 + 0xc))();
    FUN_0c4dcfd8(uVar1,*(undefined4 *)(param_1 + 0x3c),param_1);
    return;
  }
  if (param_2 != 0x15) {
    return;
  }
  FUN_0c7a0608(&UNK_0c59da65,0,param_3,param_4,param_4);
  return;
}


