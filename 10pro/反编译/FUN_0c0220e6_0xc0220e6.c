// FUN_0c0220e6 @ 0xc0220e6  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c02218c) */
/* WARNING: Removing unreachable block (ram,0x0c022128) */
/* WARNING: Removing unreachable block (ram,0x0c022228) */

undefined4 FUN_0c0220e6(void)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int *piVar3;
  int iVar4;
  uint uVar5;
  float in_s11;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 unaff_d8;
  
  uVar1 = *(uint *)(unaff_r4 + 0x18);
  iVar2 = *(int *)(unaff_r4 + 0x1c);
  piVar3 = *(int **)(unaff_r4 + 0x20);
  iVar4 = *(int *)(unaff_r4 + 0x24);
  *piVar3 = iVar4 + -0x4c;
  uVar5 = iVar4 - 0xe5;
  piVar3[1] = uVar1;
  piVar3[2] = uVar5;
  piVar3[3] = iVar2;
  piVar3[4] = uVar5;
  *(undefined1 *)(unaff_r5 + -0x125) = 6;
  fVar7 = *(float *)(unaff_r4 + 0x74) * 6.25 + *(float *)(unaff_r4 + 0x78) * in_s11 +
          -(float)*(byte *)(unaff_r4 + 0x73) * 5.0;
  if (*(char *)(unaff_r4 + 0x72) == '\x01') {
    fVar7 = fVar7 + 5.0;
  }
  else {
    fVar7 = fVar7 - 161.0;
  }
  fVar7 = (fVar7 / 1440.0) / 60.0;
  if (*(char *)(unaff_r4 + 0xb0) == '\0') {
    iVar2 = (int)(short)(int)(((float)*(byte *)(unaff_r4 + 0x84) +
                              (float)(longlong)*(int *)(unaff_r5 + -0x115) * 0.48) -
                             (float)*(byte *)(unaff_r4 + 0x84));
    if (iVar2 < 1) {
      if (fVar7 == 0.0 || fVar7 < 0.0 != NAN(fVar7)) goto LAB_0c022234;
    }
    else {
      fVar6 = ((*(float *)(unaff_r4 + 0x78) / 60.0) * 1.673 * (float)(longlong)iVar2 *
               *(float *)(unaff_r4 + 0x90) * 1.2) / 1000.0;
      fVar8 = fVar6 - fVar7;
      fVar7 = fVar6;
      if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
        fVar7 = 0.0;
      }
      if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) goto LAB_0c02223c;
    }
    fVar8 = 0.0;
  }
  else {
LAB_0c022234:
    fVar7 = 0.0;
    fVar8 = fVar7;
  }
LAB_0c02223c:
  *(float *)(unaff_r4 + 0xa4) = fVar8;
  fVar8 = fVar8 * 1.0;
  *(float *)(unaff_r4 + 0xa8) = fVar7;
  if ((int)((uint)(fVar8 < 0.0) << 0x1f) < 0) {
    fVar8 = 0.0;
  }
  if (*(char *)(unaff_r5 + -0x125) == '\x01') {
    iRam2012c690 = iRam2012c690 + 1;
  }
  else {
    switch(*(char *)(unaff_r5 + -0x125)) {
    case '\0':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case '\x01':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case '\x02':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case '\x03':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case '\x04':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case '\x05':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case '\x06':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case '\a':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    case '\b':
                    /* WARNING: Bad instruction - Truncating FUN_0c124fd8 flow here */
      halt_baddata();
    }
  }
  if (*(char *)(unaff_r4 + 0xb0) == '\0') {
    if (-1 < (int)((uint)(fVar8 < (float)((ulonglong)unaff_d8 >> 0x20)) << 0x1f)) goto LAB_0c021dbc;
  }
  else {
    fVar8 = 0.0;
  }
  *(float *)(unaff_r4 + 0x9c) = *(float *)(unaff_r4 + 0x9c) + fVar8;
  *(float *)(unaff_r4 + 0xa0) = *(float *)(unaff_r4 + 0xa0) + fVar8;
LAB_0c021dbc:
  *(uint *)(unaff_r4 + 0x38) = (uint)(piVar3 + 5) | uVar1;
  *(uint *)(unaff_r4 + 0x3c) = uVar5 & ~(unaff_r5 - 0xccU);
  *(float *)(unaff_r5 + -0x121) = fVar8;
  *(undefined1 *)(unaff_r5 + -0x111) = 0;
  uRam2012ca98 = *(undefined4 *)(unaff_r4 + 0x9c);
  uRam2012ca9c = *(undefined4 *)(unaff_r4 + 0xa0);
  uRam2012caa0 = *(undefined4 *)(unaff_r4 + 0xa4);
  uRam2012caa4 = *(undefined4 *)(unaff_r4 + 0xa8);
  return 0;
}


