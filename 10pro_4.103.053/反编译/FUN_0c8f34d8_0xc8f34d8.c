// FUN_0c8f34d8 @ 0xc8f34d8  (thumb)

int FUN_0c8f34d8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c20010c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce039e0,0x2cccf1c8);
  }
  else {
    uVar2 = FUN_0ca9d338(*(undefined4 *)(param_1 + 4));
    iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2ccd3280);
    if (iVar3 != 0) {
      uVar2 = FUN_0ca9d338(*(undefined4 *)(param_1 + 8));
      iVar3 = FUN_0c1ffaf8(uVar2,iVar1,0x2ccd3288);
      if (iVar3 != 0) {
        return iVar1;
      }
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce039e0,0x2ccabcf4);
    FUN_0c1feff0(iVar1);
  }
  return 0;
}


