// get_magic_word @ 0xc396688  (thumb)

void get_magic_word(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0x24b) == '\0') {
    iVar1 = func_0x0c434c78(param_2,0x2c744a15);
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = func_0x0c434c78(param_2,0x2c744a0c);
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = func_0x0c434c78(param_2,0x2c682b52);
        if (iVar1 != 0) {
          return;
        }
        uVar2 = 3;
      }
    }
    *(undefined1 *)(param_1 + 0x24b) = uVar2;
  }
  return;
}


