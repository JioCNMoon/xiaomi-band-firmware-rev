// FUN_0cb4c5ca @ 0xcb4c5ca  (thumb)

undefined4 FUN_0cb4c5ca(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uVar3 = 0;
  uStack_1c = param_4;
  uVar2 = 0x970a83d4;
  while (uVar2 != 0x6a556e4a) {
    if (uVar2 < 0x6a556e4b) {
      if (uVar2 == 0x53aa38c) {
        uVar2 = 0x6a556e4a;
        uVar3 = 0;
      }
      else if (uVar2 == 0x5b72bf42) {
        uVar3 = 1;
        uVar2 = 0x6a556e4a;
      }
    }
    else if (uVar2 == 0x970a83d4) {
      uVar1 = FUN_0cb4c470(param_1,param_2,&uStack_1c);
      uVar2 = 0x53aa38c;
      if ((uVar1 & 1) != 0) {
        uVar2 = 0x5b72bf42;
      }
    }
  }
  return uVar3;
}


