// FUN_0cb1b464 @ 0xcb1b464  (thumb)

undefined4 FUN_0cb1b464(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *apuStack_60 [2];
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [36];
  
  apuStack_60[0] = auStack_38;
  apuStack_60[1] = auStack_58;
  iVar1 = FUN_0cb1a95e(param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0cb1a9e0(0x2ce92798,param_2);
    if (iVar1 == 1) {
      iVar1 = FUN_0cb1aa68(auStack_38,param_2,0x2ce92798);
      FUN_0cb1aa68(auStack_58,auStack_38,0x2ce92798);
      FUN_0cb1b334(param_1,0x2ce927b8,apuStack_60[iVar1 == 0],0,0x101);
      iVar1 = FUN_0cb1afd0(param_1);
      uVar2 = 1;
      if (iVar1 != 0) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


