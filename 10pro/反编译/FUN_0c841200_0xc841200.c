// FUN_0c841200 @ 0xc841200  (thumb)

int * FUN_0c841200(void)

{
  int iVar1;
  char *pcVar2;
  uint in_r3;
  uint uVar3;
  int *piVar4;
  uint unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int *piVar5;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while( true ) {
    if (!(bool)in_CY || (bool)in_ZR) {
      in_r3 = in_r3 - unaff_r8 * (in_r3 / unaff_r8);
    }
    if (unaff_r9 != in_r3) {
      return (int *)0x0;
    }
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return (int *)0x0;
    }
    in_r3 = unaff_r5[1];
    if (unaff_r4 == in_r3) break;
LAB_0c8411fe:
    in_CY = in_r3 <= unaff_r8;
    in_ZR = unaff_r8 == in_r3;
  }
LAB_0c841218:
  uVar3 = (uint)*(byte *)(unaff_r5 + 2);
  piVar5 = unaff_r5 + 2;
  if (-1 < (int)(uVar3 << 0x1f)) goto LAB_0c84128c;
  do {
    if ((piVar5[1] == unaff_r6) && (iVar1 = FUN_0c130b48(piVar5[2],*unaff_r7), iVar1 == 0)) {
LAB_0c8412b4:
      return unaff_r5 + 5;
    }
    while( true ) {
      unaff_r5 = (int *)*unaff_r5;
      if (unaff_r5 == (int *)0x0) {
        return (int *)0x0;
      }
      in_r3 = unaff_r5[1];
      if (unaff_r4 == in_r3) goto LAB_0c841218;
      if (unaff_r7[1] != 0) goto LAB_0c8411fe;
      do {
        if (unaff_r9 != (unaff_r10 & in_r3)) {
          return (int *)0x0;
        }
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
          return (int *)0x0;
        }
        in_r3 = unaff_r5[1];
      } while (unaff_r4 != in_r3);
      uVar3 = (uint)*(byte *)(unaff_r5 + 2);
      piVar5 = unaff_r5 + 2;
      if ((int)(uVar3 << 0x1f) < 0) break;
LAB_0c84128c:
      if (unaff_r6 == uVar3 >> 1) {
        if (unaff_r6 == 0) goto LAB_0c8412b4;
        pcVar2 = (char *)(*unaff_r7 + -1);
        piVar4 = piVar5;
        while( true ) {
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar2 = pcVar2 + 1;
          if (*(char *)piVar4 != *pcVar2) break;
          if ((char *)((int)piVar5 + ((uVar3 >> 1) - (int)piVar4)) == (char *)0x0)
          goto LAB_0c8412b4;
        }
      }
    }
  } while( true );
}


