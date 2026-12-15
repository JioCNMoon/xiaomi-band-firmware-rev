// FUN_0cb4c744 @ 0xcb4c744  (thumb)

undefined4 FUN_0cb4c744(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uStack_1c = 1;
  uVar3 = 0;
  uVar2 = 0x66104809;
  do {
    while( true ) {
      while (uVar2 == 0x66104809) {
        uVar1 = FUN_0cb4c470(param_1,param_2,&uStack_1c);
        uVar2 = 0x35fdab98;
        if ((uVar1 & 1) != 0) {
          uVar2 = 0x8adb819;
        }
      }
      if (0x66104809 < uVar2) break;
      if (uVar2 == 0x8adb819) {
        uVar2 = 0xdf00e727;
        uVar3 = 1;
      }
      else if (uVar2 == 0x35fdab98) {
        uVar3 = 0;
        uVar2 = 0xdf00e727;
      }
    }
  } while (uVar2 != 0xdf00e727);
  return uVar3;
}


