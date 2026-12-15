// FUN_0c94e350 @ 0xc94e350  (thumb)

uint FUN_0c94e350(int param_1)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *(char *)(param_1 + 0x60);
  if (cVar1 != '\x02') {
    if (cVar1 == '\x03') {
      uVar2 = FUN_0c94e2c0(param_1,0xf,4);
      uVar2 = uVar2 & (int)uVar2 >> 0x1f;
    }
    else {
      if (cVar1 == '\x01') goto LAB_0c94e384;
      uVar2 = 0xffffffea;
    }
    FUN_0ca4ef40(3,0,0x2cce83a4,0x2ce0d304,0x2cbd6c54,cVar1);
    return uVar2;
  }
LAB_0c94e384:
  uVar2 = FUN_0c94e2c0(param_1,0xf,cVar1,cVar1);
  return uVar2 & (int)uVar2 >> 0x1f;
}


