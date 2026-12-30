// FUN_0c4df690 @ 0xc4df690  (thumb)

void FUN_0c4df690(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (iRam20114be4 != 0) {
    if (*(int *)(iRam20114be4 + 0x44) != 0) {
      func_0x0c4c8de8();
      *(undefined4 *)(iRam20114be4 + 0x44) = 0;
      FUN_0c130d20(6,0x2cbba27c,0x2cb7aa24,0x2cd2a60c);
    }
    uVar1 = FUN_0c4caffc(param_1,0);
    *(undefined4 *)(iRam20114be4 + 0x44) = uVar1;
    func_0x0c4c83f0(uVar1,&UNK_0c59e555,0x24,0);
    func_0x0c4c8960(uVar1,1);
    FUN_0c988340(uVar1,0xf0024,&UNK_0c59e979,0);
    uRam200d55c6 = 0xff;
    FUN_0c130d20(6,0x2cbba29c,0x2cb7aa24,0x2cd2a688);
    return;
  }
  FUN_0c130d20(3,0x2cbb9ec8,0x2cb7aa24,0x2cd2a688,0x283);
  return;
}


