// FUN_0c3959b0 @ 0xc3959b0  (thumb)

uint FUN_0c3959b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = uRam2010348c;
  uVar1 = uRam2010348c;
  if (uRam2010348c < 2) {
    do {
      uVar2 = uRam2010348c;
      if (uVar1 != 1) {
        bVar3 = uRam2010348c == 0;
        if (bVar3) {
          uRam2010348c = 1;
          param_3 = 0;
        }
        if (bVar3 && param_3 == 0) {
          FUN_0c395bdc(0x20103490);
          uRam2010348c = 0x20103490;
          return 0x20103490;
        }
      }
      uVar1 = uVar2;
    } while (uVar2 < 2);
  }
  return uVar2;
}


