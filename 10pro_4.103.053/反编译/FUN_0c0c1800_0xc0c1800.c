// FUN_0c0c1800 @ 0xc0c1800  (thumb)

undefined4 FUN_0c0c1800(int param_1)

{
  uint *puVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    puVar1 = (uint *)0x7ffa000;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    puVar1 = (uint *)0x7ffc000;
  }
  bVar2 = (*puVar1 & 1) == 0;
  if (bVar2) {
    puVar1[1] = 1;
  }
  if (bVar2) {
    *puVar1 = 1;
  }
  else {
    puVar1[0xe] = 1;
  }
  return 0;
}


