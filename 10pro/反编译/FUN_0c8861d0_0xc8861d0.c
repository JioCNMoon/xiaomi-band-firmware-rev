// FUN_0c8861d0 @ 0xc8861d0  (thumb)

char FUN_0c8861d0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  int *piVar5;
  uint unaff_r10;
  uint unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while( true ) {
    if (!(bool)in_CY || (bool)in_ZR) {
      param_4 = param_4 - unaff_r6 * param_3;
    }
    if (unaff_r10 != param_4) {
      return '\0';
    }
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return '\0';
    }
    param_4 = unaff_r5[1];
    if (unaff_r4 == param_4) break;
LAB_0c8861c8:
    in_CY = param_4 <= unaff_r6;
    in_ZR = unaff_r6 == param_4;
    if (!(bool)in_CY || (bool)in_ZR) {
      param_3 = param_4 / unaff_r6;
    }
  }
LAB_0c8861e2:
  uVar3 = (uint)*(byte *)(unaff_r5 + 2);
  piVar5 = unaff_r5 + 2;
  if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c88625a;
  do {
    if ((piVar5[1] == unaff_r8) && (iVar1 = FUN_0c130b48(piVar5[2],*unaff_r7), iVar1 == 0)) {
LAB_0c886286:
      return (char)piVar5[3];
    }
    while( true ) {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return '\0';
      }
      param_4 = unaff_r5[1];
      if (unaff_r4 == param_4) goto LAB_0c8861e2;
      param_3 = unaff_r7[1];
      if (param_3 != 0) goto LAB_0c8861c8;
      do {
        if (unaff_r10 != (unaff_r11 & param_4)) {
          return '\0';
        }
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
          return '\0';
        }
        param_4 = unaff_r5[1];
      } while (unaff_r4 != param_4);
      uVar3 = (uint)*(byte *)(unaff_r5 + 2);
      piVar5 = unaff_r5 + 2;
      if ((int)(uVar3 << 0x1f) < 0) break;
LAB_0c88625a:
      if (unaff_r8 == uVar3 >> 1) {
        if (unaff_r8 == 0) goto LAB_0c886286;
        pcVar2 = (char *)(*unaff_r7 + -1);
        piVar4 = piVar5;
        while( true ) {
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar2 = pcVar2 + 1;
          if (*(char *)piVar4 != *pcVar2) break;
          if ((char *)((int)piVar5 + ((uVar3 >> 1) - (int)piVar4)) == (char *)0x0)
          goto LAB_0c886286;
        }
      }
    }
  } while( true );
}


