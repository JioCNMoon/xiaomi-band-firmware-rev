// FUN_0c4ac8e0 @ 0xc4ac8e0  (thumb)

undefined4 FUN_0c4ac8e0(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0x7ffa000;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    iVar1 = 0x7ffc000;
  }
  *(undefined4 *)(iVar1 + 0x34) = 1;
  return 0;
}


