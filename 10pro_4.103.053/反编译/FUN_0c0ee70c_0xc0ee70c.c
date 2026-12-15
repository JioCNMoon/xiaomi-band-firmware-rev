// FUN_0c0ee70c @ 0xc0ee70c  (thumb)

undefined4 FUN_0c0ee70c(int param_1)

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


