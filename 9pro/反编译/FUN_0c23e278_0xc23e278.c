//  @ 0xc23e278  (thumb)

void FUN_0c23e278(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0xc) == 0xff) {
    uVar1 = *(undefined4 *)(param_1 + 4);
    if ((*(byte *)(param_1 + 8) & 0x7f) == 2) {
      func_0x0c1c2f4a(uVar1,0x66,0);
    }
    else {
      func_0x0c1c2f4a(uVar1,0xff,0);
      func_0x0c1c2f3a(uVar1,0xffffffff,0);
      uVar1 = func_0x0c2364dc();
      FUN_0c23de78(0xc,uVar1,0);
    }
  }
  return;
}


