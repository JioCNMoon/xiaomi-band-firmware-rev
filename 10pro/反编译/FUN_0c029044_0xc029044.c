// FUN_0c029044 @ 0xc029044  (thumb)

undefined4 FUN_0c029044(int param_1)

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
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) | 0x10;
  return 0;
}


