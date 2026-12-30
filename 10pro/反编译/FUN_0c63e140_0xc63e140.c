// FUN_0c63e140 @ 0xc63e140  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c63e140(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined4 uStack_3c;
  uint uStack_38;
  int iStack_34;
  float fStack_30;
  
  cVar4 = cRam2012574c;
  if (param_1 < 0x27) {
    cRam2012574c = 0;
    uRam2012574e = 0;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,_FUN_0c63e484,0);
    uRam2012574d = uRam2012574e;
    iRam20125750 = 0;
    cRam20125758 = 0;
    sRam2012575a = 0;
    return;
  }
  if (cRam20125758 == '\0') {
    cRam20125758 = '\x01';
    iRam20125750 = iRam20125750 + 1;
  }
  if (0x2a < param_1) {
    cRam2012574c = 0;
    uRam2012574e = 0;
    FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000,0);
    iRam20125750 = 0;
    sRam2012575a = 0;
    cRam20125758 = 0;
    uRam2012574d = uRam2012574e;
    return;
  }
  if (iRam20125754 < 180000) {
LAB_0c63e218:
    sRam2012575a = sRam2012575a + 1;
    if (sRam2012575a == 1) {
      if (cRam2012574c == '\x03') {
        if (0x28 < param_1) goto LAB_0c63e1a6;
        goto LAB_0c63e1ac;
      }
    }
    else if ((sRam2012575a == 0x1e) && (cRam2012574c == '\x03')) {
      cRam2012574c = 4;
      goto LAB_0c63e3c8;
    }
    if (cRam2012574c == '\x04') {
      if (0x28 < param_1) {
        iRam20125750 = iRam20125750 + 1;
      }
      cRam2012574c = 5;
LAB_0c63e3c8:
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,30000,0);
      return;
    }
    if (cRam2012574c == '\x05') {
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,30000,0);
      if (0x28 < param_1) {
        iRam20125750 = iRam20125750 + 1;
      }
      cRam2012574c = 6;
      return;
    }
    if (cRam2012574c == '\x06') {
      if (iRam20125750 < 2) {
        cRam2012574c = 3;
        iRam20125750 = 0;
        sRam2012575a = 0;
        FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000,0);
        return;
      }
      if (0x28 < param_1) {
        cRam2012574c = 0;
        uRam2012574e = 0;
        iRam20125750 = 0;
        FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000);
        uRam2012574d = uRam2012574e;
        cRam20125758 = 0;
        iRam20125750 = 0;
        sRam2012575a = 0;
        FUN_0c130d20(6,0x2cc0f508);
        uStack_3c = 0;
        FUN_0c142194(&uStack_38);
        uVar1 = uStack_38 * 0x3e01;
        iVar7 = iStack_34 +
                ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar2 = (int)fStack_30 / 1000;
        uVar6 = uStack_38 * 0xf8040;
        bVar8 = CARRY4(uStack_38 * 999999,uStack_38);
        uVar3 = uStack_38 * 1000000;
        uStack_38 = uVar3 + uVar2;
        iStack_34 = iStack_34 +
                    (((iVar7 * 0x40 | uVar1 >> 0x1a) - iVar7) - (uint)(uVar6 < uVar1)) + (uint)bVar8
                    + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
        fStack_30 = (float)(longlong)param_1;
        FUN_0c130d20(1,0x2cc0f538,param_1);
        iVar7 = FUN_0c2296fc(0x2ccf2ffc,&uStack_38,&uStack_3c,1,0);
        if (iVar7 < 0) {
          return;
        }
        FUN_0c229650();
        return;
      }
      cRam2012574c = 0;
      uRam2012574e = 0;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000);
      uRam2012574d = uRam2012574e;
      iRam20125750 = 0;
      cRam20125758 = 0;
      sRam2012575a = 0;
      return;
    }
  }
  else {
    if (cRam2012574c == '\0') {
      cRam2012574c = '\x01';
      if (0x28 < param_1) {
        iRam20125750 = iRam20125750 + 1;
      }
      uVar5 = 30000;
      goto LAB_0c63e1ae;
    }
    if (cRam2012574c == '\x01') {
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,30000,0);
      if (0x28 < param_1) {
        iRam20125750 = iRam20125750 + 1;
      }
      cRam2012574c = 2;
      return;
    }
    if (cRam2012574c != '\x02') goto LAB_0c63e218;
    if (iRam20125750 < 2) {
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,30000,0);
      cRam2012574c = cVar4;
      return;
    }
    if (param_1 < 0x29) {
      FUN_0c130d20(6,0x2cc0f4d8);
      cRam2012574c = 0;
      uRam2012574e = 0;
      FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000,0);
      uRam2012574d = uRam2012574e;
      iRam20125750 = 0;
      cRam20125758 = 0;
      sRam2012575a = 0;
      return;
    }
    sRam2012575a = 1;
    iRam20125750 = 0;
    cRam2012574c = '\x03';
LAB_0c63e1a6:
    iRam20125750 = iRam20125750 + 1;
  }
LAB_0c63e1ac:
  uVar5 = 200000;
LAB_0c63e1ae:
  FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,uVar5,0);
  return;
}


