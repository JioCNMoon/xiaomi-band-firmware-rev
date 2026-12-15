// FUN_0c86a7ac @ 0xc86a7ac  (thumb)

undefined4 FUN_0c86a7ac(uint param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (param_2 << 0x1f < 0) {
    if (sRam2011689a != 0) {
      piVar1 = (int *)func_0x0c597308(0x2011689c);
      while (piVar1 != (int *)0x0) {
        if ((uint)*(ushort *)(*piVar1 + 0x14) == param_1 >> 0x10) {
          piVar2 = (int *)func_0x0c597308(piVar1 + 3);
          while (piVar2 != (int *)0x0) {
            if ((uint)*(ushort *)(*piVar2 + 0x14) == (param_1 & 0xffff)) {
              return 1;
            }
            piVar2 = (int *)func_0x0c597628(piVar1 + 3);
          }
          break;
        }
        piVar1 = (int *)func_0x0c597628(0x2011689c);
      }
    }
  }
  if (param_2 << 0x1e < 0) {
    if (sRam2011688a != 0) {
      piVar1 = (int *)func_0x0c597308(0x2011688c);
      while (piVar1 != (int *)0x0) {
        if ((uint)*(ushort *)(*piVar1 + 0x14) == param_1 >> 0x10) {
          piVar2 = (int *)func_0x0c597308(piVar1 + 3);
          while( true ) {
            if (piVar2 == (int *)0x0) {
              return 0;
            }
            if ((uint)*(ushort *)(*piVar2 + 0x14) == (param_1 & 0xffff)) break;
            piVar2 = (int *)func_0x0c597628(piVar1 + 3);
          }
          return 1;
        }
        piVar1 = (int *)func_0x0c597628(0x2011688c);
      }
    }
  }
  return 0;
}


