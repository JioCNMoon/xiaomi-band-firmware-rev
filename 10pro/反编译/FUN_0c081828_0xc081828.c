// FUN_0c081828 @ 0xc081828  (thumb)

undefined4 FUN_0c081828(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 4) == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 0x70);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


