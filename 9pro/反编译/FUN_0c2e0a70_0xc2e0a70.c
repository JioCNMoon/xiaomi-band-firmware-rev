//  @ 0xc2e0a70  (thumb)

void FUN_0c2e0a70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  short sStack_24;
  short sStack_22;
  
  bVar4 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar4 != 2) {
    if (bVar4 != 8) {
      return;
    }
    cVar5 = '\0';
    pcVar3 = (char *)0x200d0d94;
    do {
      if (*pcVar3 != '\x01') {
        iRam200d0908 = iRam200d0908 + 1;
        func_0x0c06b0e8(6,0x2c6e5ff1,0x2c6e6851,0x2c6e899e,iRam200d0908);
        if (iRam200d0908 != 3) {
          func_0x0c1c2cf2(uRam200d0b88);
          FUN_0c2de328(uRam200d0b88);
          return;
        }
        *(byte *)(iRam200d0da0 + 0x14) = *(byte *)(iRam200d0da0 + 0x14) | 1;
        FUN_0c2dd6f0(0x11,0);
        FUN_0c2dd6ca(10);
        uVar6 = 0x2c6e899e;
        uVar2 = 0x2c6e600c;
        goto LAB_0c2e0c6e;
      }
      cVar5 = cVar5 + '\x01';
      pcVar3 = pcVar3 + 1;
    } while (cVar5 != '\f');
    FUN_0c2dd6f0(0x11);
    FUN_0c2dd6ca(10);
    uVar6 = 0x2c6e8abe;
    uVar2 = 0x2c6e603e;
LAB_0c2e0c6e:
    func_0x0c06b0e8(6,uVar2,0x2c6e6851,uVar6);
    return;
  }
  func_0x0c1b9f2c(uRam200bf388,&sStack_24);
  uVar2 = uRam200b3750;
  iVar9 = (int)sStack_22;
  iVar7 = (int)sStack_24;
  if (-1 < iVar9) {
    iVar1 = func_0x0c1d7920(uRam200b3750);
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    if (iVar9 <= (iVar1 << 0xe) >> 0x10) {
      iVar9 = func_0x0c1d78fc(uVar2);
      iVar9 = (int)(short)(iVar9 / 3);
      if (iVar7 < 0) {
        if (iVar7 <= iVar9) goto LAB_0c2e0b08;
      }
      else if (iVar7 <= iVar9) {
        func_0x0c1c2f3a(uRam200d0d3c,0xff4277ff,0);
        uRam200d0d94 = 1;
        return;
      }
      if (iVar7 == iVar9 * 2 || iVar7 + iVar9 * -2 < 0 != SBORROW4(iVar7,iVar9 * 2)) {
        func_0x0c1c2f3a(uRam200d0d40,0xff4277ff,0);
        uRam200d0d95 = 1;
        return;
      }
LAB_0c2e0b08:
      func_0x0c1c2f3a(uRam200d0d44,0xff4277ff,0);
      uRam200d0d96 = 1;
      return;
    }
  }
  iVar1 = func_0x0c1d7920(uVar2);
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  iVar8 = (iVar1 << 0xe) >> 0x10;
  iVar1 = func_0x0c1d78fc(uVar2);
  iVar10 = iVar8 * 2;
  iVar1 = (int)(short)(iVar1 / 3);
  if (iVar8 < iVar9) {
    if (iVar9 == iVar10 || iVar9 + iVar8 * -2 < 0 != SBORROW4(iVar9,iVar10)) {
      if (iVar7 < 0) {
        if (iVar7 <= iVar1) goto LAB_0c2e0b7a;
      }
      else if (iVar7 <= iVar1) {
        func_0x0c1c2f3a(uRam200d0d48,0xff4277ff,0);
        uRam200d0d97 = 1;
        return;
      }
      if (iVar7 == iVar1 * 2 || iVar7 + iVar1 * -2 < 0 != SBORROW4(iVar7,iVar1 * 2)) {
        func_0x0c1c2f3a(uRam200d0d4c,0xff4277ff,0);
        uRam200d0d98 = 1;
        return;
      }
LAB_0c2e0b7a:
      func_0x0c1c2f3a(uRam200d0d50,0xff4277ff,0);
      uRam200d0d99 = 1;
      return;
    }
LAB_0c2e0b90:
    if (iVar9 == iVar8 * 3 || iVar9 + iVar8 * -3 < 0 != SBORROW4(iVar9,iVar8 * 3)) {
      if (iVar7 < 0) {
        if (iVar7 <= iVar1) goto LAB_0c2e0bcc;
      }
      else if (iVar7 <= iVar1) {
        func_0x0c1c2f3a(uRam200d0d54,0xff4277ff,0);
        uRam200d0d9a = 1;
        return;
      }
      if (iVar7 == iVar1 * 2 || iVar7 + iVar1 * -2 < 0 != SBORROW4(iVar7,iVar1 * 2)) {
        func_0x0c1c2f3a(uRam200d0d58,0xff4277ff,0);
        uRam200d0d9b = 1;
        return;
      }
LAB_0c2e0bcc:
      func_0x0c1c2f3a(uRam200d0d5c,0xff4277ff,0);
      uRam200d0d9c = 1;
      return;
    }
  }
  else if (iVar9 != iVar10 && iVar9 + iVar8 * -2 < 0 == SBORROW4(iVar9,iVar10)) goto LAB_0c2e0b90;
  if (iVar7 < 0) {
    if (iVar7 <= iVar1) goto LAB_0c2e0c14;
  }
  else if (iVar7 <= iVar1) {
    func_0x0c1c2f3a(uRam200d0d60,0xff4277ff,0);
    uRam200d0d9d = 1;
    return;
  }
  if (iVar7 == iVar1 * 2 || iVar7 + iVar1 * -2 < 0 != SBORROW4(iVar7,iVar1 * 2)) {
    func_0x0c1c2f3a(uRam200d0d64,0xff4277ff,0);
    uRam200d0d9e = 1;
    return;
  }
LAB_0c2e0c14:
  func_0x0c1c2f3a(uRam200d0d68,0xff4277ff,0);
  uRam200d0d9f = 1;
  return;
}


