// FUN_0c227104 @ 0xc227104  (thumb)

undefined4 FUN_0c227104(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 != 0) {
    uVar1 = FUN_0c25fd30(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    return 0;
  }
  return 0xffffffea;
}


