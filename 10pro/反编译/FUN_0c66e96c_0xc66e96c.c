// FUN_0c66e96c @ 0xc66e96c  (thumb)

void FUN_0c66e96c(void)

{
  ushort uVar1;
  
  subscribe_voice_onoff_uorb();
  uVar1 = uRam20128624 & 4;
  if ((uRam20128624 & 4) != 0) {
    FUN_0c66c7d8(7);
    (**(code **)(iRam201287f8 + 0xc))();
    return;
  }
  FUN_0c66c7d8(7);
  (**(code **)(iRam201287f8 + 0xc))();
  FUN_0c660fd0(uVar1,uVar1);
  FUN_0c660fd0(1,uVar1);
  FUN_0c660fd0(2,uVar1);
  return;
}


