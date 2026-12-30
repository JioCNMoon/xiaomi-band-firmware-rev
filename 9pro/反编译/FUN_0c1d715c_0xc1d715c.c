// FUN_0c1d715c @ 0xc1d715c  (thumb)

uint FUN_0c1d715c(uint param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uStack_c;
  
  if (param_1 < 0x80) {
    return param_1;
  }
  bVar2 = (byte)param_1;
  if (param_1 < 0x800) {
    bVar3 = 0;
    bVar1 = bVar2 & 0x3f;
    bVar4 = (byte)((param_1 << 0x12) >> 0x18) | 0xc0;
  }
  else {
    if (0xffff < param_1) {
      if (0x10ffff < param_1) {
        return 0;
      }
      bVar4 = (byte)((param_1 << 6) >> 0x18) | 0xf0;
      bVar1 = (byte)((param_1 << 0xe) >> 0x1a);
      bVar3 = (byte)((param_1 << 0x14) >> 0x1a) | 0x80;
      bVar2 = bVar2 & 0x3f | 0x80;
      goto LAB_0c1d7180;
    }
    bVar1 = (byte)((param_1 << 0x14) >> 0x1a);
    bVar4 = (byte)((param_1 << 0xc) >> 0x18) | 0xe0;
    bVar3 = bVar2 & 0x3f | 0x80;
  }
  bVar2 = 0;
LAB_0c1d7180:
  uStack_c = CONCAT13(bVar2,CONCAT12(bVar3,CONCAT11(bVar1,bVar4))) | 0x8000;
  return uStack_c;
}


