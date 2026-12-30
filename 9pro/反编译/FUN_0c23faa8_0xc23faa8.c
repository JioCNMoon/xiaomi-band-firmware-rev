// FUN_0c23faa8 @ 0xc23faa8  (thumb)

void FUN_0c23faa8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200cc174;
  if (param_2 == 0x12) {
    uVar2 = FUN_0c0645e0(0x2c6a8dc2);
    FUN_0c1f01be(uVar1,uVar2);
    if (*(int *)(iRam200cc170 + 0x1c) << 0x1f < 0) {
      if (*(int *)(iRam200cc158 + 0x1c) << 0x1f < 0) {
        if (-1 < *(int *)(iRam200cc128 + 0x1c) << 0x1f) {
          if (cRam200cbf07 == '\0') {
            FUN_0c433290();
          }
          else if (cRam200cbf07 == '\x01') {
            FUN_0c433170();
          }
          else if (cRam200cbf07 == '\x02') {
            FUN_0c433358();
          }
        }
      }
      else {
        FUN_0c4395dc();
      }
    }
    else {
      FUN_0c4340d0();
    }
  }
  return;
}


