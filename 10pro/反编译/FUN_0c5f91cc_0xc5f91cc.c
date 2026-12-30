// FUN_0c5f91cc @ 0xc5f91cc  (thumb)

void FUN_0c5f91cc(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  
  if (cRam20125448 == '\0') {
    if (*param_1 != '0') {
      if (*param_1 != '3') {
        return;
      }
      FUN_0c5f8404(param_1[1],param_1 + 2,param_2 + -2);
      return;
    }
    cVar3 = param_1[1];
    pcVar11 = param_1 + 2;
    param_2 = param_2 + -2;
    if (cVar3 == '6') {
      FUN_0c5f8b60(pcVar11,param_2);
      return;
    }
    if (-1 < iRam201253d0) {
      if (2 < iRam201253d0) {
        FUN_0c0f9e48();
      }
      iRam201253d0 = -1;
    }
    pcVar5 = pcRam201253bc;
    if (cVar3 != '1') {
      if (cVar3 == '7') {
        FUN_0c130d20(6,0x2cc00f5c,param_2,pcVar11);
        if (pcRam201253c4 != (code *)0x0) {
          (*pcRam201253c4)(pcVar11,param_2);
        }
        bVar4 = param_1[5];
        if (cRam201253cc == '\0') {
          return;
        }
        iVar7 = FUN_0c6531b4(pcVar11);
        if (iVar7 == 0) {
          return;
        }
        FUN_0c130d20(3,0x2cc00674,bVar4 + 4);
        return;
      }
      if (cVar3 != '0') {
        FUN_0c130d20(6,0x2cc00f78);
        return;
      }
      FUN_0c130d20(6,0x2cc00f3c,param_2);
      pcVar5 = pcRam201253b8;
    }
    if (pcVar5 == (code *)0x0) {
      return;
    }
    (*pcVar5)(pcVar11,param_2);
    return;
  }
  if (iRam20125460 == 0) {
    FUN_0c130d20(3,0x2cc00cdc);
    return;
  }
  iStack_44 = iRam201253ac >> 0x1f;
  iStack_38 = iRam201253ac;
  iStack_48 = iRam201253ac;
  uStack_30 = 0;
  uStack_40 = 0;
  iStack_34 = iStack_44;
  iVar7 = FUN_0c149c28(uRam201253b4,0,&iStack_48);
  if (iVar7 != 0) {
    FUN_0c130d20(3,0x2cc00d48,iVar7);
  }
  iVar7 = iRam20125460;
  uRam20125450 = uRam20125450 + param_2;
  func_0x0c4c8db0(uRam2012544c + iRam20125460,param_1,param_2);
  uRam2012544c = uRam2012544c + param_2;
  if ((uRam20125450 != 0) && (uRam2012544c == uRam20125458 * (uRam2012544c / uRam20125458))) {
    iVar9 = iVar7 + uRam2012544c;
    iVar13 = uRam2012544c - 4;
    uVar12 = (uint)*(byte *)(iVar9 + -2) * 0x10000 + (uint)*(byte *)(iVar9 + -3) * 0x100 +
             (uint)*(byte *)(iVar7 + iVar13) + (uint)*(byte *)(iVar9 + -1) * 0x1000000;
    if (iVar13 == 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0xffffffff;
      pbVar14 = (byte *)(iVar7 + -1);
      do {
        pbVar14 = pbVar14 + 1;
        uVar10 = *pbVar14 ^ uVar10;
        uVar1 = ((int)(uVar10 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar10 >> 1) >> 1;
        uVar2 = ((int)(uVar10 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar1) >> 1;
        uVar10 = ((int)((uVar10 >> 1) << 0x1e) >> 0x1f & 0xedb88320U ^ uVar2) >> 1;
        uVar1 = ((int)(uVar1 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar10) >> 1;
        uVar2 = ((int)(uVar2 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar1) >> 1;
        uVar10 = (int)(uVar2 << 0x1e) >> 0x1f & 0xedb88320U ^
                 ((int)(uVar1 << 0x1e) >> 0x1f & 0xedb88320U ^
                 ((int)(uVar10 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar2) >> 1) >> 1;
      } while ((byte *)(iVar7 + -5 + uRam2012544c) != pbVar14);
      uVar10 = ~uVar10;
    }
    if (uVar12 != uVar10) {
      uVar6 = 3;
      uVar8 = 0x2cc00d74;
      goto LAB_0c5f9358;
    }
    uRam20125450 = uRam20125450 - 4;
    iVar7 = FUN_0c112640(iRam201253f0,iVar7,iVar13);
    if (uRam2012544c - 4 != iVar7) {
      FUN_0c130d20(3,0x2cc00da8,iVar7);
      if ((cRam201253cc != '\0') && (iVar7 = FUN_0c6531b4(0x2cc006a0,3), iVar7 != 0)) {
        FUN_0c130d20(3,0x2cc00674);
      }
      FUN_0c5f8acc();
      return;
    }
    FUN_0c130d20(6,0x2cc00de8,uRam20125440,iRam20125444);
    uVar12 = uRam20125450;
    uVar10 = FUN_0c67e7f8((int)((ulonglong)uRam20125450 * 100),
                          (int)((ulonglong)uRam20125450 * 100 >> 0x20),uRam20125440,iRam20125444);
    if ((bRam20125454 < uVar10) && (pcRam201253c8 != (code *)0x0)) {
      (*pcRam201253c8)(uRam20125455,uVar10 & 0xff,0);
      uVar12 = uRam20125450;
    }
    bRam20125454 = (byte)uVar10;
    FUN_0c130d20(6,0x2cc00e10,uVar12,uRam2012544c);
    uRam2012544c = 0;
    uRam20125456 = 0;
    if (cRam201253cc == '\0') {
      if (iRam20125444 + (uint)(0xfffffffb < uRam20125440) != 0 || uRam20125450 != uRam20125440 + 4)
      {
        uRam2012544c = 0;
        uRam20125456 = 0;
        return;
      }
      goto LAB_0c5f962c;
    }
    iVar7 = FUN_0c6531b4(0x2cc00e30,3);
    if (iVar7 != 0) {
      FUN_0c130d20(3,0x2cc00674);
    }
  }
  if (iRam20125444 + (uint)(0xfffffffb < uRam20125440) != 0 || uRam20125450 != uRam20125440 + 4) {
    return;
  }
  if (uRam2012544c < 5) {
LAB_0c5f962c:
    FUN_0c130d20(3,0x2cc00e34,uRam2012544c);
    return;
  }
  uVar10 = 0xffffffff;
  iVar7 = iRam20125460 + uRam2012544c;
  uVar12 = (uint)*(byte *)(iVar7 + -2) * 0x10000 + (uint)*(byte *)(iVar7 + -3) * 0x100 +
           (uint)*(byte *)(iRam20125460 + (uRam2012544c - 4)) +
           (uint)*(byte *)(iVar7 + -1) * 0x1000000;
  pbVar14 = (byte *)(iRam20125460 + -1);
  do {
    pbVar14 = pbVar14 + 1;
    uVar10 = *pbVar14 ^ uVar10;
    uVar1 = ((int)(uVar10 << 0x1f) >> 0x1f & 0xedb88320U ^ uVar10 >> 1) >> 1;
    uVar2 = ((int)(uVar10 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar1) >> 1;
    uVar10 = ((int)((uVar10 >> 1) << 0x1e) >> 0x1f & 0xedb88320U ^ uVar2) >> 1;
    uVar1 = ((int)(uVar1 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar10) >> 1;
    uVar2 = ((int)(uVar2 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar1) >> 1;
    uVar10 = (int)(uVar2 << 0x1e) >> 0x1f & 0xedb88320U ^
             ((int)(uVar1 << 0x1e) >> 0x1f & 0xedb88320U ^
             ((int)(uVar10 << 0x1e) >> 0x1f & 0xedb88320U ^ uVar2) >> 1) >> 1;
  } while (pbVar14 != (byte *)(iRam20125460 + (uRam2012544c - 5)));
  if (uVar12 == ~uVar10) {
    uRam20125450 = uRam20125450 - 4;
    iVar7 = FUN_0c112640(iRam201253f0,iRam20125460,uRam2012544c - 4);
    if (uRam2012544c - 4 == iVar7) {
      if ((cRam201253cc != '\0') && (iVar9 = FUN_0c6531b4(0x2cc00e30,3), iVar9 != 0)) {
        FUN_0c130d20(3,0x2cc00674);
      }
    }
    else {
      FUN_0c130d20(6,0x2cc00e94,iVar7);
      if ((cRam201253cc != '\0') && (iVar9 = FUN_0c6531b4(0x2cc006a0,3), iVar9 != 0)) {
        FUN_0c130d20(3,0x2cc00674);
      }
      FUN_0c5f8acc();
    }
    if (2 < iRam201253f0) {
      FUN_0c0f9e48();
    }
    FUN_0c130d20(6,0x2cc00ee0,iVar7,uRam20125450,uRam20125440,iRam20125444);
    cRam20125448 = 0;
    uRam2012544c = 0;
    bRam20125454 = 100;
    if (iRam20125460 == 0) {
      cRam20125448 = 0;
      uRam2012544c = 0;
      bRam20125454 = 100;
      return;
    }
    aod_alarm_cb();
    iRam20125460 = 0;
    return;
  }
  uVar6 = 6;
  uVar8 = 0x2cc00e58;
LAB_0c5f9358:
  FUN_0c130d20(uVar6,uVar8,uVar12);
  uRam20125450 = uRam20125450 - uRam2012544c;
  if ((cRam201253cc != '\0') && (iVar7 = FUN_0c6531b4(0x2cc006f4,3), iVar7 != 0)) {
    FUN_0c130d20(3,0x2cc00674);
  }
  uRam2012544c = 0;
  return;
}


