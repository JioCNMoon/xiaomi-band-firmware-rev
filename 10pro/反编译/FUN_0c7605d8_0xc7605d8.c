// FUN_0c7605d8 @ 0xc7605d8  (thumb)

void FUN_0c7605d8(void)

{
  int *piVar1;
  short sVar2;
  int *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  
code_r0x0c7605d8:
  for (unaff_r6 = FUN_0c75ed34(unaff_r6,(short)unaff_r4[1]); unaff_r6 != 0;
      unaff_r6 = FUN_0c75ed34(unaff_r6,(short)unaff_r4[1])) {
    if (*(char *)(unaff_r6 + 9) != '\x03') goto code_r0x0c7605d8;
    FUN_0c75f6d4();
  }
  sVar2 = (short)unaff_r4[1];
  piVar1 = *(int **)(*(int *)*unaff_r5 + 0x20);
  do {
    if (piVar1 == (int *)0x0) {
      status_init();
      return;
    }
    if ((((short)piVar1[1] == sVar2) && (*piVar1 == *unaff_r4)) &&
       ((char)piVar1[2] == *(char *)((int)unaff_r4 + 6))) {
      if (2 < *(byte *)((int)piVar1 + 9) - 0x75) break;
      *(undefined2 *)(piVar1 + 5) = 0xffff;
      sVar2 = (short)unaff_r4[1];
    }
    piVar1 = (int *)piVar1[-1];
  } while( true );
  FUN_0c7601c8(piVar1,0,0,0xc4);
  unaff_r6 = 0;
  goto code_r0x0c7605d8;
}


