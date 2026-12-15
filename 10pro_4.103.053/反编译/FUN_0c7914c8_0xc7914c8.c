// FUN_0c7914c8 @ 0xc7914c8  (thumb)

void FUN_0c7914c8(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95478,0x2cc946f0,0x2cde0cd0);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc95490,0x2cc946f0,0x2cde0cd0);
  }
  else {
    if (*(undefined1 **)(param_1 + 0x114) == (undefined1 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc954a8,0x2cc946f0,0x2cde0cd0);
      return;
    }
    uVar1 = **(undefined1 **)(param_1 + 0x114);
    *(undefined1 *)(param_2 + 8) = uVar1;
    FUN_0ca4ef40(6,0,0x2cc954c4,0x2cc946f0,0x2cde0cd0,uVar1);
  }
  return;
}


