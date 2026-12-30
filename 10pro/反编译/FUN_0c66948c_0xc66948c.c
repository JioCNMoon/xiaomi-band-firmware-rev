// FUN_0c66948c @ 0xc66948c  (thumb)

void FUN_0c66948c(uint param_1)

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
    iVar8 = 0x20127fe8;
    uVar4 = _uRam20128388 & 0xff;
    if (uVar4 == 0) goto LAB_0c66964a;
    do {
      cVar2 = *(char *)(iVar8 + 0x3a2);
      if (cRam201283f4 == cVar2) {
        iVar7 = 0x201283f4;
LAB_0c66971c:
        uStack_11f = (undefined1)uVar4;
        uStack_120 = 0;
        uStack_11e = 0;
        if ((((*(ushort *)(iVar7 + 2) & 0xff00) == 0x800) &&
            (uVar5 = (uint)(byte)*(ushort *)(iVar7 + 2), uVar5 < 5)) &&
           (pcVar6 = *(code **)(uVar5 * 4 + 0x2012836c), pcVar6 != (code *)0x0)) {
          (*pcVar6)(8,&uStack_120);
          uVar4 = (uint)*(byte *)(iVar8 + 0x3a0);
        }
      }
      else {
        if (cRam201283fc == cVar2) {
          iVar7 = 0x201283fc;
          goto LAB_0c66971c;
        }
        if (cRam20128404 == cVar2) {
          iVar7 = 0x20128404;
          goto LAB_0c66971c;
        }
        if (cRam2012840c == cVar2) {
          iVar7 = 0x2012840c;
          goto LAB_0c66971c;
        }
        if (cRam20128414 == cVar2) {
          iVar7 = 0x20128414;
          goto LAB_0c66971c;
        }
        if (cRam2012841c == cVar2) {
          iVar7 = 0x2012841c;
          goto LAB_0c66971c;
        }
      }
      FUN_0c6691d8(uVar4);
      iVar7 = iVar8;
      while( true ) {
        iVar8 = iVar7 + 5;
        if (iVar8 == 0x20127ff7) {
          return;
        }
        uVar4 = (uint)*(byte *)(iVar7 + 0x3a5);
        if (uVar4 != 0) break;
LAB_0c66964a:
        *(uint *)(iVar8 + 0x3a0) = uVar4;
        *(char *)(iVar8 + 0x3a4) = (char)uVar4;
        uRam20128067 = 1;
        iVar7 = iVar8;
      }
    } while( true );
  }
  uVar1 = (undefined1)uRam20128388;
  uVar4 = _uRam20128388 & 0xff;
  uVar3 = (undefined1)param_1;
  if (uVar4 == 0) {
    uRam20128067 = 1;
    _uRam20128388 = 0;
    uRam2012838c = uVar1;
LAB_0c6694b2:
    uVar4 = _uRam2012838d & 0xff;
    if (uVar4 != 0) goto LAB_0c6694b8;
LAB_0c66952a:
    uRam20128391 = (undefined1)uVar4;
    uRam20128067 = 1;
    _uRam2012838d = uVar4;
    uVar5 = _uRam20128392;
    uVar1 = uStack_11f;
  }
  else {
    if ((_uRam20128388 >> 0x18 != param_1) || (0x6f < uVar4)) goto LAB_0c6694b2;
    if (cRam201283f4 == uRam20128388._2_1_) {
      iVar8 = 0x201283f4;
LAB_0c66966e:
      uStack_11f = (undefined1)uRam20128388;
      uStack_120 = 0;
      uStack_11e = uVar3;
      if ((((*(ushort *)(iVar8 + 2) & 0xff00) == 0x800) &&
          (uVar5 = (uint)(byte)*(ushort *)(iVar8 + 2), uVar5 < 5)) &&
         (pcVar6 = *(code **)(uVar5 * 4 + 0x2012836c), pcVar6 != (code *)0x0)) {
        (*pcVar6)(8,&uStack_120);
        uVar4 = _uRam20128388 & 0xff;
      }
    }
    else {
      if (cRam201283fc == uRam20128388._2_1_) {
        iVar8 = 0x201283fc;
        goto LAB_0c66966e;
      }
      if (cRam20128404 == uRam20128388._2_1_) {
        iVar8 = 0x20128404;
        goto LAB_0c66966e;
      }
      if (cRam2012840c == uRam20128388._2_1_) {
        iVar8 = 0x2012840c;
        goto LAB_0c66966e;
      }
      if (cRam20128414 == uRam20128388._2_1_) {
        iVar8 = 0x20128414;
        goto LAB_0c66966e;
      }
      if (cRam2012841c == uRam20128388._2_1_) {
        iVar8 = 0x2012841c;
        goto LAB_0c66966e;
      }
    }
    FUN_0c6691d8(uVar4);
    uVar4 = _uRam2012838d & 0xff;
    if (uVar4 == 0) goto LAB_0c66952a;
LAB_0c6694b8:
    uVar5 = _uRam20128392;
    uVar1 = uStack_11f;
    if ((_uRam2012838d >> 0x18 == param_1) && (uVar4 < 0x70)) {
      if (cRam201283f4 == uRam2012838d._2_1_) {
        iVar8 = 0x201283f4;
LAB_0c6696e2:
        uStack_11f = (undefined1)uVar4;
        uStack_120 = 0;
        uStack_11e = uVar3;
        if ((((*(ushort *)(iVar8 + 2) & 0xff00) == 0x800) &&
            (uVar5 = (uint)(byte)*(ushort *)(iVar8 + 2), uVar5 < 5)) &&
           (pcVar6 = *(code **)(uVar5 * 4 + 0x2012836c), pcVar6 != (code *)0x0)) {
          (*pcVar6)(8,&uStack_120);
          uVar4 = _uRam2012838d & 0xff;
        }
      }
      else {
        if (cRam201283fc == uRam2012838d._2_1_) {
          iVar8 = 0x201283fc;
          goto LAB_0c6696e2;
        }
        if (cRam20128404 == uRam2012838d._2_1_) {
          iVar8 = 0x20128404;
          goto LAB_0c6696e2;
        }
        if (cRam2012840c == uRam2012838d._2_1_) {
          iVar8 = 0x2012840c;
          goto LAB_0c6696e2;
        }
        if (cRam20128414 == uRam2012838d._2_1_) {
          iVar8 = 0x20128414;
          goto LAB_0c6696e2;
        }
        if (cRam2012841c == uRam2012838d._2_1_) {
          iVar8 = 0x2012841c;
          goto LAB_0c6696e2;
        }
      }
      FUN_0c6691d8(uVar4);
      uVar5 = _uRam20128392;
      uVar1 = uStack_11f;
    }
  }
  uVar4 = uVar5 & 0xff;
  uStack_11f = (undefined1)uVar5;
  if (uVar4 == 0) {
    _uRam20128392 = uVar4;
    uRam20128067 = 1;
    uRam20128396 = uStack_11f;
    return;
  }
  if ((uVar5 >> 0x18 != param_1) || (0x6f < uVar4)) {
    _uRam20128392 = uVar5;
    return;
  }
  uRam20128392._2_1_ = (char)(uVar5 >> 0x10);
  _uRam20128392 = uVar5;
  if (cRam201283f4 == uRam20128392._2_1_) {
    iVar8 = 0x201283f4;
  }
  else if (cRam201283fc == uRam20128392._2_1_) {
    iVar8 = 0x201283fc;
  }
  else if (cRam20128404 == uRam20128392._2_1_) {
    iVar8 = 0x20128404;
  }
  else if (cRam2012840c == uRam20128392._2_1_) {
    iVar8 = 0x2012840c;
  }
  else if (cRam20128414 == uRam20128392._2_1_) {
    iVar8 = 0x20128414;
  }
  else {
    bVar9 = cRam2012841c != uRam20128392._2_1_;
    if (bVar9) goto LAB_0c669596;
    iVar8 = 0x2012841c;
  }
  uStack_120 = 0;
  uVar1 = uStack_11f;
  uStack_11e = uVar3;
  if ((((*(ushort *)(iVar8 + 2) & 0xff00) == 0x800) &&
      (uVar5 = (uint)(byte)*(ushort *)(iVar8 + 2), uVar5 < 5)) &&
     (pcVar6 = *(code **)(uVar5 * 4 + 0x2012836c), pcVar6 != (code *)0x0)) {
    (*pcVar6)(8,&uStack_120);
    uVar4 = _uRam20128392 & 0xff;
    uVar1 = uStack_11f;
  }
LAB_0c669596:
  uStack_11f = uVar1;
  FUN_0c6691d8(uVar4);
  return;
}


