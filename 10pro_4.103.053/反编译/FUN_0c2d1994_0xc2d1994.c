// FUN_0c2d1994 @ 0xc2d1994  (thumb)

undefined4 FUN_0c2d1994(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  pbRam20101970 = (byte *)FUN_0c2c74c8(10);
  if (pbRam20101970 == (byte *)0x0) {
    return 2;
  }
  piVar6 = *(int **)(pbRam20101970 + 0x20);
  if (piVar6 != (int *)0x0) {
    iVar3 = *piVar6;
    piRam200d31dc = piVar6;
    if (iVar3 == 0) {
      iRam2010196c = 0;
    }
    else {
      do {
        iVar2 = 0x2ccd7ec8;
        piVar5 = (int *)0x2cd98fe0;
        while (iVar3 = FUN_0c2be414(iVar2,iVar3), iVar3 == 0) {
          piVar5 = piVar5 + 2;
          iVar2 = *piVar5;
          if (iVar2 == 0) goto LAB_0c2d19dc;
          iVar3 = *piVar6;
        }
        *(int *)piVar5[1] = *piVar6;
LAB_0c2d19dc:
        piVar6 = piVar6 + 1;
        iVar3 = *piVar6;
      } while (iVar3 != 0);
      iRam2010196c = (int)piVar6 - (int)piRam200d31dc >> 2;
    }
  }
  pbVar1 = pbRam20101970;
  if ((*pbRam20101970 < 10) ||
     (piVar6 = *(int **)(pbRam20101970 + 100), *(int **)(pbRam20101970 + 100) == (int *)0x0)) {
    piVar6 = (int *)0x2cd98e78;
    iVar3 = 0x2cbee9c4;
    piVar5 = (int *)0x201018c0;
    do {
      while ((*(uint *)(pbVar1 + 0x10) & piVar6[2]) == 0) {
        piVar6 = piVar6 + 3;
        iVar3 = *piVar6;
        if (iVar3 == 0) goto LAB_0c2d1a14;
      }
      piVar4 = piVar5 + 1;
      *piVar5 = iVar3;
      piVar6 = piVar6 + 3;
      iVar3 = *piVar6;
      piVar5 = piVar4;
    } while (iVar3 != 0);
LAB_0c2d1a14:
    *piVar5 = 0;
    piVar6 = piRam200d31d0;
  }
  piRam200d31d0 = piVar6;
  iVar3 = *piRam200d31d0;
  piVar6 = piRam200d31d0;
  do {
    if (iVar3 == 0) {
      return 0;
    }
    iVar2 = 0x2cbee9c4;
    piVar5 = (int *)0x2cd98e78;
    while (iVar3 = FUN_0c2be414(iVar2,iVar3), iVar3 == 0) {
      piVar5 = piVar5 + 3;
      iVar2 = *piVar5;
      if (iVar2 == 0) goto LAB_0c2d1a44;
      iVar3 = *piVar6;
    }
    if ((undefined1 *)piVar5[1] != (undefined1 *)0x0) {
      *(undefined1 *)piVar5[1] = 1;
    }
LAB_0c2d1a44:
    piVar6 = piVar6 + 1;
    iVar3 = *piVar6;
  } while( true );
}


