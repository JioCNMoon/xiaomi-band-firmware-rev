// FUN_0c99e0cc @ 0xc99e0cc  (thumb)

void FUN_0c99e0cc(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x54);
  if (100 < (int)((uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f))) {
    if ((int)uVar1 < 0) {
      uVar2 = 0xffffff9c;
    }
    else {
      uVar2 = 100;
    }
    *(undefined4 *)(param_2 + 0x54) = uVar2;
  }
  return;
}


