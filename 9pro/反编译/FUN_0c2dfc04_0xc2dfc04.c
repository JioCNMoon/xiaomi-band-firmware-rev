// FUN_0c2dfc04 @ 0xc2dfc04  (thumb)

void FUN_0c2dfc04(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == 0xff) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    if ((*(byte *)(param_1 + 8) & 0x7f) == 2) {
      FUN_0c1c2f4a(uVar1,0x66,0);
    }
    else {
      FUN_0c1c2f4a(uVar1,0xff,0);
      FUN_0c1c2f3a(uVar1,0xffffffff,0);
      FUN_0c2dfb60(0xc);
    }
  }
  return;
}


