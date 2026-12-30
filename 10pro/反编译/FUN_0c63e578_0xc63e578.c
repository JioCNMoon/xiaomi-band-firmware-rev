// FUN_0c63e578 @ 0xc63e578  (thumb)

void FUN_0c63e578(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  int unaff_r4;
  int iVar3;
  int iVar4;
  int unaff_r7;
  undefined1 *unaff_r8;
  int *unaff_r9;
  uint uVar5;
  
  *unaff_r9 = param_4 + param_3;
  cVar2 = cRam2012574c;
  if (iRam20125754 < 180000) {
LAB_0c63e59e:
    sRam2012575a = sRam2012575a + 1;
    if (sRam2012575a == 1) {
      if (cRam2012574c == '\x03') {
        if (unaff_r4 < 0x2b) goto LAB_0c63e748;
        goto LAB_0c63e740;
      }
    }
    else if ((sRam2012575a == 3) && (cRam2012574c == '\x03')) {
      cRam2012574c = 4;
      goto LAB_0c63e78e;
    }
    if (cRam2012574c == '\x04') {
      if (0x2a < unaff_r4) {
        iRam20125750 = iRam20125750 + 1;
      }
      cRam2012574c = 5;
LAB_0c63e78e:
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
      return;
    }
    if (cRam2012574c == '\x05') {
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
      if (0x2a < unaff_r4) {
        iRam20125750 = iRam20125750 + 1;
      }
      cRam2012574c = 6;
    }
    else {
      if (cRam2012574c != '\x06') goto LAB_0c63e748;
      if (iRam20125750 < 2) {
        cRam2012574c = 3;
        iRam20125750 = 0;
        sRam2012575a = 0;
        FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79);
      }
      else if (unaff_r4 < 0x2b) {
        cRam2012574c = 0;
        uRam2012574e = 0;
        FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
        uRam2012574d = uRam2012574e;
        iRam20125750 = 0;
        sRam2012575a = 0;
        *unaff_r8 = 0;
      }
      else {
        cRam2012574c = 0;
        uRam2012574e = 0;
        iRam20125750 = 0;
        FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
        uRam2012574d = uRam2012574e;
        *unaff_r8 = 0;
        iRam20125750 = 0;
        sRam2012575a = 0;
        FUN_0c130d20(6,0x2cc0f508);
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
                     (uint)(uVar5 * 0xf8040 < uVar5 * 0x3e01)) + (uint)CARRY4(uVar5 * 999999,uVar5)
             + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5 * 1000000,uVar1);
        FUN_0c130d20(1,0x2cc0f538);
        iVar3 = FUN_0c2296fc(0x2ccf2ffc,unaff_r7 + 8,unaff_r7 + 4,1);
        if (-1 < iVar3) {
          FUN_0c229650();
        }
      }
    }
    return;
  }
  if (cRam2012574c == '\0') {
    cRam2012574c = '\x01';
    if (0x2a < unaff_r4) {
      iRam20125750 = iRam20125750 + 1;
    }
    goto LAB_0c63e748;
  }
  if (cRam2012574c == '\x01') {
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
    if (0x2a < unaff_r4) {
      iRam20125750 = iRam20125750 + 1;
    }
    cRam2012574c = 2;
    return;
  }
  if (cRam2012574c != '\x02') goto LAB_0c63e59e;
  if (iRam20125750 < 2) {
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
    cRam2012574c = cVar2;
    return;
  }
  if (unaff_r4 < 0x2b) {
    FUN_0c130d20(6,0x2cc0f4d8);
    cRam2012574c = 0;
    uRam2012574e = 0;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
    uRam2012574d = uRam2012574e;
    iRam20125750 = 0;
    sRam2012575a = 0;
    *unaff_r8 = 0;
    return;
  }
  sRam2012575a = 1;
  iRam20125750 = 0;
  cRam2012574c = '\x03';
LAB_0c63e740:
  iRam20125750 = iRam20125750 + 1;
LAB_0c63e748:
  FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0);
  return;
}


