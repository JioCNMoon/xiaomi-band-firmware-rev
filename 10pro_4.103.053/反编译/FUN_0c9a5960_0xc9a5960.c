// FUN_0c9a5960 @ 0xc9a5960  (thumb)

void FUN_0c9a5960(uint param_1)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined1 uStack_11e;
  
  if (param_1 == 0) {
    iVar8 = 0x2011eb54;
    uVar4 = _uRam2011eef4 & 0xff;
    if (uVar4 == 0) goto LAB_0c9a5b1e;
    do {
      cVar2 = *(char *)(iVar8 + 0x3a2);
      if (cRam2011ef60 == cVar2) {
        iVar7 = 0x2011ef60;
LAB_0c9a5bf0:
        uStack_11f = (undefined1)uVar4;
        uStack_120 = 0;
        uStack_11e = 0;
        if ((((*(ushort *)(iVar7 + 2) & 0xff00) == 0x800) &&
            (uVar5 = (uint)(byte)*(ushort *)(iVar7 + 2), uVar5 < 5)) &&
           (pcVar6 = *(code **)(uVar5 * 4 + 0x2011eed8), pcVar6 != (code *)0x0)) {
          (*pcVar6)(8,&uStack_120);
          uVar4 = (uint)*(byte *)(iVar8 + 0x3a0);
        }
      }
      else {
        if (cRam2011ef68 == cVar2) {
          iVar7 = 0x2011ef68;
          goto LAB_0c9a5bf0;
        }
        if (cRam2011ef70 == cVar2) {
          iVar7 = 0x2011ef70;
          goto LAB_0c9a5bf0;
        }
        if (cRam2011ef78 == cVar2) {
          iVar7 = 0x2011ef78;
          goto LAB_0c9a5bf0;
        }
        if (cRam2011ef80 == cVar2) {
          iVar7 = 0x2011ef80;
          goto LAB_0c9a5bf0;
        }
        if (cRam2011ef88 == cVar2) {
          iVar7 = 0x2011ef88;
          goto LAB_0c9a5bf0;
        }
      }
      FUN_0c9a56ac(uVar4);
      iVar7 = iVar8;
      while( true ) {
        iVar8 = iVar7 + 5;
        if (iVar8 == 0x2011eb63) {
          return;
        }
        uVar4 = (uint)*(byte *)(iVar7 + 0x3a5);
        if (uVar4 != 0) break;
LAB_0c9a5b1e:
        *(uint *)(iVar8 + 0x3a0) = uVar4;
        *(char *)(iVar8 + 0x3a4) = (char)uVar4;
        uRam2011ebd3 = 1;
        iVar7 = iVar8;
      }
    } while( true );
  }
  uVar1 = (undefined1)uRam2011eef4;
  uVar4 = _uRam2011eef4 & 0xff;
  uVar3 = (undefined1)param_1;
  if (uVar4 == 0) {
    uRam2011ebd3 = 1;
    _uRam2011eef4 = 0;
    uRam2011eef8 = uVar1;
LAB_0c9a5986:
    uVar4 = _uRam2011eef9 & 0xff;
    if (uVar4 != 0) goto LAB_0c9a598c;
LAB_0c9a59fe:
    uRam2011eefd = (undefined1)uVar4;
    uRam2011ebd3 = 1;
    _uRam2011eef9 = uVar4;
    uVar5 = _uRam2011eefe;
    uVar1 = uStack_11f;
  }
  else {
    if ((_uRam2011eef4 >> 0x18 != param_1) || (0x6f < uVar4)) goto LAB_0c9a5986;
    if (cRam2011ef60 == uRam2011eef4._2_1_) {
      iVar8 = 0x2011ef60;
LAB_0c9a5b42:
      uStack_11f = (undefined1)uRam2011eef4;
      uStack_120 = 0;
      uStack_11e = uVar3;
      if ((((*(ushort *)(iVar8 + 2) & 0xff00) == 0x800) &&
          (uVar5 = (uint)(byte)*(ushort *)(iVar8 + 2), uVar5 < 5)) &&
         (pcVar6 = *(code **)(uVar5 * 4 + 0x2011eed8), pcVar6 != (code *)0x0)) {
        (*pcVar6)(8,&uStack_120);
        uVar4 = _uRam2011eef4 & 0xff;
      }
    }
    else {
      if (cRam2011ef68 == uRam2011eef4._2_1_) {
        iVar8 = 0x2011ef68;
        goto LAB_0c9a5b42;
      }
      if (cRam2011ef70 == uRam2011eef4._2_1_) {
        iVar8 = 0x2011ef70;
        goto LAB_0c9a5b42;
      }
      if (cRam2011ef78 == uRam2011eef4._2_1_) {
        iVar8 = 0x2011ef78;
        goto LAB_0c9a5b42;
      }
      if (cRam2011ef80 == uRam2011eef4._2_1_) {
        iVar8 = 0x2011ef80;
        goto LAB_0c9a5b42;
      }
      if (cRam2011ef88 == uRam2011eef4._2_1_) {
        iVar8 = 0x2011ef88;
        goto LAB_0c9a5b42;
      }
    }
    FUN_0c9a56ac(uVar4);
    uVar4 = _uRam2011eef9 & 0xff;
    if (uVar4 == 0) goto LAB_0c9a59fe;
LAB_0c9a598c:
    uVar5 = _uRam2011eefe;
    uVar1 = uStack_11f;
    if ((_uRam2011eef9 >> 0x18 == param_1) && (uVar4 < 0x70)) {
      if (cRam2011ef60 == uRam2011eef9._2_1_) {
        iVar8 = 0x2011ef60;
LAB_0c9a5bb6:
        uStack_11f = (undefined1)uVar4;
        uStack_120 = 0;
        uStack_11e = uVar3;
        if ((((*(ushort *)(iVar8 + 2) & 0xff00) == 0x800) &&
            (uVar5 = (uint)(byte)*(ushort *)(iVar8 + 2), uVar5 < 5)) &&
           (pcVar6 = *(code **)(uVar5 * 4 + 0x2011eed8), pcVar6 != (code *)0x0)) {
          (*pcVar6)(8,&uStack_120);
          uVar4 = _uRam2011eef9 & 0xff;
        }
      }
      else {
        if (cRam2011ef68 == uRam2011eef9._2_1_) {
          iVar8 = 0x2011ef68;
          goto LAB_0c9a5bb6;
        }
        if (cRam2011ef70 == uRam2011eef9._2_1_) {
          iVar8 = 0x2011ef70;
          goto LAB_0c9a5bb6;
        }
        if (cRam2011ef78 == uRam2011eef9._2_1_) {
          iVar8 = 0x2011ef78;
          goto LAB_0c9a5bb6;
        }
        if (cRam2011ef80 == uRam2011eef9._2_1_) {
          iVar8 = 0x2011ef80;
          goto LAB_0c9a5bb6;
        }
        if (cRam2011ef88 == uRam2011eef9._2_1_) {
          iVar8 = 0x2011ef88;
          goto LAB_0c9a5bb6;
        }
      }
      FUN_0c9a56ac(uVar4);
      uVar5 = _uRam2011eefe;
      uVar1 = uStack_11f;
    }
  }
  uVar4 = uVar5 & 0xff;
  uStack_11f = (undefined1)uVar5;
  if (uVar4 == 0) {
    _uRam2011eefe = uVar4;
    uRam2011ebd3 = 1;
    uRam2011ef02 = uStack_11f;
    return;
  }
  if ((uVar5 >> 0x18 != param_1) || (0x6f < uVar4)) {
    _uRam2011eefe = uVar5;
    return;
  }
  uRam2011eefe._2_1_ = (char)(uVar5 >> 0x10);
  _uRam2011eefe = uVar5;
  if (cRam2011ef60 == uRam2011eefe._2_1_) {
    iVar8 = 0x2011ef60;
  }
  else if (cRam2011ef68 == uRam2011eefe._2_1_) {
    iVar8 = 0x2011ef68;
  }
  else if (cRam2011ef70 == uRam2011eefe._2_1_) {
    iVar8 = 0x2011ef70;
  }
  else if (cRam2011ef78 == uRam2011eefe._2_1_) {
    iVar8 = 0x2011ef78;
  }
  else if (cRam2011ef80 == uRam2011eefe._2_1_) {
    iVar8 = 0x2011ef80;
  }
  else {
    bVar9 = cRam2011ef88 != uRam2011eefe._2_1_;
    if (bVar9) goto LAB_0c9a5a6a;
    iVar8 = 0x2011ef88;
  }
  uStack_120 = 0;
  uVar1 = uStack_11f;
  uStack_11e = uVar3;
  if ((((*(ushort *)(iVar8 + 2) & 0xff00) == 0x800) &&
      (uVar5 = (uint)(byte)*(ushort *)(iVar8 + 2), uVar5 < 5)) &&
     (pcVar6 = *(code **)(uVar5 * 4 + 0x2011eed8), pcVar6 != (code *)0x0)) {
    (*pcVar6)(8,&uStack_120);
    uVar4 = _uRam2011eefe & 0xff;
    uVar1 = uStack_11f;
  }
LAB_0c9a5a6a:
  uStack_11f = uVar1;
  FUN_0c9a56ac(uVar4);
  return;
}


