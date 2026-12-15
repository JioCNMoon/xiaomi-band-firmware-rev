// FUN_0c3ef04e @ 0xc3ef04e  (thumb)

void FUN_0c3ef04e(void)

{
  int *unaff_r4;
  int *piVar1;
  int *unaff_r6;
  int unaff_r7;
  int iVar2;
  
  do {
    piVar1 = unaff_r4 + 1;
    iVar2 = *unaff_r4;
    FUN_0c9c303c();
    if (*(int *)(iVar2 + 0x14) < 0) {
      FUN_0c9c303c();
    }
    else {
      FUN_0c4ad018(unaff_r7 + 4);
      FUN_0c9c25bc();
      if ((int)((uint)*(byte *)(unaff_r7 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
      }
    }
    unaff_r4 = piVar1;
  } while (unaff_r6 != piVar1);
  return;
}


