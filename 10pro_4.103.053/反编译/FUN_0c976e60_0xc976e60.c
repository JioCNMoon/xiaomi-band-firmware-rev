// FUN_0c976e60 @ 0xc976e60  (thumb)

uint FUN_0c976e60(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  uint uVar12;
  uint uVar13;
  short sVar14;
  short sVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  uint uStack_44;
  byte abStack_3c [4];
  short sStack_38;
  short sStack_36;
  byte abStack_34 [20];
  
  if (param_1 == 0) {
    _uRam2011c57c = 0xf0f0f0f;
    _uRam2011c580 = 0xf0f0f0f;
    bRam2011c584 = 0xf;
    return 0;
  }
  uVar18 = FUN_0c977670();
  uVar6 = (undefined4)((ulonglong)uVar18 >> 0x20);
  FUN_0c976988(0x2011c598,uVar6,(int)uVar18,uVar6);
  FUN_0c977954(abStack_34,0xf,9,param_4);
  FUN_0c977954(abStack_3c,0,1);
  uVar4 = _uRam2011c57c & 0xff;
  if (uVar4 < 8) {
    uVar12 = 1;
    abStack_34[0] = (byte)uRam2011c57c;
    bVar7 = (byte)(1 << uVar4) | abStack_3c[0];
    uVar13 = 1;
    uVar4 = uVar12;
    if (uRam2011c57c._1_1_ < 8) goto LAB_0c975ad6;
LAB_0c97594c:
    uVar13 = uVar4;
    if (uRam2011c57c._1_1_ == 0xd) {
      uVar13 = uVar4 + 1;
      abStack_34[uVar4] = 0xd;
    }
    if (7 < bRam2011c57e) goto LAB_0c97596a;
LAB_0c975afa:
    uVar12 = 1;
    abStack_34[uVar13] = bRam2011c57e;
    bVar7 = (byte)(1 << (uint)bRam2011c57e) | bVar7;
    uVar4 = uVar13 + 1;
    if (bRam2011c57f < 8) goto LAB_0c975b1e;
LAB_0c975988:
    uVar13 = uVar4;
    if (bRam2011c57f == 0xd) {
      uVar13 = uVar4 + 1;
      abStack_34[uVar4] = 0xd;
    }
    if (7 < (_uRam2011c580 & 0xff)) goto LAB_0c9759a6;
LAB_0c975b42:
    uVar12 = 1;
    abStack_34[uVar13] = (byte)_uRam2011c580;
    bVar7 = (byte)(1 << (_uRam2011c580 & 0xff)) | bVar7;
    uVar4 = uVar13 + 1;
    if (uRam2011c580._1_1_ < 8) goto LAB_0c975b66;
LAB_0c9759c4:
    uVar13 = uVar4;
    if (uRam2011c580._1_1_ == 0xd) {
      uVar13 = uVar4 + 1;
      abStack_34[uVar4] = 0xd;
    }
    if (7 < bRam2011c582) goto LAB_0c9759e2;
LAB_0c975b8a:
    uVar12 = 1;
    abStack_34[uVar13] = bRam2011c582;
    bVar7 = (byte)(1 << (uint)bRam2011c582) | bVar7;
    uVar4 = uVar13 + 1;
    if (bRam2011c583 < 8) goto LAB_0c975bae;
LAB_0c975a00:
    uVar13 = uVar4;
    if (bRam2011c583 == 0xd) {
      uVar13 = uVar4 + 1;
      abStack_34[uVar4] = 0xd;
    }
    if (bRam2011c584 < 8) goto LAB_0c975a1e;
LAB_0c975bd2:
    if (bRam2011c584 != 0xd) {
      if (uVar12 == 0) goto LAB_0c975a3a;
      goto LAB_0c975a38;
    }
    abStack_34[uVar13] = 0xd;
    uVar13 = uVar13 + 1 & 0xff;
    if (uVar12 != 0) goto LAB_0c975a38;
  }
  else {
    bVar7 = (byte)uRam2011c57c;
    if (uVar4 != 0xd) {
      bVar7 = abStack_34[0];
    }
    abStack_34[0] = bVar7;
    uVar13 = (uint)(uVar4 == 0xd);
    uVar12 = 0;
    uVar4 = uVar13;
    bVar7 = abStack_3c[0];
    if (7 < uRam2011c57c._1_1_) goto LAB_0c97594c;
LAB_0c975ad6:
    uVar12 = 1;
    abStack_34[uVar13] = uRam2011c57c._1_1_;
    bVar7 = (byte)(1 << (uint)uRam2011c57c._1_1_) | bVar7;
    uVar13 = uVar13 + 1;
    if (bRam2011c57e < 8) goto LAB_0c975afa;
LAB_0c97596a:
    uVar4 = uVar13;
    if (bRam2011c57e == 0xd) {
      uVar4 = uVar13 + 1;
      abStack_34[uVar13] = 0xd;
    }
    if (7 < bRam2011c57f) goto LAB_0c975988;
LAB_0c975b1e:
    uVar12 = 1;
    abStack_34[uVar4] = bRam2011c57f;
    bVar7 = (byte)(1 << (uint)bRam2011c57f) | bVar7;
    uVar13 = uVar4 + 1;
    if ((_uRam2011c580 & 0xff) < 8) goto LAB_0c975b42;
LAB_0c9759a6:
    uVar4 = uVar13;
    if ((_uRam2011c580 & 0xff) == 0xd) {
      uVar4 = uVar13 + 1;
      abStack_34[uVar13] = 0xd;
    }
    if (7 < uRam2011c580._1_1_) goto LAB_0c9759c4;
LAB_0c975b66:
    uVar12 = 1;
    abStack_34[uVar4] = uRam2011c580._1_1_;
    bVar7 = (byte)(1 << (uint)uRam2011c580._1_1_) | bVar7;
    uVar13 = uVar4 + 1;
    if (bRam2011c582 < 8) goto LAB_0c975b8a;
LAB_0c9759e2:
    uVar4 = uVar13;
    if (bRam2011c582 == 0xd) {
      uVar4 = uVar13 + 1;
      abStack_34[uVar13] = 0xd;
    }
    if (7 < bRam2011c583) goto LAB_0c975a00;
LAB_0c975bae:
    uVar12 = 1;
    abStack_34[uVar4] = bRam2011c583;
    bVar7 = (byte)(1 << (uint)bRam2011c583) | bVar7;
    uVar13 = uVar4 + 1;
    if (7 < bRam2011c584) goto LAB_0c975bd2;
LAB_0c975a1e:
    abStack_34[uVar13] = bRam2011c584;
    uVar13 = uVar13 + 1 & 0xff;
    bVar7 = (byte)(1 << (uint)bRam2011c584) | bVar7;
LAB_0c975a38:
    abStack_3c[0] = bVar7;
  }
LAB_0c975a3a:
  FUN_0c974234();
  uVar4 = FUN_0c9733fc(0);
  uVar12 = 0;
  iVar9 = iRam2011c588;
  do {
    if (((-1 < ((int)(uint)abStack_3c[0] >> (uVar12 & 0xff)) << 0x1f) &&
        (((int)(uint)*(byte *)(iVar9 + 0x56) >> (uVar12 & 0xff)) << 0x1f < 0)) &&
       (pcRam2011c590 != (code *)0x0)) {
      (*pcRam2011c590)(uVar12 & 0xff);
      iVar9 = iRam2011c588;
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 != 8);
  FUN_0c977854(iVar9 + 0x56,abStack_3c,1);
  uVar12 = FUN_0c9734f0(abStack_34,9);
  sStack_38 = (short)(1 << uVar13) + -1;
  uVar3 = FUN_0c973410(&sStack_38);
  uVar4 = uVar12 | uVar3 | uVar4;
  if ((uVar13 == 0) || (uVar13 = (uint)uRam2011c58c, uVar13 == 0)) goto LAB_0c975aa8;
  iVar9 = *(ushort *)(iRam2011c588 + 4) + 1;
  uVar12 = ((uint)*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) * iVar9 + iVar9) *
           0x800 >> 0x10;
  uVar11 = 0;
  sVar15 = 0;
  uVar8 = 0;
  uStack_44 = 0;
  uVar2 = 0;
  while (uVar3 = (uint)uVar11, uStack_44 < uVar13) {
    uVar5 = _uRam2011c57c & 0xff;
    if (uVar5 < 8) {
      uVar1 = *(ushort *)(iRam2011c588 + uVar5 * 10 + 10);
      iVar9 = uVar5 << 2;
LAB_0c975c52:
      uVar10 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (iVar9 + uVar5) * 2 + 10) + 1);
      uVar13 = uVar10 & 0xffff;
      uVar16 = uVar11 + 1;
      sStack_36 = (short)uVar10;
      uVar10 = (uint)(uVar16 == uVar13 * (uVar16 / uVar13));
      if ((uVar3 - uVar13 * (uVar3 / uVar13) & 0xffff) == 0) {
        FUN_0c977290(iRam2011c588,uVar5,&sStack_36);
        uVar13 = _uRam2011c57c >> 8 & 0xff;
        sVar14 = sStack_36;
        sVar15 = sStack_36;
        if (uVar13 < 8) goto LAB_0c975ca2;
LAB_0c976012:
        if (uVar13 == 0xd) {
          uVar1 = *(ushort *)(iRam2011c588 + 2);
          uVar13 = 0xd;
          goto LAB_0c975cae;
        }
LAB_0c975fe8:
        uVar8 = uVar8 + sVar15;
        if (uVar10 == 1) {
          uVar2 = uVar8;
        }
      }
      else {
        uVar13 = _uRam2011c57c >> 8 & 0xff;
        sVar14 = 0;
        sVar15 = 0;
        if (7 < uVar13) goto LAB_0c976012;
LAB_0c975ca2:
        uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
        sVar15 = sVar14;
LAB_0c975cae:
        uVar5 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) + 1);
        uVar17 = uVar5 & 0xffff;
        if (uVar16 != uVar17 * (uVar16 / uVar17)) {
          uVar10 = 0;
        }
        sStack_36 = (short)uVar5;
        if ((uVar3 - uVar17 * (uVar3 / uVar17) & 0xffff) == 0) {
          FUN_0c977290(iRam2011c588,uVar13,&sStack_36);
          sVar15 = sVar15 + sStack_36;
        }
        uVar13 = _uRam2011c57c >> 0x10 & 0xff;
        if (uVar13 < 8) {
          uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
        }
        else {
          if (uVar13 != 0xd) goto LAB_0c975fe8;
          uVar1 = *(ushort *)(iRam2011c588 + 2);
        }
        uVar5 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) + 1);
        uVar17 = uVar5 & 0xffff;
        if (uVar16 != uVar17 * (uVar16 / uVar17)) {
          uVar10 = 0;
        }
        sStack_36 = (short)uVar5;
        if ((uVar3 - uVar17 * (uVar3 / uVar17) & 0xffff) == 0) {
          FUN_0c977290(iRam2011c588,uVar13,&sStack_36);
          sVar15 = sVar15 + sStack_36;
        }
        uVar13 = _uRam2011c57c >> 0x18;
        if (uVar13 < 8) {
          uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
        }
        else {
          if (uVar13 != 0xd) goto LAB_0c975fe8;
          uVar1 = *(ushort *)(iRam2011c588 + 2);
        }
        uVar5 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) + 1);
        uVar17 = uVar5 & 0xffff;
        if (uVar16 != uVar17 * (uVar16 / uVar17)) {
          uVar10 = 0;
        }
        sStack_36 = (short)uVar5;
        if ((uVar3 - uVar17 * (uVar3 / uVar17) & 0xffff) == 0) {
          FUN_0c977290(iRam2011c588,uVar13,&sStack_36);
          sVar15 = sVar15 + sStack_36;
        }
        uVar13 = _uRam2011c580 & 0xff;
        if (uVar13 < 8) {
          uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
        }
        else {
          if (uVar13 != 0xd) goto LAB_0c975fe8;
          uVar1 = *(ushort *)(iRam2011c588 + 2);
        }
        uVar5 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) + 1);
        uVar17 = uVar5 & 0xffff;
        if (uVar16 != uVar17 * (uVar16 / uVar17)) {
          uVar10 = 0;
        }
        sStack_36 = (short)uVar5;
        if ((uVar3 - uVar17 * (uVar3 / uVar17) & 0xffff) == 0) {
          FUN_0c977290(iRam2011c588,uVar13,&sStack_36);
          sVar15 = sVar15 + sStack_36;
        }
        uVar13 = _uRam2011c580 >> 8 & 0xff;
        if (uVar13 < 8) {
          uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
        }
        else {
          if (uVar13 != 0xd) goto LAB_0c975fe8;
          uVar1 = *(ushort *)(iRam2011c588 + 2);
        }
        uVar5 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) + 1);
        uVar17 = uVar5 & 0xffff;
        if (uVar16 != uVar17 * (uVar16 / uVar17)) {
          uVar10 = 0;
        }
        sStack_36 = (short)uVar5;
        if ((uVar3 - uVar17 * (uVar3 / uVar17) & 0xffff) == 0) {
          FUN_0c977290(iRam2011c588,uVar13,&sStack_36);
          sVar15 = sVar15 + sStack_36;
        }
        uVar13 = _uRam2011c580 >> 0x10 & 0xff;
        if (uVar13 < 8) {
          uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
        }
        else {
          if (uVar13 != 0xd) goto LAB_0c975fe8;
          uVar1 = *(ushort *)(iRam2011c588 + 2);
        }
        uVar5 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) + 1);
        uVar17 = uVar5 & 0xffff;
        if (uVar16 != uVar17 * (uVar16 / uVar17)) {
          uVar10 = 0;
        }
        sStack_36 = (short)uVar5;
        if ((uVar3 - uVar17 * (uVar3 / uVar17) & 0xffff) == 0) {
          FUN_0c977290(iRam2011c588,uVar13,&sStack_36);
          sVar15 = sVar15 + sStack_36;
        }
        uVar13 = _uRam2011c580 >> 0x18;
        if (uVar13 < 8) {
          uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
        }
        else {
          if (uVar13 != 0xd) goto LAB_0c975fe8;
          uVar1 = *(ushort *)(iRam2011c588 + 2);
        }
        uVar5 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) + 1);
        uVar17 = uVar5 & 0xffff;
        if (uVar16 != uVar17 * (uVar16 / uVar17)) {
          uVar10 = 0;
        }
        sStack_36 = (short)uVar5;
        if ((uVar3 - uVar17 * (uVar3 / uVar17) & 0xffff) == 0) {
          FUN_0c977290(iRam2011c588,uVar13,&sStack_36);
          sVar15 = sVar15 + sStack_36;
        }
        uVar13 = (uint)bRam2011c584;
        if (uVar13 < 8) {
          uVar1 = *(ushort *)(iRam2011c588 + uVar13 * 10 + 10);
        }
        else {
          if (uVar13 != 0xd) goto LAB_0c975fe8;
          uVar1 = *(ushort *)(iRam2011c588 + 2);
        }
        uVar17 = (uVar1 + 1) / (*(ushort *)(iRam2011c588 + (_uRam2011c57c & 0xff) * 10 + 10) + 1);
        uVar5 = uVar17 & 0xffff;
        sStack_36 = (short)uVar17;
        if (uVar16 == uVar5 * (uVar16 / uVar5)) {
          if ((uVar3 - uVar5 * (uVar3 / uVar5) & 0xffff) == 0) goto LAB_0c975fd6;
          goto LAB_0c975fe8;
        }
        uVar10 = uVar3 - uVar5 * (uVar3 / uVar5) & 0xffff;
        if (uVar10 == 0) {
LAB_0c975fd6:
          FUN_0c977290(iRam2011c588,uVar13,&sStack_36);
          sVar15 = sVar15 + sStack_36;
          goto LAB_0c975fe8;
        }
        uVar8 = uVar8 + sVar15;
      }
      uStack_44 = uStack_44 + uVar12 & 0xffff;
      uVar11 = uVar11 + 1;
      if (0xfe < uVar8) {
        if (uVar2 == 0) goto LAB_0c976096;
        goto LAB_0c976074;
      }
      uVar13 = (uint)uRam2011c58c;
    }
    else {
      if (uVar5 == 0xd) {
        iVar9 = 0x34;
        uVar1 = *(ushort *)(iRam2011c588 + 2);
        goto LAB_0c975c52;
      }
      sVar15 = 0;
      uStack_44 = uStack_44 + uVar12 & 0xffff;
      uVar11 = uVar11 + 1;
      uVar2 = uVar8;
    }
  }
  if (uVar2 == 0) {
LAB_0c97609e:
    if (uVar8 == 0) goto LAB_0c975aa8;
  }
  else {
LAB_0c976074:
    uVar8 = uVar2;
    if (0xfe < uVar8) {
LAB_0c976096:
      uVar8 = uVar8 - sVar15;
      goto LAB_0c97609e;
    }
  }
  uVar13 = FUN_0c973448(uVar8);
  uVar4 = uVar4 | uVar13;
LAB_0c975aa8:
  if (sStack_38 != 0) {
    uVar13 = FUN_0c9733fc(param_1);
    uVar4 = uVar4 | uVar13;
  }
  FUN_0c974288();
  return uVar4;
}


