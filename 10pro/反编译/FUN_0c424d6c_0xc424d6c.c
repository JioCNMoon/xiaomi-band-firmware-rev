// FUN_0c424d6c @ 0xc424d6c  (thumb)

undefined4 FUN_0c424d6c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uStack_68;
  undefined1 auStack_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = codePointAt();
  if (iVar1 != 1) {
    return 0;
  }
  FUN_0c131664(auStack_50);
  iVar1 = FUN_0c134990(auStack_50);
  if (iVar1 == 0) {
    return 0;
  }
  iVar10 = *(int *)(iVar1 + 0x14);
  uVar17 = *(uint *)(iVar1 + 0x10);
  uStack_68 = iVar10 + 0x76c;
  uVar8 = uVar17 + 1;
  uVar16 = *(uint *)(iVar1 + 0xc);
  iVar1 = 0;
  uRam2010eafc = 0xffffffff;
  uRam2010eb2c = 0xffffffff;
  uVar13 = uVar16;
  uVar12 = uVar16;
  if (uVar17 == 1) {
    do {
      iVar10 = FUN_0c42c958(uStack_68);
      if (iVar10 == 0) {
        if (0x1c < (int)uVar13) {
LAB_0c42515c:
          uVar17 = 1;
          uVar12 = 2;
          goto LAB_0c425168;
        }
      }
      else if (0x1d < (int)uVar13) goto LAB_0c42515c;
      FUN_0c424994(&uStack_48,uStack_68,2,uVar13);
      FUN_0c42c958(uStack_68);
      FUN_0c424994(&uStack_38,uStack_68);
      iVar2 = dnd_rule_refresh_alarm
                        (uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                         uStack_2c);
      iVar10 = iVar1;
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cb931c4,0x2cb9406c,0x2cd1d8ac);
        uVar4 = *(undefined4 *)((iVar2 + -1) * 4 + 0x2cd1a818);
        iVar3 = iVar1 * 0x30;
        *(uint *)(iVar3 + 0x2010eafc) = ((uVar12 + 1) - uVar16) + -1;
        uVar4 = FUN_0c125c38(uVar4);
        FUN_0c12a8bc(iVar3 + 0x2010ead0,0x1e,0x2cb417c4,uVar4);
        uVar4 = FUN_0c125c38(0x2cb931f0);
        FUN_0c12a8bc(iVar1 * 0x30 + 0x2010eaee,0xe,uVar4,2,uVar13);
        iVar10 = iVar1 + 1;
        FUN_0c130d20(6,0x2cb93204,0x2cb9406c,0x2cd1d8ac,uStack_68,2,uVar16,iVar2,uVar13,iVar1,
                     *(undefined4 *)(iVar3 + 0x2010eafc));
        if (iVar10 == 2) {
          return 0x2010ead0;
        }
      }
      uVar13 = uVar13 + 1;
      iVar1 = iVar10;
      uVar12 = uVar12 + 1;
    } while( true );
  }
  uVar13 = *(uint *)(uVar17 * 4 + 0x2cd1d87c);
  while (uVar11 = uVar12, (int)uVar11 <= (int)uVar13) {
    FUN_0c424994(&uStack_48,uStack_68,uVar8,uVar11);
    uVar12 = uVar11 + 1;
    uVar9 = uVar8;
    uVar6 = uVar12;
    if (uVar13 < uVar12) {
      uVar9 = uVar17 + 2;
      uVar6 = 1;
    }
    iVar2 = extraout_r1;
    if (0xc < uVar9) {
      iVar2 = iVar10;
    }
    uVar7 = uStack_68;
    if (0xc < uVar9) {
      uVar9 = 1;
      uVar7 = iVar2 + 0x76d;
    }
    FUN_0c424994(&uStack_38,uVar7,uVar9,uVar6);
    iVar2 = dnd_rule_refresh_alarm
                      (uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                       uStack_2c);
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cb931c4,0x2cb9406c,0x2cd1d8ac);
      uVar4 = *(undefined4 *)((iVar2 + -1) * 4 + 0x2cd1a818);
      iVar3 = iVar1 * 0x30;
      *(uint *)(iVar3 + 0x2010eafc) = uVar11 - uVar16;
      uVar4 = FUN_0c125c38(uVar4);
      FUN_0c12a8bc(iVar3 + 0x2010ead0,0x1e,0x2cb417c4,uVar4);
      uVar4 = FUN_0c125c38(0x2cb931f0);
      FUN_0c12a8bc(iVar1 * 0x30 + 0x2010eaee,0xe,uVar4,uVar8,uVar11);
      iVar5 = iVar1 + 1;
      FUN_0c130d20(6,0x2cb93204,0x2cb9406c,0x2cd1d8ac,uStack_68,uVar8,uVar16,iVar2,uVar11,iVar1,
                   *(undefined4 *)(iVar3 + 0x2010eafc));
      iVar1 = iVar5;
      if (iVar5 == 2) {
        return 0x2010ead0;
      }
    }
  }
  if (uVar17 < 0xc) {
    uVar12 = 1 << (uVar17 & 0xff);
    if ((uVar12 & 0xad5) == 0) {
LAB_0c425168:
      if ((uVar12 & 2) == 0) {
        iVar2 = 0x1e - uVar16;
      }
      else if ((uStack_68 & 3) == 0) {
        iVar2 = 0x1d - uVar16;
      }
      else {
        iVar2 = 0x1c - uVar16;
      }
    }
    else {
      iVar2 = 0x1f - uVar16;
      if (uVar8 == 0xc) {
        uVar12 = 1;
        uStack_68 = iVar10 + 0x76d;
        goto LAB_0c424e80;
      }
    }
    uVar12 = uVar17 + 2;
    if (uVar17 == 0) {
      iVar3 = 1;
      iVar10 = FUN_0c42c958(uStack_68);
      if (iVar10 != 0) goto LAB_0c4251f8;
      while (iVar10 = iVar3, iVar3 <= 0x1c - iVar2) {
        while( true ) {
          FUN_0c424994(&uStack_48,uStack_68,2,iVar10);
          iVar3 = iVar10 + 1;
          FUN_0c42c958(uStack_68);
          FUN_0c424994(&uStack_38,uStack_68);
          iVar5 = dnd_rule_refresh_alarm
                            (uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                             uStack_2c);
          if (iVar5 != 0) {
            FUN_0c130d20(6,0x2cb93248,0x2cb9406c,0x2cd1d8ac);
            uVar4 = *(undefined4 *)((iVar5 + -1) * 4 + 0x2cd1a818);
            iVar14 = iVar1 * 0x30;
            *(int *)(iVar14 + 0x2010eafc) = iVar2 + iVar10;
            uVar4 = FUN_0c125c38(uVar4);
            FUN_0c12a8bc(iVar14 + 0x2010ead0,0x1e,0x2cb417c4,uVar4);
            uVar4 = FUN_0c125c38(0x2cb931f0);
            FUN_0c12a8bc(iVar1 * 0x30 + 0x2010eaee,0xe,uVar4,2,iVar10);
            iVar15 = iVar1 + 1;
            FUN_0c130d20(6,0x2cb93270,0x2cb9406c,0x2cd1d8ac,uStack_68,2,1,iVar5,iVar10,iVar1,
                         *(undefined4 *)(iVar14 + 0x2010eafc));
            iVar1 = iVar15;
            if (iVar15 == 2) {
              return 0x2010ead0;
            }
          }
          iVar10 = FUN_0c42c958(uStack_68);
          if (iVar10 == 0) break;
LAB_0c4251f8:
          iVar10 = iVar3;
          if (0x1d - iVar2 < iVar3) goto LAB_0c424efe;
        }
      }
      goto LAB_0c424efe;
    }
  }
  else {
    uVar12 = uVar17 + 2;
    iVar2 = 0x1e - uVar16;
  }
LAB_0c424e80:
  uVar8 = *(uint *)((uVar12 - 1) * 4 + 0x2cd1d87c);
  iVar10 = uVar8 - iVar2;
  uVar13 = 1;
  if (0 < iVar10) {
    do {
      FUN_0c424994(&uStack_48,uStack_68,uVar12,uVar13);
      uVar11 = uVar13 + 1;
      uVar17 = uVar12;
      uVar16 = uVar11;
      if (uVar8 < uVar11) {
        uVar17 = uVar12 + 1;
        uVar16 = 1;
      }
      uVar6 = extraout_r1_00;
      uVar9 = uVar17;
      if (0xc < uVar17) {
        uVar9 = 1;
        uVar6 = uStack_68;
      }
      uVar7 = uStack_68;
      if (0xc < uVar17) {
        uVar7 = uVar6 + uVar9;
      }
      FUN_0c424994(&uStack_38,uVar7,uVar9,uVar16);
      iVar3 = dnd_rule_refresh_alarm
                        (uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,
                         uStack_2c);
      if (iVar3 != 0) {
        FUN_0c130d20(6,0x2cb93248,0x2cb9406c,0x2cd1d8ac);
        uVar4 = *(undefined4 *)((iVar3 + -1) * 4 + 0x2cd1a818);
        iVar5 = iVar1 * 0x30;
        *(uint *)(iVar5 + 0x2010eafc) = iVar2 + uVar13;
        uVar4 = FUN_0c125c38(uVar4);
        FUN_0c12a8bc(iVar5 + 0x2010ead0,0x1e,0x2cb417c4,uVar4);
        uVar4 = FUN_0c125c38(0x2cb931f0);
        FUN_0c12a8bc(iVar1 * 0x30 + 0x2010eaee,0xe,uVar4,uVar12,uVar13);
        iVar14 = iVar1 + 1;
        FUN_0c130d20(6,0x2cb93270,0x2cb9406c,0x2cd1d8ac,uStack_68,uVar12,1,iVar3,uVar13,iVar1,
                     *(undefined4 *)(iVar5 + 0x2010eafc));
        iVar1 = iVar14;
        if (iVar14 == 2) {
          return 0x2010ead0;
        }
      }
      uVar13 = uVar11;
    } while ((int)uVar11 <= iVar10);
  }
LAB_0c424efe:
  if (iVar1 == 0) {
    return 0;
  }
  return 0x2010ead0;
}


