// FUN_0c806c68 @ 0xc806c68  (thumb)

void FUN_0c806c68(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  byte bVar16;
  undefined4 uVar17;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int aiStack_40 [7];
  
  iVar4 = func_0x0c596998();
  if ((((iVar4 != 9) && (iVar4 != 7)) || (piRam2011415c == (int *)0x0)) ||
     (uVar15 = *(uint *)(param_1 + 0xc), 2 < uVar15)) {
    return;
  }
  aiStack_40[1] = piRam2011415c[1];
  aiStack_40[0] = *piRam2011415c;
  aiStack_40[2] = piRam2011415c[2];
  aiStack_40[4] = piRam2011415c[4];
  aiStack_40[5] = piRam2011415c[5];
  aiStack_40[3] = piRam2011415c[3];
  if ((uRam200e7e80 != uVar15) || (cRam20114154 != '\0')) {
    uVar8 = 0;
    cRam20114154 = '\0';
    piVar12 = aiStack_40 + 3;
    piVar13 = aiStack_40;
    do {
      uVar14 = uStack_48;
      if (uVar15 == uVar8) {
        bVar9 = 0x88;
        bVar16 = 0x47;
      }
      else {
        bVar9 = 0xff;
        bVar16 = bVar9;
      }
      uStack_48 = CONCAT31((uint3)bVar9,0xff);
      uVar17 = uStack_48;
      uStack_48._3_1_ = SUB41(uVar14,3);
      uStack_48._0_3_ = CONCAT12(bVar16,(short)uVar17);
      func_0x0c5966a0(*piVar13,uStack_48,0);
      if (*piVar12 != 0) {
        uStack_44 = CONCAT31(CONCAT12(uStack_44._3_1_,CONCAT11(bVar16,bVar9)),0xff);
        func_0x0c5966a0(*piVar12,uStack_44,0);
      }
      uVar8 = uVar8 + 1;
      piVar12 = piVar12 + 1;
      piVar13 = piVar13 + 1;
    } while (uVar8 != 3);
    FUN_0c8a1904(*piRam2011415c);
    FUN_0c8a1904(piRam2011415c[1]);
    FUN_0c8a1904(piRam2011415c[2]);
  }
  iRam20114158 = aiStack_40[uVar15];
  uRam200e7e80 = uVar15;
  if (piRam2011415c == (int *)0x0) {
    return;
  }
  iVar4 = *piRam2011415c;
  if (iVar4 == 0) {
LAB_0c806bb8:
    bVar5 = false;
  }
  else if (uVar15 == 0) {
    bVar5 = true;
  }
  else if (uVar15 == 1) {
    bVar5 = piRam2011415c[1] == iVar4;
  }
  else {
    if (uVar15 != 2) goto LAB_0c806bb8;
    bVar5 = piRam2011415c[2] == iVar4;
  }
  FUN_0c806878(iVar4,bVar5);
  iVar4 = piRam2011415c[1];
  if (iVar4 == 0) {
LAB_0c806bd2:
    uVar15 = 0;
  }
  else {
    if (uRam200e7e80 == 0) {
      FUN_0c806878(iVar4,*piRam2011415c == iVar4);
      iVar4 = piRam2011415c[2];
      goto joined_r0x0c806bdc;
    }
    uVar15 = uRam200e7e80;
    if (uRam200e7e80 != 1) {
      if (uRam200e7e80 != 2) goto LAB_0c806bd2;
      uVar15 = (uint)(piRam2011415c[2] == iVar4);
    }
  }
  FUN_0c806878(iVar4,uVar15);
  iVar4 = piRam2011415c[2];
joined_r0x0c806bdc:
  if (iVar4 == 0) {
    bVar5 = false;
  }
  else if (uRam200e7e80 == 0) {
    bVar5 = *piRam2011415c == iVar4;
  }
  else {
    if (uRam200e7e80 == 1) {
      iVar6 = piRam2011415c[1] - iVar4;
    }
    else {
      iVar6 = uRam200e7e80 - 2;
    }
    bVar5 = iVar6 == 0;
  }
  if (iVar4 != 0) {
    func_0x0c5974f0();
    func_0x0c5972e0(iVar4,&uStack_48);
    iVar3 = aiStack_40[1];
    iVar6 = uStack_44;
    iVar1 = func_0x0c596478(iVar4);
    if (0 < iVar1) {
      iVar11 = 0x1fffffff;
      iVar10 = -1;
      iVar2 = 0;
      do {
        iVar7 = iVar2;
        iVar2 = func_0x0c597210(iVar4,iVar7);
        if (iVar2 != 0) {
          func_0x0c5972e0(iVar2,aiStack_40 + 2);
          iVar2 = (aiStack_40[3] + aiStack_40[5]) / 2 - (iVar6 + iVar3) / 2;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < iVar11) {
            iVar10 = iVar7;
            iVar11 = iVar2;
          }
        }
        iVar2 = iVar7 + 1;
      } while (iVar1 != iVar7 + 1);
      if (-1 < iVar10) {
        if (bVar5) {
          uVar14 = 0xb2;
        }
        else {
          uVar14 = 0x7f;
        }
        iVar6 = 0;
        while( true ) {
          iVar3 = func_0x0c597210(iVar4,iVar6);
          if (iVar3 != 0) {
            uVar17 = uVar14;
            if (iVar10 == iVar6) {
              uVar17 = 0xff;
            }
            iVar1 = func_0x0c596478();
            if ((iVar1 == 0) || (iVar3 = func_0x0c597210(iVar3,0), iVar3 != 0)) {
              func_0x0c596868(iVar3,uVar17,0);
            }
          }
          if (iVar7 == iVar6) break;
          iVar6 = iVar6 + 1;
        }
      }
    }
    return;
  }
  return;
}


