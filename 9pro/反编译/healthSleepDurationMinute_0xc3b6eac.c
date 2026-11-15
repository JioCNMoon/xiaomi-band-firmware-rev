// healthSleepDurationMinute @ 0xc3b6eac  (thumb)

void healthSleepDurationMinute(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  byte bStack_1d;
  uint uStack_1c;
  uint auStack_18 [2];
  
  iVar1 = func_0x0c03cabc(uRam200acd10,&uStack_1c,4,0);
  if (iVar1 < 0) {
    piVar2 = (int *)func_0x0c064120();
    if (*piVar2 == 0xb) {
      return;
    }
    func_0x0c06b0e8(3,0x2c74b3f5,0x2c77c20c,0x2c74c767,*piVar2);
    return;
  }
  func_0x0c3b2ba4(1,&uStack_1c);
  iVar1 = func_0x0c3c8910();
  uVar4 = uStack_1c;
  if ((iVar1 == 2) && (cRam200d6a59 == '\0')) {
    func_0x0c3ce6b8(0x2c77c20c);
  }
  else {
    uVar5 = uStack_1c & 0xff;
    if (uVar5 == 1) {
      cRam200d6a59 = (char)uStack_1c;
LAB_0c3b6f62:
      uRam200b5e39 = 2;
      if (uStack_1c >> 0x18 == 1) {
        uVar3 = 3;
      }
      else if (uStack_1c >> 0x18 == 2) {
        uVar3 = 4;
      }
      else {
        uVar3 = 2;
      }
      func_0x0c3ce76c(0x2c5d9e2b,uVar3);
      uRam200b5e39 = 0;
      return;
    }
    if (cRam200d6a59 == '\0') {
      if ((uVar5 != 3) && (uVar5 != 6)) {
        return;
      }
      goto LAB_0c3b6f62;
    }
    if (uVar5 == 3) {
      cRam200d6a59 = 0;
      return;
    }
    if (uVar5 == 2) {
      return;
    }
    cRam200d6a59 = '\0';
  }
  if (cRam200cde9f == '\0') {
    if ((cRam200c9ab5 == '\0') || (iVar1 = func_0x0c3c8910(), iVar1 != 2)) goto LAB_0c3b6f12;
    dateMonthStringFullLowerEN(uVar4,&bStack_1d,auStack_18);
    bVar6 = bStack_1d ^ 1;
    if ((bStack_1d == 0) && ((auStack_18[0] & 0xff) != 0)) {
      dateDayLow(0x2c77c20c);
    }
  }
  else {
    if (cRam200c9ab5 == '\0') goto LAB_0c3b6f12;
    dateMonthStringFullLowerEN(uVar4,&bStack_1d,auStack_18);
    bVar6 = bStack_1d ^ 1;
  }
  if (bVar6 != 0) {
    return;
  }
LAB_0c3b6f12:
  auStack_18[1] = 0;
  uVar4 = uStack_1c & 0xff;
  if (10 < uVar4) {
    uVar4 = 0;
  }
  auStack_18[0] = uStack_1c;
  func_0x0c06b0e8(6,0x2c74b4a5,0x2c77c20c,0x2c74c767,
                  *(undefined4 *)((uStack_1c >> 0x18) * 4 + 0x2c74ca48),
                  *(undefined4 *)(uVar4 * 4 + 0x2c74ca64),
                  (short)(ushort)(byte)(uStack_1c >> 8) * 100);
  bg_img_opa(2,auStack_18,1);
  return;
}


