// FUN_0c147acc @ 0xc147acc  (thumb)

undefined4 FUN_0c147acc(int param_1)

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


