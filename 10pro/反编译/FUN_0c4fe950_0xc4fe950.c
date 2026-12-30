// FUN_0c4fe950 @ 0xc4fe950  (thumb)

undefined4 FUN_0c4fe950(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x1c);
  if (iRam201171c4 == 0) {
    uVar2 = FUN_0c4f7a58(uVar1,param_2,0x200d7fe4,10);
  }
  else {
    uVar2 = FUN_0c4f7a58(uVar1,param_2,0x200d7fc0,9);
  }
  if (0x3f < uVar2) {
    return 10;
  }
  if (uVar2 == 0x35) {
    return 1;
  }
  if (uVar2 < 0x36) {
    if (uVar2 - 0x11 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
    return uVar1;
  }
  if (uVar2 == 0x3c) {
    uVar1 = 10;
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}


