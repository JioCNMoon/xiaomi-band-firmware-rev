// FUN_0c949bd8 @ 0xc949bd8  (thumb)

void FUN_0c949bd8(void)

{
  int iVar1;
  int *unaff_r5;
  int *piVar2;
  int unaff_r7;
  
  while (piVar2 = unaff_r5, unaff_r5 != (int *)0x0) {
    while( true ) {
      unaff_r5 = (int *)*piVar2;
      if (-1 < (int)((uint)*(byte *)(piVar2 + 5) << 0x1f)) break;
      FUN_0c688864(piVar2[7],piVar2[5] & 0xfffffffe);
      FUN_0c688864(piVar2,0x24);
      piVar2 = unaff_r5;
      if (unaff_r5 == (int *)0x0) goto LAB_0c949c00;
    }
    FUN_0c688864(piVar2,0x24);
  }
LAB_0c949c00:
  iVar1 = *(int *)(unaff_r7 + 4);
  *(undefined4 *)(unaff_r7 + 4) = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,*(int *)(unaff_r7 + 8) << 2);
  }
  return;
}


