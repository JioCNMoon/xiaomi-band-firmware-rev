// FUN_0c0802d4 @ 0xc0802d4  (thumb)

undefined4 FUN_0c0802d4(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 4) == '\x04') {
    uVar1 = *(undefined4 *)(param_1 + 0x70);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


