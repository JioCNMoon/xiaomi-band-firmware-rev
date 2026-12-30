// FUN_0c26afd8 @ 0xc26afd8  (thumb)

void FUN_0c26afd8(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x12) {
    uVar1 = (**(code **)(iRam200a1d40 + 0xc))();
    isStatic(uVar1,*(undefined4 *)(param_1 + 0x38));
  }
  else if (param_2 == 0x15) {
    reduce_brightness(&UNK_0c2ea961,0);
  }
  return;
}


