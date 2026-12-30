// FUN_0c63e5ac @ 0xc63e5ac  (thumb)

void FUN_0c63e5ac(void)

{
  uint uVar1;
  int in_r3;
  undefined1 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  undefined1 *unaff_r6;
  int iVar4;
  int unaff_r7;
  undefined1 *unaff_r8;
  undefined2 *unaff_r9;
  uint uVar5;
  char in_ZR;
  ulonglong uStack00000000;
  
  *unaff_r9 = (short)in_r3;
  if (in_ZR == '\0') {
    if ((in_r3 == 3) && (unaff_r5 == 3)) {
      uVar2 = 4;
      goto LAB_0c63e78e;
    }
  }
  else if (unaff_r5 == 3) {
    if (0x2a < unaff_r4) {
      iRam20125750 = iRam20125750 + 1;
    }
    goto LAB_0c63e746;
  }
  if (unaff_r5 == 4) {
    if (0x2a < unaff_r4) {
      iRam20125750 = iRam20125750 + 1;
    }
    uVar2 = 5;
LAB_0c63e78e:
    uStack00000000 = 30000;
    *unaff_r6 = uVar2;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
    return;
  }
  if (unaff_r5 == 5) {
    uStack00000000 = 30000;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
    if (0x2a < unaff_r4) {
      iRam20125750 = iRam20125750 + 1;
    }
    *unaff_r6 = 6;
  }
  else {
    if (unaff_r5 != 6) {
LAB_0c63e746:
      uStack00000000 = 200000;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
      return;
    }
    if (iRam20125750 < 2) {
      uStack00000000 = 200000;
      *unaff_r6 = 3;
      iRam20125750 = 0;
      *unaff_r9 = 0;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79);
    }
    else if (unaff_r4 < 0x2b) {
      *unaff_r6 = 0;
      uRam2012574e = 0;
      uStack00000000 = 200000;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
      uRam2012574d = uRam2012574e;
      iRam20125750 = 0;
      *unaff_r9 = 0;
      *unaff_r8 = 0;
    }
    else {
      *unaff_r6 = 0;
      uRam2012574e = 0;
      iRam20125750 = 0;
      uStack00000000 = 200000;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
      uRam2012574d = uRam2012574e;
      *unaff_r8 = 0;
      iRam20125750 = 0;
      *unaff_r9 = 0;
      FUN_0c130d20();
      *(undefined4 *)(unaff_r7 + 4) = 0;
      FUN_0c142194(unaff_r7 + 8);
      uVar5 = *(uint *)(unaff_r7 + 8);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      iVar3 = iVar4 + ((((iVar4 << 5 | uVar5 >> 0x1b) - iVar4) - (uint)(uVar5 * 0x20 < uVar5)) *
                       0x200 | uVar5 * 0x1f >> 0x17) + (uint)CARRY4(uVar5 * 0x3e00,uVar5);
      uVar1 = *(int *)(unaff_r7 + 0x10) / 1000;
      *(float *)(unaff_r7 + 0x10) = (float)(longlong)unaff_r4;
      *(uint *)(unaff_r7 + 8) = uVar5 * 1000000 + uVar1;
      *(uint *)(unaff_r7 + 0xc) =
           iVar4 + (((iVar3 * 0x40 | uVar5 * 0x3e01 >> 0x1a) - iVar3) -
                   (uint)(uVar5 * 0xf8040 < uVar5 * 0x3e01)) + (uint)CARRY4(uVar5 * 999999,uVar5) +
           ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5 * 1000000,uVar1);
      FUN_0c130d20(1,0x2cc0f538);
      uStack00000000 = uStack00000000 & 0xffffffff00000000;
      iVar3 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 8,unaff_r7 + 4,1);
      if (-1 < iVar3) {
        FUN_0c229650();
      }
    }
  }
  return;
}


