// FUN_0c8f9ff0 @ 0xc8f9ff0  (thumb)

void FUN_0c8f9ff0(void)

{
  int iVar1;
  int *in_r3;
  int *piVar2;
  int *unaff_r4;
  int *unaff_r6;
  
  piVar2 = in_r3 + 2;
  in_r3 = (int *)*in_r3;
  if ((int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f) < 0) goto LAB_0c8fa012;
  while (FUN_0c688864(unaff_r4,0x18), unaff_r4 = in_r3, in_r3 != (int *)0x0) {
    while( true ) {
      piVar2 = unaff_r4 + 2;
      in_r3 = (int *)*unaff_r4;
      if (-1 < (int)((uint)*(byte *)(unaff_r4 + 2) << 0x1f)) break;
LAB_0c8fa012:
      FUN_0c688864(piVar2[2],unaff_r4[2] & 0xfffffffe);
      FUN_0c688864(unaff_r4,0x18);
      unaff_r4 = in_r3;
      if (in_r3 == (int *)0x0) goto LAB_0c8fa02a;
    }
  }
LAB_0c8fa02a:
  iVar1 = *unaff_r6;
  *unaff_r6 = 0;
  if (iVar1 != 0) {
    FUN_0c688864(iVar1,unaff_r6[1] << 2);
  }
  return;
}


