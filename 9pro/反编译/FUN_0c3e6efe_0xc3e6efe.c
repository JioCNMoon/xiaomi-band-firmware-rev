// FUN_0c3e6efe @ 0xc3e6efe  (thumb)

undefined4 FUN_0c3e6efe(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    if (*(char *)(*(int *)(param_1 + 0x14) + 0x21) == '\0') {
      FUN_0c3e6eba();
    }
    else {
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


