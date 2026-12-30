// FUN_0c33a4b2 @ 0xc33a4b2  (thumb)

int FUN_0c33a4b2(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  undefined4 *in_r3;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  short sVar14;
  undefined8 uVar15;
  short asStack_104 [14];
  undefined4 auStack_e8 [24];
  short asStack_88 [50];
  
  func_0x0c4c8980(auStack_e8,0,0x60);
  func_0x0c4c8980(asStack_88,0,0x60);
  asStack_104[0] = 0;
  asStack_104[1] = 0;
  asStack_104[2] = 0;
  asStack_104[3] = 0;
  asStack_104[4] = 0;
  asStack_104[5] = 0;
  asStack_104[6] = 0;
  asStack_104[7] = 0;
  asStack_104[8] = 0;
  asStack_104[9] = 0;
  asStack_104[10] = 0;
  asStack_104[0xb] = 0;
  asStack_104[0xc] = 0;
  asStack_104[0xd] = 0;
  if ((*pbRam20106e3c & 0x32) != 2) {
    FUN_0c130d20(7,0x2cb66488,0x2cd060d8);
    return -1;
  }
  (**(code **)(pbRam20106e3c + 0xa8))(0x28);
  iVar2 = (**(code **)(pbRam20106e3c + 0xb0))();
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb663c8,0x2cd060d8);
    return -1;
  }
  uVar7 = (uint)pbRam20106e3c[0x34];
  uVar10 = (uint)pbRam20106e3c[0x35];
  uVar5 = (uint)pbRam20106e3c[0x36];
  uVar3 = uVar7 + uVar10 + uVar5 & 0xff;
  if (uVar5 == 0) {
    uVar5 = uVar7 * uVar10;
  }
  else {
    uVar5 = (uVar7 - 1) * uVar10 + uVar5 & 0xffff;
  }
  if ((10 < uVar7) || (10 < uVar10)) {
    FUN_0c130d20(3,0x2cb664bc,0x2cd060d8);
    return -1;
  }
  FUN_0c130d20(1,0x2cb664e8);
  FUN_0c339670(0x10);
  sVar14 = 0x28;
  do {
    if ((int)((uint)*pbRam20106e3c << 0x1f) < 0) {
      *pbRam20106e3c = *pbRam20106e3c & 0xfe;
      FUN_0c130d20(7,0x2cb66188,0x2cd06164);
      break;
    }
    sVar14 = sVar14 + -1;
    FUN_0c130d20(7,0x2cb661b0,0x2cd06164);
    FUN_0c135d0c(100000);
  } while (sVar14 != 0);
  uVar7 = uVar5 * 2 & 0xffff;
  confirm_page(0x10,auStack_e8,uVar7);
  FUN_0c339670(0x11);
  sVar14 = 0x28;
  do {
    if ((int)((uint)*pbRam20106e3c << 0x1f) < 0) {
      *pbRam20106e3c = *pbRam20106e3c & 0xfe;
      FUN_0c130d20(7,0x2cb66188,0x2cd06164);
      break;
    }
    sVar14 = sVar14 + -1;
    FUN_0c130d20(7,0x2cb661b0,0x2cd06164);
    FUN_0c135d0c(100000);
  } while (sVar14 != 0);
  confirm_page(0x11,asStack_88,uVar7);
  FUN_0c339670(0x12);
  sVar14 = 0x28;
  do {
    if ((int)((uint)*pbRam20106e3c << 0x1f) < 0) {
      *pbRam20106e3c = *pbRam20106e3c & 0xfe;
      FUN_0c130d20(7,0x2cb66188,0x2cd06164);
      break;
    }
    sVar14 = sVar14 + -1;
    FUN_0c130d20(7,0x2cb661b0,0x2cd06164);
    FUN_0c135d0c(100000);
  } while (sVar14 != 0);
  confirm_page(0x12,asStack_104,uVar3 << 1);
  if (uVar5 != 0) {
    psVar6 = asStack_88;
    psVar8 = (short *)auStack_e8;
    do {
      psVar9 = psVar8 + 1;
      *psVar8 = (*psVar8 - *psVar6) * 3;
      psVar6 = psVar6 + 1;
      psVar8 = psVar9;
    } while (psVar9 != (short *)((int)auStack_e8 + uVar5 * 2));
  }
  psVar6 = (short *)auStack_e8;
  do {
    psVar8 = psVar6 + 2;
    *in_r3 = *(undefined4 *)psVar6;
    in_r3 = in_r3 + 1;
    psVar6 = psVar8;
  } while (psVar8 != asStack_88);
  if (uVar5 == 0) {
    iVar2 = 0;
    if (uVar3 != 0) goto LAB_0c33a738;
  }
  else {
    iVar2 = 0;
    uVar7 = uVar5 - 1 & 0xffff;
    if (0xe < uVar7) {
      uVar7 = 0xf;
    }
    psVar6 = (short *)auStack_e8;
    uVar10 = 0;
    do {
      uVar12 = uVar10;
      if ((-0x81c4 >> (uVar12 & 0xff)) << 0x1f < 0) {
        uVar1 = *(ushort *)(uVar12 * 2 + 0x2cd06264);
        iVar11 = (int)*psVar6;
        uVar10 = (uint)((int)((ulonglong)((uint)uVar1 * 0x96) * 0x51eb851f >> 0x20) << 0xb) >> 0x10;
        if (iVar11 < (int)(uint)(uVar1 >> 1)) {
          FUN_0c130d20(3,0x2cb6652c,0x2cd060d8,uVar12,iVar11,uVar10);
          iVar2 = -1;
          iVar11 = (int)*psVar6;
        }
        if ((int)uVar10 < iVar11) {
          FUN_0c130d20(3,0x2cb66560,0x2cd060d8,uVar12,iVar11,uVar10);
          iVar2 = -1;
        }
      }
      else {
        FUN_0c130d20(7,0x2cb66504,0x2cd060d8,uVar12);
      }
      uVar10 = uVar12 + 1;
      psVar6 = psVar6 + 1;
    } while ((uVar10 & 0xffff) <= uVar7);
    if ((uVar10 & 0xffff) < uVar5) {
      psVar6 = asStack_88 + (uVar12 - 0x2f);
      puVar13 = (ushort *)(uVar10 * 2 + 0x2cd06264);
      do {
        while( true ) {
          iVar11 = (int)*psVar6;
          uVar7 = (uint)((int)((ulonglong)((uint)*puVar13 * 0x96) * 0x51eb851f >> 0x20) << 0xb) >>
                  0x10;
          if ((int)(uint)(*puVar13 >> 1) <= iVar11) break;
          FUN_0c130d20(3,0x2cb6652c,0x2cd060d8,uVar10,iVar11,uVar7);
          iVar11 = (int)*psVar6;
          iVar2 = -1;
          if (iVar11 <= (int)uVar7) goto LAB_0c33a6ca;
LAB_0c33a70e:
          uVar12 = uVar10 + 1;
          FUN_0c130d20(3,0x2cb66560,0x2cd060d8,uVar10,iVar11,uVar7);
          iVar2 = -1;
          uVar10 = uVar12;
          psVar6 = psVar6 + 1;
          puVar13 = puVar13 + 1;
          if (uVar5 <= (uVar12 & 0xffff)) goto LAB_0c33a730;
        }
        if ((int)uVar7 < iVar11) goto LAB_0c33a70e;
LAB_0c33a6ca:
        uVar10 = uVar10 + 1;
        psVar6 = psVar6 + 1;
        puVar13 = puVar13 + 1;
      } while ((uVar10 & 0xffff) < uVar5);
    }
LAB_0c33a730:
    if (uVar3 != 0) {
LAB_0c33a738:
      uVar5 = 0;
      psVar6 = asStack_104;
      do {
        while( true ) {
          iVar11 = (int)*psVar6;
          if (iVar11 == 0) {
            FUN_0c130d20(3,0x2cb66594,0x2cd060d8,uVar5,0);
            iVar2 = -1;
            iVar11 = (int)*psVar6;
          }
          uVar15 = FUN_0c67ddd8(iVar11);
          uVar15 = _fusion_center_update_image
                             (0,0x413e8480,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
          iVar4 = FUN_0c67e390((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x411e8480);
          if (iVar4 != 0) break;
          uVar5 = uVar5 + 1;
          psVar6 = psVar6 + 1;
          if (uVar3 <= (uVar5 & 0xffff)) goto LAB_0c33a8a8;
        }
        uVar7 = uVar5 + 1;
        FUN_0c130d20(3,0x2cb665bc,0x2cd060d8,uVar5,iVar11);
        iVar2 = -1;
        uVar5 = uVar7;
        psVar6 = psVar6 + 1;
      } while ((uVar7 & 0xffff) < uVar3);
    }
LAB_0c33a8a8:
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb665e0,0x2cd060d8,iVar2);
      goto LAB_0c33a8ba;
    }
  }
  FUN_0c130d20(7,0x2cb66610,0x2cd060d8,0);
  iVar2 = 0;
LAB_0c33a8ba:
  (**(code **)(pbRam20106e3c + 0xa8))(0x28,1);
  return iVar2;
}


