// FUN_0c40585c @ 0xc40585c  (thumb)

undefined8 FUN_0c40585c(void)

{
  char cVar1;
  int unaff_r4;
  float fVar2;
  float in_s15;
  float unaff_s16;
  undefined4 uStack00000000;
  undefined4 in_stack_00000014;
  
  fVar2 = *(float *)(unaff_r4 + 0x1d4);
  if (-1 < (int)((uint)(fVar2 < 1.5) << 0x1f)) {
    fVar2 = 1.5;
  }
  if (-1 < (int)((uint)(in_s15 < unaff_s16 * fVar2) << 0x1f)) {
    in_s15 = unaff_s16 * fVar2;
  }
  *(float *)(unaff_r4 + 0x1d0) = in_s15;
  *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + in_s15;
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar1 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar1 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar1;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  uStack00000000 = in_stack_00000014;
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


