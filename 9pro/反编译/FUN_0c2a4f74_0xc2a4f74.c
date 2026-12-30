// FUN_0c2a4f74 @ 0xc2a4f74  (thumb)

undefined4 FUN_0c2a4f74(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_2 + 8) == '6') {
    if ((*(uint *)(iRam200cf19c + 0x54) & 0xfffffffd) == 1) {
      FUN_0c1c2cf2(uRam200cf1a4);
      FUN_0c2a312c();
      FUN_0c2a4d74();
    }
    else {
      if (*(uint *)(iRam200cf19c + 0x54) != 4) goto LAB_0c2a4fb6;
      FUN_0c1c2cf2(uRam200cf1a4);
      FUN_0c2a312c();
      FUN_0c2a3ea0();
    }
    uVar1 = 1;
  }
  else {
LAB_0c2a4fb6:
    uVar1 = 0;
  }
  return uVar1;
}


