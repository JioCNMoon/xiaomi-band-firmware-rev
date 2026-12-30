// FUN_0c652ab0 @ 0xc652ab0  (thumb)

int FUN_0c652ab0(void)

{
  undefined4 uVar1;
  int iVar2;
  byte unaff_r8;
  byte unaff_00000041;
  byte unaff_00000042;
  byte unaff_00000043;
  int aiStack_18 [3];
  
  uVar1 = FUN_0c64b180();
  iVar2 = FUN_0c2f07a4(uVar1,0x20126eac,0x200dfb78);
  if (iVar2 != 0) {
    aiStack_18[0] = iVar2;
    FUN_0c130d20(3,0x2cc12730,0x2cc10980,0x2cd4ba60);
    return iVar2;
  }
  if (iRam20126ea0 == 0) {
    iRam20126ea0 = report_screen_on_count_power_event(0x88);
    if (iRam20126ea0 == 0) {
      FUN_0c124180(0x2cc168e8,0xd1,0);
      Absolute((uint)unaff_r8 - ((uint)aiStack_18 & 0xff));
      Absolute((uint)unaff_00000041 - ((uint)aiStack_18 >> 8 & 0xff));
      Absolute((uint)unaff_00000042 - ((uint)aiStack_18 >> 0x10 & 0xff));
      Absolute((uint)unaff_00000043 - ((uint)aiStack_18 >> 0x18));
      Absolute(0x12 - ((uint)aiStack_18 & 0xff));
      Absolute(-((uint)aiStack_18 >> 8 & 0xff));
      Absolute(-((uint)aiStack_18 >> 0x10 & 0xff));
      Absolute(-((uint)aiStack_18 >> 0x18));
      if (iRam20126eac != 0) {
        iVar2 = FUN_0c2f0884();
        return iVar2;
      }
      return -1;
    }
    uVar1 = FUN_0c641480();
    FUN_0c223994(uVar1,iRam20126ea0);
  }
  iVar2 = FUN_0c2f0970(iRam20126eac,0x200dfb70);
  return iVar2;
}


