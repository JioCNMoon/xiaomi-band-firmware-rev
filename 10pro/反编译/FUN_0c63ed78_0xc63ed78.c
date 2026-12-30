// FUN_0c63ed78 @ 0xc63ed78  (thumb)

void FUN_0c63ed78(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  int iVar10;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  float fStack_28;
  
  cVar4 = page_details();
  iVar5 = func_0x0c4c7be0();
  fVar9 = (float)FUN_0c31be40();
  iVar10 = (int)fVar9;
  if (0x4a < iVar10 + 0x11U) {
    FUN_0c130d20(6,0x2cc0f594,iVar10);
    uStack_34 = 1;
    FUN_0c142194(&uStack_30);
    uVar1 = uStack_30 * 0x3e01;
    iVar7 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar2 = (int)fStack_28 / 1000;
    uVar6 = uStack_30 * 0xf8040;
    bVar8 = CARRY4(uStack_30 * 999999,uStack_30);
    uVar3 = uStack_30 * 1000000;
    uStack_30 = uVar3 + uVar2;
    iStack_2c = iStack_2c +
                (((iVar7 * 0x40 | uVar1 >> 0x1a) - iVar7) - (uint)(uVar6 < uVar1)) + (uint)bVar8 +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    fStack_28 = (float)(longlong)iVar10;
    FUN_0c130d20(1,0x2cc0f538,iVar10);
    iVar7 = FUN_0c2296fc(0x2ccf2ffc,&uStack_30,&uStack_34,1,0);
    if (-1 < iVar7) {
      FUN_0c229650();
    }
  }
  if (((iVar10 < 6) && (cVar4 == '\0')) && (bRam20125860 < 0x15)) {
    FUN_0c130d20(6,0x2cc0f5b8,iVar10);
    uStack_34 = 1;
    FUN_0c142194(&uStack_30);
    uVar1 = uStack_30 * 0x3e01;
    iVar7 = iStack_2c +
            ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar2 = (int)fStack_28 / 1000;
    uVar6 = uStack_30 * 0xf8040;
    bVar8 = CARRY4(uStack_30 * 999999,uStack_30);
    uVar3 = uStack_30 * 1000000;
    uStack_30 = uVar3 + uVar2;
    iStack_2c = iStack_2c +
                (((iVar7 * 0x40 | uVar1 >> 0x1a) - iVar7) - (uint)(uVar6 < uVar1)) + (uint)bVar8 +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
    fStack_28 = (float)(longlong)iVar10;
    FUN_0c130d20(1,0x2cc0f538,iVar10);
    iVar7 = FUN_0c2296fc(0x2ccf2ffc,&uStack_30,&uStack_34,1,0);
    if (-1 < iVar7) {
      FUN_0c229650();
    }
  }
  if (iVar5 == 1) {
    fVar9 = (float)FUN_0c31bcfc();
    iVar5 = (int)fVar9;
    FUN_0c130d20(6,0x2cc0f5ec,iVar10,iVar5,uRam200defd4);
    cVar4 = cRam2012574e;
    if (cRam2012574e == '\0') {
      if (iVar5 < 0x30) {
        if (iVar5 < 0x2d) {
          if (iVar5 < 0x2b) {
            if (iVar5 < 0x29) {
              if (iVar5 < 0x27) {
                cRam2012574c = cRam2012574e;
                FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,1200000);
                cRam2012574d = cRam2012574e;
                uRam20125750 = 0;
                cRam20125758 = cVar4;
                uRam2012575a = 0;
                return;
              }
              cRam2012574e = '\x01';
            }
            else {
              cRam2012574e = '\x02';
            }
          }
          else {
            cRam2012574e = '\x03';
          }
        }
        else {
          cRam2012574e = '\x04';
        }
      }
      else {
        cRam2012574e = '\x05';
      }
    }
    if (cRam2012574d != cRam2012574e) {
      cRam2012574c = 0;
      uRam20125750 = 0;
      uRam2012575a = 0;
      cRam20125758 = 0;
      cRam2012574d = cRam2012574e;
    }
    FUN_0c130d20(6,0x2cc0f628,cRam2012574e,cRam2012574c,uRam200defd4);
    FUN_0c63eae0(iVar5,uRam200defd4);
    return;
  }
  FUN_0c14a59c(1,0x20125788,&UNK_0c6fed79,0,200000,0);
  return;
}


