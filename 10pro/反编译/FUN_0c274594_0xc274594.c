// FUN_0c274594 @ 0xc274594  (thumb)

undefined4 FUN_0c274594(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  pbRam201037a8 = (byte *)FUN_0c26a234(10);
  if (pbRam201037a8 == (byte *)0x0) {
    return 2;
  }
  piVar6 = *(int **)(pbRam201037a8 + 0x20);
  if (piVar6 != (int *)0x0) {
    iVar3 = *piVar6;
    piRam200c9c98 = piVar6;
    if (iVar3 == 0) {
      iRam201037a4 = 0;
    }
    else {
      do {
        iVar2 = 0x2cb85ac4;
        piVar5 = (int *)0x2ccf7ffc;
        while (iVar3 = FUN_0c2611c0(iVar2,iVar3), iVar3 == 0) {
          piVar5 = piVar5 + 2;
          iVar2 = *piVar5;
          if (iVar2 == 0) goto LAB_0c2745dc;
          iVar3 = *piVar6;
        }
        *(int *)piVar5[1] = *piVar6;
LAB_0c2745dc:
        piVar6 = piVar6 + 1;
        iVar3 = *piVar6;
      } while (iVar3 != 0);
      iRam201037a4 = (int)piVar6 - (int)piRam200c9c98 >> 2;
    }
  }
  pbVar1 = pbRam201037a8;
  if ((*pbRam201037a8 < 10) ||
     (piVar6 = *(int **)(pbRam201037a8 + 100), *(int **)(pbRam201037a8 + 100) == (int *)0x0)) {
    piVar6 = (int *)0x2ccf7e94;
    iVar3 = 0x2cb472ec;
    piVar5 = (int *)0x201036f8;
    do {
      while ((*(uint *)(pbVar1 + 0x10) & piVar6[2]) == 0) {
        piVar6 = piVar6 + 3;
        iVar3 = *piVar6;
        if (iVar3 == 0) goto LAB_0c274614;
      }
      piVar4 = piVar5 + 1;
      *piVar5 = iVar3;
      piVar6 = piVar6 + 3;
      iVar3 = *piVar6;
      piVar5 = piVar4;
    } while (iVar3 != 0);
LAB_0c274614:
    *piVar5 = 0;
    piVar6 = piRam200c9c8c;
  }
  piRam200c9c8c = piVar6;
  iVar3 = *piRam200c9c8c;
  piVar6 = piRam200c9c8c;
  do {
    if (iVar3 == 0) {
      return 0;
    }
    iVar2 = 0x2cb472ec;
    piVar5 = (int *)0x2ccf7e94;
    while (iVar3 = FUN_0c2611c0(iVar2,iVar3), iVar3 == 0) {
      piVar5 = piVar5 + 3;
      iVar2 = *piVar5;
      if (iVar2 == 0) goto LAB_0c274644;
      iVar3 = *piVar6;
    }
    if ((undefined1 *)piVar5[1] != (undefined1 *)0x0) {
      *(undefined1 *)piVar5[1] = 1;
    }
LAB_0c274644:
    piVar6 = piVar6 + 1;
    iVar3 = *piVar6;
  } while( true );
}


