// FUN_0c491850 @ 0xc491850  (thumb)

void FUN_0c491850(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  char in_ZR;
  undefined4 uStack00000000;
  
  if (in_ZR == '\0') {
    unaff_r4 = 1;
  }
  uRam20111fb8 = (undefined1)unaff_r4;
  uStack00000000 = unaff_r4;
  FUN_0c130d20(6,0x2cbaa368,0x2cba8be0,0x2cd247d8);
  uVar1 = FUN_0c99b504();
  uRam20111fbc = uVar1;
  uVar2 = FUN_0c125c38(0x2cbaa38c);
  uStack00000000 = 0;
  widget_emoji_disable(uVar1,uVar2,1);
  widget12_emoji_update(uRam20111fbc,0x200d2654);
  FUN_0c99dc88(uRam20111fbc,4);
  FUN_0c99bcc8(uRam20111fbc);
  FUN_0c9a7288(uRam20111fbc,1);
  return;
}


