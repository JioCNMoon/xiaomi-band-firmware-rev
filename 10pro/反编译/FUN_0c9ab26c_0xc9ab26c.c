// FUN_0c9ab26c @ 0xc9ab26c  (thumb)

undefined4 FUN_0c9ab26c(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  
  if (param_1 != 0) {
    do {
      if (*(ushort *)(*param_2 + 0x10) == unaff_r4) {
        piVar1 = (int *)func_0x0ca00c98(param_2 + 3);
        while (piVar1 != (int *)0x0) {
          if (*(ushort *)(*piVar1 + 0x14) == unaff_r8) {
            return 1;
          }
          piVar1 = (int *)func_0x0ca00fb8(param_2 + 3);
        }
        break;
      }
      param_2 = (int *)func_0x0ca00fb8(unaff_r9 + 4);
    } while (param_2 != (int *)0x0);
  }
  if (unaff_r6 << 0x1e < 0) {
    if (sRam2013edd6 != 0) {
      piVar1 = (int *)func_0x0ca00c98(0x2013edd8);
      while (piVar1 != (int *)0x0) {
        if ((uint)*(ushort *)(*piVar1 + 0x10) == unaff_r5 >> 0x10) {
          piVar2 = (int *)func_0x0ca00c98(piVar1 + 3);
          while( true ) {
            if (piVar2 == (int *)0x0) {
              return 0;
            }
            if ((uint)*(ushort *)(*piVar2 + 0x14) == (unaff_r5 & 0xffff)) break;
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


