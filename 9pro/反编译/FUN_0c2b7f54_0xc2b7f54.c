// FUN_0c2b7f54 @ 0xc2b7f54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2b7f54(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int *unaff_r5;
  char *unaff_r7;
  int unaff_r9;
  
  FUN_0c06b0e8(param_1,param_2,0x2c6d6092,0x2c6d7161);
  iVar1 = *unaff_r5;
  check_support_language
            (*(undefined4 *)(iVar1 + 4),0x2c6bc2c8,*(undefined4 *)(iVar1 + 0x3c),
             *(undefined4 *)(iVar1 + 0x38));
  unaff_r7[0] = '\0';
  unaff_r7[1] = '\0';
  unaff_r7[2] = '\0';
  FUN_0c46f098();
  uVar2 = FUN_0c1bf09c();
  FUN_0c1f0074(uVar2,0,0);
  FUN_0c1c2f3a(uVar2,0xff222222,0);
  FUN_0c1baf58(uVar2,0x128,0x27d1);
  FUN_0c1c2faa(uVar2,0,0);
  compass_test(uVar2,1);
  nuttx_audio_decode_open(uVar2,0x10);
  watch_sport_swim_outdoor(uVar2);
  uVar3 = FUN_0c0645e0(0x2c6d68c1);
  FUN_0c473250(uVar2,0xff444aee,0,uVar3);
  uVar3 = FUN_0c0645e0(0x2c6d68de);
  FUN_0c473250(uVar2,0xff3083fc,1,uVar3);
  if ((cRam200c8ac8 == '\x01') || (*unaff_r7 != '\0')) {
    uVar3 = FUN_0c0645e0(0x2c6d68fc);
    FUN_0c473250(uVar2,0xff47beff,2,uVar3);
  }
  if (*(char *)(unaff_r9 + 0x5a6) != '\0') {
    uVar3 = FUN_0c0645e0(0x2c6d60e6);
    FUN_0c473250(uVar2,0xffff763b,3,uVar3);
  }
  FUN_0c06b0e8(6,0x2c6d3551,_FUN_0c2b8068,0x2c6d71b7);
  FUN_0c06b0e8(6,0x2c6d3569,_FUN_0c2b8068,0x2c6d71b7);
  FUN_0c06b0e8(6,0x2c6d60f5,0x2c6af358,0x2c6d71b7);
  if (((cRam200c8ac8 == '\x01') || (cRam200c9319 == '\x01')) || (*(char *)(unaff_r4 + 0x10) != '\0')
     ) {
    FUN_0c4730c0(uVar2,5);
  }
  FUN_0c06b0e8(6,0x2c6d610c,0x2c6af358,0x2c6d71b7);
  if (((cRam200c8ac8 == '\x01') || (cRam200c9315 == '\x01')) || (*(char *)(unaff_r4 + 0x11) != '\0')
     ) {
    FUN_0c4730c0(uVar2,4);
  }
  return;
}


