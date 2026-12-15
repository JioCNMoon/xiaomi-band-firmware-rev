// FUN_0c8b9c0c @ 0xc8b9c0c  (thumb)

uint FUN_0c8b9c0c(void)

{
  uint uVar1;
  uint uVar2;
  int in_r3;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_0ca3dfe4(0x2ccc9008,0x91,0);
  fVar3 = *(float *)(in_r3 * 4 + 0x20116ff4);
  uVar2 = uVar1 & 7;
  if (uVar2 == 0) {
    return uVar1;
  }
  if ((int)((uint)(fVar3 < 0.0) << 0x1f) < 0) {
    uVar5 = FUN_0ca9d35c(fVar3);
    uVar1 = FUN_0ca4ef40(3,0,0x2ccc9390,0x2cc66bd0,0x2cdfcf20,uVar1,uVar5);
  }
  else {
    iVar4 = (int)fVar3;
    while( true ) {
      uVar2 = uVar2 - 1;
      if (uVar2 == 0) break;
      iVar4 = iVar4 / 10;
      if (iVar4 == 0) {
        return 0x66666667;
      }
    }
    uVar1 = iVar4 * 0x66666667;
  }
  return uVar1;
}


