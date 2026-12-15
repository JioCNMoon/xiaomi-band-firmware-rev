// find_exist_heap @ 0xc9da3d9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 find_exist_heap(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = func_0x0cbbafb0();
  if (uVar1 < 8) {
    uVar2 = *(undefined4 *)(_DAT_0c9da3ec + uVar1 * 4);
  }
  else {
    uVar2 = 0x20;
  }
  return uVar2;
}


