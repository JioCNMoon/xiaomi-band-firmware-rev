//  @ 0xc23faa8  (thumb)

void FUN_0c23faa8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = uRam200cc174;
  if (param_2 == 0x12) {
    uVar2 = func_0x0c0645e0(0x2c6a8dc2);
    func_0x0c1f01be(uVar1,uVar2);
    if (*(int *)(iRam200cc170 + 0x1c) << 0x1f < 0) {
      if (*(int *)(iRam200cc158 + 0x1c) << 0x1f < 0) {
        if (-1 < *(int *)(iRam200cc128 + 0x1c) << 0x1f) {
          if (cRam200cbf07 == '\0') {
            func_0x0c433290();
          }
          else if (cRam200cbf07 == '\x01') {
            func_0x0c433170();
          }
          else if (cRam200cbf07 == '\x02') {
            func_0x0c433358();
          }
        }
      }
      else {
        func_0x0c4395dc();
      }
    }
    else {
      func_0x0c4340d0();
    }
  }
  return;
}


