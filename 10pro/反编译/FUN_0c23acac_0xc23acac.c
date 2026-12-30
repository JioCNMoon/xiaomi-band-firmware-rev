// FUN_0c23acac @ 0xc23acac  (thumb)

undefined4 FUN_0c23acac(void)

{
  int *piVar1;
  int iVar2;
  code *unaff_r4;
  int unaff_r5;
  undefined4 uVar3;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar4;
  int *unaff_r11;
  
  do {
    iVar2 = (*unaff_r4)();
    iVar4 = unaff_r10;
    if ((((iVar2 == 0) && (iVar2 = *(int *)(unaff_r7 + 0x1c), -1 < iVar2)) &&
        (iVar4 = iVar2, -1 < unaff_r10)) && (iVar4 = unaff_r10, iVar2 <= unaff_r10)) {
      iVar4 = iVar2;
    }
    do {
      if (unaff_r9 == unaff_r8) {
        *unaff_r6 = iVar4;
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
        if (((unaff_r5 != 0) && ((int)((uint)*(byte *)(unaff_r5 + 0x65e) << 0x1c) < 0)) &&
           (0 < *(int *)(*unaff_r11 + 8))) {
          FUN_0c23f8c4();
        }
        return uVar3;
      }
      unaff_r9 = unaff_r9 + 1;
    } while ((*unaff_r9 == 0) || (piVar1 = *(int **)(*unaff_r9 + 0x10), piVar1 == (int *)0x0));
    unaff_r4 = *(code **)(*piVar1 + 0x38);
    unaff_r10 = iVar4;
  } while( true );
}


