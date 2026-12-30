// FUN_0c405810 @ 0xc405810  (thumb)

undefined8 FUN_0c405810(void)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int in_fpscr;
  float fVar4;
  float in_s15;
  float unaff_s16;
  undefined4 uStack00000000;
  undefined4 in_stack_00000014;
  
  if ((in_fpscr < 0) &&
     (fVar4 = *(float *)(unaff_r6 + 0x18), fVar4 != 0.4 && fVar4 < 0.4 == NAN(fVar4))) {
    fVar4 = *(float *)(unaff_r4 + 0x1d4);
  }
  else {
    uVar3 = *(uint *)(unaff_r4 + 0x80);
    if ((uVar3 != 0 || *(int *)(unaff_r4 + 0x84) != 0) &&
       ((uVar1 = unaff_r7 - *(int *)(unaff_r4 + 0x84),
        uVar1 != unaff_r5 < uVar3 || uVar1 - (unaff_r5 < uVar3) < (uint)(5000 < unaff_r5 - uVar3) &&
        ((int)((uint)(*(float *)(unaff_r6 + 0x18) < 0.3) << 0x1f) < 0)))) {
      in_s15 = 0.0;
      goto LAB_0c4057ee;
    }
    fVar4 = *(float *)(unaff_r4 + 0x1d4);
    if (-1 < (int)((uint)(fVar4 < 1.5) << 0x1f)) {
      fVar4 = 1.5;
    }
  }
  if (-1 < (int)((uint)(in_s15 < unaff_s16 * fVar4) << 0x1f)) {
    in_s15 = unaff_s16 * fVar4;
  }
LAB_0c4057ee:
  *(float *)(unaff_r4 + 0x1d0) = in_s15;
  *(float *)(unaff_r4 + 0x174) = *(float *)(unaff_r4 + 0x174) + in_s15;
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar2 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar2 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar2;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  uStack00000000 = in_stack_00000014;
  FUN_0c404d08(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


