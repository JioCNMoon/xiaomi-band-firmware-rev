// FUN_0c3955a4 @ 0xc3955a4  (thumb)

uint FUN_0c3955a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = uRam2010346c;
  uVar1 = uRam2010346c;
  if (uRam2010346c < 2) {
    do {
      uVar2 = uRam2010346c;
      if (uVar1 != 1) {
        bVar3 = uRam2010346c == 0;
        if (bVar3) {
          uRam2010346c = 1;
          param_3 = 0;
        }
        if (bVar3 && param_3 == 0) {
          FUN_0c395bdc(0x20103470);
          uRam2010346c = 0x20103470;
          return 0x20103470;
        }
      }
      uVar1 = uVar2;
    } while (uVar2 < 2);
  }
  return uVar2;
}


