// FUN_0c0d1338 @ 0xc0d1338  (thumb)

uint FUN_0c0d1338(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  
  if (iRam200ec1f4 == 0) {
    connected(1,0xffffffff,0x303);
    uVar1 = 0xffffffff;
  }
  else if ((param_1 - 10 < 0x21) && (param_2 - 10 < 0x21)) {
    uVar1 = (uint)*(byte *)(iRam200ec1f4 + 0x5f6);
    if (param_2 + 1 < param_1) {
      bVar2 = param_1 * uVar1 >> 8 <= param_2;
    }
    else {
      if (param_2 <= param_1 + 1) {
        return 1;
      }
      if (param_3 < 3) {
        uVar1 = uVar1 + 10;
      }
      bVar2 = param_2 * uVar1 >> 8 <= param_1;
    }
    uVar1 = (uint)bVar2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


