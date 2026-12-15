// FUN_0c284886 @ 0xc284886  (thumb)

undefined4 FUN_0c284886(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    uVar1 = FUN_0c2bcf8c(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    return 0;
  }
  return 0xffffffea;
}


