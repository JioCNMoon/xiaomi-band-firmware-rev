// FUN_0c31fe58 @ 0xc31fe58  (thumb)

void FUN_0c31fe58(uint param_1)

{
  undefined4 uVar1;
  uint uStack00000010;
  undefined1 uStack00000014;
  
  if (cRam20105509 == '\0') {
    if ((((cRam201054fc == 'G') && (cRam201054fd == '\x02')) && (cRam201054fe == ' ')) &&
       (param_1 == 0x1d)) {
      param_1 = 0x1c;
    }
  }
  else if (cRam201054fe == 'P') {
    uStack00000014 = 0;
    uStack00000010 = param_1 & 0xff;
    FUN_0c172578(0x55,1,&stack0x00000010);
    if (cRam2010550a != '\0') {
      return;
    }
    uVar1 = 0x55;
    goto LAB_0c31fec4;
  }
  uStack00000014 = 0;
  uStack00000010 = param_1 & 0xff;
  FUN_0c172578(0x51,1,&stack0x00000010);
  if (cRam2010550a != '\0') {
    return;
  }
  uVar1 = 0x51;
LAB_0c31fec4:
  FUN_0c130d20(7,0x2cb5fc2c,uVar1,1);
  return;
}


