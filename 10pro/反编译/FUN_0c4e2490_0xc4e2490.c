// FUN_0c4e2490 @ 0xc4e2490  (thumb)

void FUN_0c4e2490(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x12) {
    uVar1 = (**(code **)(iRam200eb688 + 0xc))();
    func_0x0c4c8a30();
    FUN_0c4ed77c(uVar1,*(undefined4 *)(param_1 + 0x3c));
    return;
  }
  if ((param_2 == 0x15) && (cRam20114c18 == '\0')) {
    FUN_0c7a0608(&UNK_0c5a2451,param_1);
    return;
  }
  return;
}


