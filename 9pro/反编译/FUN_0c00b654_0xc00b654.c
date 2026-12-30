// FUN_0c00b654 @ 0xc00b654  (thumb)

undefined4 FUN_0c00b654(int param_1)

{
  uint *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (uint *)0x7ffa000;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    puVar1 = (uint *)0x7ffc000;
  }
  *puVar1 = *puVar1 & 0xfffffffd;
  return 0;
}


