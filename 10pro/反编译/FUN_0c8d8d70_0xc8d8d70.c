// FUN_0c8d8d70 @ 0xc8d8d70  (thumb)

void FUN_0c8d8d70(void)

{
  int iVar1;
  int *unaff_r4;
  int *piVar2;
  int unaff_r7;
  
  do {
    piVar2 = (int *)*unaff_r4;
    if ((int)((uint)*(byte *)(unaff_r4 + 5) << 0x1f) < 0) {
      FUN_0c688864(unaff_r4[7],unaff_r4[5] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x24);
    }
    else {
      FUN_0c688864(unaff_r4,0x24);
    }
    unaff_r4 = piVar2;
  } while (piVar2 != (int *)0x0);
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


