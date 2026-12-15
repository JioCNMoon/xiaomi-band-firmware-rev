// FUN_0c2848a8 @ 0xc2848a8  (thumb)

undefined4 FUN_0c2848a8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x4c) = param_2;
  }
  return uVar1;
}


