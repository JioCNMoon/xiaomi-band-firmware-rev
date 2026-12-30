// FUN_0c9ab238 @ 0xc9ab238  (thumb)

undefined4 FUN_0c9ab238(uint param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (param_2 << 0x1f < 0) {
    if (sRam2013ede6 != 0) {
      piVar1 = (int *)func_0x0ca00c98(0x2013ede8);
      while (piVar1 != (int *)0x0) {
        if ((uint)*(ushort *)(*piVar1 + 0x10) == param_1 >> 0x10) {
          piVar2 = (int *)func_0x0ca00c98(piVar1 + 3);
          while (piVar2 != (int *)0x0) {
            if ((uint)*(ushort *)(*piVar2 + 0x14) == (param_1 & 0xffff)) {
              return 1;
            }
            piVar2 = (int *)func_0x0ca00fb8(piVar1 + 3);
          }
          break;
        }
        piVar1 = (int *)func_0x0ca00fb8(0x2013ede8);
      }
    }
  }
  if (param_2 << 0x1e < 0) {
    if (sRam2013edd6 != 0) {
      piVar1 = (int *)func_0x0ca00c98(0x2013edd8);
      while (piVar1 != (int *)0x0) {
        if ((uint)*(ushort *)(*piVar1 + 0x10) == param_1 >> 0x10) {
          piVar2 = (int *)func_0x0ca00c98(piVar1 + 3);
          while( true ) {
            if (piVar2 == (int *)0x0) {
              return 0;
            }
            if ((uint)*(ushort *)(*piVar2 + 0x14) == (param_1 & 0xffff)) break;
            piVar2 = (int *)func_0x0ca00fb8(piVar1 + 3);
          }
          return 1;
        }
        piVar1 = (int *)func_0x0ca00fb8(0x2013edd8);
      }
    }
  }
  return 0;
}


