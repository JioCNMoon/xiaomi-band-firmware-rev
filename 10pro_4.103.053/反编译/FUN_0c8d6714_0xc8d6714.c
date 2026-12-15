// FUN_0c8d6714 @ 0xc8d6714  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8d6714(void)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  uint uVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  uint extraout_r1;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 uStack_38;
  byte bStack_30;
  
  bVar10 = bRam20117f8a;
  uVar19 = (uint)bRam20117f8b;
  uVar17 = (uint)bRam20117f8a;
  uVar18 = (uint)bRam20117f89;
  FUN_0ca4ef40(6,0,0x2ccccb60,0x2cccc978,0x2ce00464,*(undefined4 *)(uVar18 * 4 + 0x2ce00a14),
               *(undefined4 *)(uVar17 * 4 + 0x2ce00a14),*(undefined4 *)(uVar19 * 4 + 0x2ce009c4));
  uVar21 = FUN_0c8facbc();
  uVar14 = (uint)((ulonglong)uVar21 >> 0x20);
  uVar11 = (uint)uVar21;
  if (uVar17 == 2) {
    uVar14 = 0;
    uRam20117ce8 = 0;
    uRam20117cec = 0;
    uRam20117cc4 = 0;
    uVar7 = uVar18;
    if (uVar18 != 0) goto joined_r0x0c8d679a;
LAB_0c8d679c:
    FUN_0c27ea2c(0x20117fd4,uVar14);
    bVar2 = true;
  }
  else {
    uVar7 = uVar17;
    if ((uRam20117ce8 != 0 || uRam20117cec != 0) &&
       (uVar1 = uRam20117cec - uVar14, bVar2 = uRam20117cec <= uVar14,
       uVar14 = (uRam20117cec - uVar14) - (uint)(uVar11 > uRam20117ce8),
       bVar2 && (uVar11 <= uRam20117ce8) <= uVar1)) {
      FUN_0ca4ef40(6,0,0x2ccccb8c,0x2cccc978,0x2ce00464,0x20117cc4,uRam20117ce8,uRam20117cec,
                   uVar11 - uRam20117ce8);
      uVar14 = extraout_r1;
    }
joined_r0x0c8d679a:
    if (uVar7 == 3) goto LAB_0c8d679c;
    bVar2 = false;
  }
  FUN_0c8f7474(0x17,0,1);
  uRam20117ca8 = 1;
  piVar16 = (int *)*piRam20117cac;
  piVar15 = piRam20117cac;
  if (piRam20117cac == (int *)0x20117cac) {
    uRam20117ca8 = 0;
  }
  else {
    do {
      while ((char)piVar15[5] != '\0') {
LAB_0c8d67ce:
        bVar20 = piVar16 == (int *)0x20117cac;
        piVar15 = piVar16;
        piVar16 = (int *)*piVar16;
        if (bVar20) goto LAB_0c8d67f8;
      }
      if ((code *)piVar15[3] != (code *)0x0) {
        (*(code *)piVar15[3])(uVar18,uVar17,uVar19,piVar15[4]);
        goto LAB_0c8d67ce;
      }
      (*(code *)piVar15[2])();
      bVar20 = piVar16 != (int *)0x20117cac;
      piVar15 = piVar16;
      piVar16 = (int *)*piVar16;
    } while (bVar20);
LAB_0c8d67f8:
    uRam20117ca8 = 0;
    piVar16 = (int *)*piRam20117cac;
    piVar15 = piRam20117cac;
    while (piVar6 = piVar16, piVar15 != (int *)0x20117cac) {
      if ((char)piVar15[5] == '\0') {
        piVar16 = (int *)*piVar6;
        piVar15 = piVar6;
      }
      else {
        piVar16 = (int *)piVar15[1];
        piVar6[1] = (int)piVar16;
        *piVar16 = *piVar15;
        FUN_0ca57f88();
        piVar16 = (int *)*piVar6;
        piVar15 = piVar6;
      }
    }
  }
  if (uVar18 == 1) {
    FUN_0c8d4848();
    if (uVar17 == 0) goto LAB_0c8d6846;
LAB_0c8d68f8:
    if (uVar17 != 3) goto LAB_0c8d6a10;
    iVar12 = FUN_0c8d577c(3);
    if (iVar12 == 0) {
      FUN_0c390d98(0xc8d6481,0);
      FUN_0c280a18(0x20117c48);
      FUN_0c8d5b40(3,0);
      goto joined_r0x0c8d6b72;
    }
LAB_0c8d690e:
    uRam20117a30 = 1;
    if (pcRam20117a34 == (code *)0x0) {
      FUN_0c280a18(0x20117a38);
LAB_0c8d6bfc:
      FUN_0c390d98(0xc8d6481,0);
      FUN_0c280a18(0x20117c48);
      FUN_0c8d5b40(uVar17,0);
      if (!bVar2) {
        FUN_0c27ea2c(0x20117fd4);
        if ((uVar17 == 0) || (uVar17 == 3)) goto LAB_0c8d686e;
        goto LAB_0c8d6ac0;
      }
      if ((uVar17 != 0) && (uVar17 != 3)) goto LAB_0c8d6ac0;
LAB_0c8d686e:
      FUN_0c280a18(0x20117a38);
      uRam20117a30 = 0;
      if (pcRam20117a34 != (code *)0x0) {
        (*pcRam20117a34)(0);
      }
    }
    else {
LAB_0c8d691e:
      uRam20117a30 = 1;
      (*pcRam20117a34)(1);
LAB_0c8d6924:
      FUN_0c280a18(0x20117a38);
LAB_0c8d692a:
      if (uVar17 == 2) {
        if (uVar18 != 1) {
LAB_0c8d693a:
          iVar12 = 0;
          goto LAB_0c8d693c;
        }
        FUN_0c8d5428();
        FUN_0c280a18(0x20117c48);
        iVar12 = FUN_0c8d5668();
        if ((iVar12 != 0) && (iVar12 = FUN_0c8d567c(), iVar12 == 0)) {
          FUN_0c8d4f50();
          FUN_0c8d598c(0);
        }
        FUN_0c390d64(0xc8d6481,0);
        goto joined_r0x0c8d6bc4;
      }
LAB_0c8d6a98:
      if (uVar17 != 1) goto LAB_0c8d6bfc;
      FUN_0c390d98(0xc8d6481,0);
      if (uVar18 == 2) {
        FUN_0c8d5428();
        FUN_0c280a18(0x20117c48);
        FUN_0c8d5b40(1,1);
      }
      else if (uVar18 == 3) {
LAB_0c8d6c62:
        FUN_0c8d5b40(1,0);
      }
joined_r0x0c8d6ce4:
      if (!bVar2) {
        FUN_0c27ea2c(0x20117fd4);
      }
LAB_0c8d6ac0:
      uRam20117a30 = 0;
      if (pcRam20117a34 != (code *)0x0) {
        (*pcRam20117a34)(0);
      }
      uRam20117a98 = 0;
      FUN_0c2789f0(uRam20117810);
      FUN_0c280bc0(0x20117a38,0xc8d658d,8,0,8,0);
    }
    if (-1 < iRam20117cc0) {
      uStack_38 = FUN_0c8fac48();
      bStack_30 = bVar10;
      FUN_0c287554(iRam20117cc0,&uStack_38,uRam2ce0a814);
    }
    if (iRam20117d00 != 0 || iRam20117d04 != 0) {
      lVar22 = FUN_0c8fad8c();
      uVar9 = uRam20117cfc;
      uVar13 = uRam20117cf8;
      uVar8 = uRam20117cf0;
      lVar3 = lVar22 - CONCAT44(iRam20117d04,iRam20117d00);
      uVar21 = FUN_0ca9dcb8((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),1000,0);
      FUN_0c8fa5d0(uVar8,(int)((ulonglong)uVar21 >> 0x20),uVar13,uVar9,(int)uVar21);
      lRam20117d38 = (lVar22 - CONCAT44(uRam20117d2c,uRam20117d28)) +
                     CONCAT44(lRam20117d38._4_4_,(undefined4)lRam20117d38);
    }
    lVar3 = CONCAT44(uRam20117d44,uRam20117d40);
    iRam20117d00 = 0;
    iRam20117d04 = 0;
    if (uVar18 == 1) {
      if (uVar17 != 1) goto LAB_0c8d6976;
    }
    else {
      uVar21 = CONCAT44(uRam20117d10._4_4_,(undefined4)uRam20117d10);
      lVar22 = CONCAT44(uRam20117d1c,uRam20117d18);
      lVar4 = CONCAT44(iRam20117d34,iRam20117d30);
      lVar5 = lRam20117d38;
      if (uVar17 != 1) goto LAB_0c8d68f0;
    }
    uRam20117d10 = FUN_0ca4fa14(0);
    lVar22 = FUN_0c8fad8c();
    lVar3 = CONCAT44(uRam20117d44,uRam20117d40);
    iRam20117d54 = iRam20117d54 + 1;
    uVar21 = uRam20117d10;
    lVar4 = lVar22;
    lVar5 = lRam20117d38;
  }
  else {
    if (uVar17 != 1) {
      if (uVar17 != 0) goto LAB_0c8d68f8;
LAB_0c8d6846:
      iVar12 = FUN_0c8d577c(uVar17);
      if (iVar12 != 0) goto LAB_0c8d690e;
      FUN_0c390d98(0xc8d6481,uVar17);
      FUN_0c280a18(0x20117c48);
      FUN_0c8d5b40(uVar17,uVar17);
joined_r0x0c8d6b72:
      if (!bVar2) {
        FUN_0c27ea2c(0x20117fd4);
      }
      goto LAB_0c8d686e;
    }
    FUN_0c8d4848();
LAB_0c8d6a10:
    func_0x0c5974a8();
    iVar12 = func_0x0c597228();
    if (iVar12 == 0) {
LAB_0c8d6a4e:
      iVar12 = FUN_0c8d577c(uVar17);
      if (iVar12 != 0) {
        uRam20117a30 = 1;
        if (pcRam20117a34 != (code *)0x0) goto LAB_0c8d691e;
        goto LAB_0c8d6924;
      }
      goto LAB_0c8d692a;
    }
    FUN_0ca4ef40(6,0,0x2ccccbc8,0x2cccc978,0x2ce00464);
    func_0x0c5974a8();
    func_0x0c597228();
    uVar13 = func_0x0c5972f0();
    func_0x0c5975a0(uVar13,0);
    func_0x0c5974a8();
    func_0x0c597228();
    func_0x0c596820();
    if (uVar18 != 3) goto LAB_0c8d6a4e;
    if (uVar17 != 2) {
      iVar12 = FUN_0c8d577c(uVar17);
      if (iVar12 != 0) {
        uRam20117a30 = 1;
        if (pcRam20117a34 != (code *)0x0) goto LAB_0c8d691e;
        FUN_0c280a18(0x20117a38);
        goto LAB_0c8d6a98;
      }
      if (uVar17 == 1) {
        FUN_0c390d98(0xc8d6481,0);
        goto LAB_0c8d6c62;
      }
      FUN_0c390d98(0xc8d6481,0);
      FUN_0c280a18(0x20117c48);
      FUN_0c8d5b40(uVar17,0);
      goto joined_r0x0c8d6ce4;
    }
    FUN_0c8f7474(0x68,0,1);
    iVar12 = FUN_0c8d577c(2);
    if (iVar12 != 0) {
      uRam20117a30 = 1;
      if (pcRam20117a34 != (code *)0x0) goto LAB_0c8d691e;
      FUN_0c280a18(0x20117a38,iVar12);
      goto LAB_0c8d693a;
    }
LAB_0c8d693c:
    FUN_0c8d5b40(2,iVar12);
joined_r0x0c8d6bc4:
    if (!bVar2) {
      FUN_0c27ea2c(0x20117fd4);
    }
    FUN_0c280a18(0x20117a38);
    uRam20117a30 = 1;
    if (pcRam20117a34 != (code *)0x0) {
      (*pcRam20117a34)(1,0);
    }
    FUN_0c280a18(0x20117a38);
    lVar5 = CONCAT44(lRam20117d38._4_4_,(undefined4)lRam20117d38);
    lVar3 = CONCAT44(uRam20117d44,uRam20117d40);
    lVar4 = CONCAT44(iRam20117d34,iRam20117d30);
    lVar22 = CONCAT44(uRam20117d1c,uRam20117d18);
    uVar21 = CONCAT44(uRam20117d10._4_4_,(undefined4)uRam20117d10);
    if (-1 < iRam20117cc0) {
      uStack_38 = FUN_0c8fac48();
      bStack_30 = bVar10;
      FUN_0c287554(iRam20117cc0,&uStack_38,uRam2ce0a814);
      lVar5 = CONCAT44(lRam20117d38._4_4_,(undefined4)lRam20117d38);
      lVar3 = CONCAT44(uRam20117d44,uRam20117d40);
      lVar4 = CONCAT44(iRam20117d34,iRam20117d30);
      lVar22 = CONCAT44(uRam20117d1c,uRam20117d18);
      uVar21 = CONCAT44(uRam20117d10._4_4_,(undefined4)uRam20117d10);
    }
    lRam20117d38 = lVar5;
    if (uVar18 != 1) goto LAB_0c8d68f0;
LAB_0c8d6976:
    lVar23 = FUN_0c8fad8c();
    uVar9 = uRam20117d10._4_4_;
    uVar13 = (undefined4)uRam20117d10;
    lVar3 = lVar23 - CONCAT44(uRam20117d1c,uRam20117d18);
    uVar21 = FUN_0ca9dcb8((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),1000,0);
    FUN_0c8fa5d0(0x16,(int)((ulonglong)uVar21 >> 0x20),uVar13,uVar9,(int)uVar21);
    lVar3 = CONCAT44(uRam20117d44,uRam20117d40);
    uVar21 = CONCAT44(uRam20117d10._4_4_,(undefined4)uRam20117d10);
    lVar22 = CONCAT44(uRam20117d1c,uRam20117d18);
    lVar4 = CONCAT44(iRam20117d34,iRam20117d30);
    lVar5 = lRam20117d38;
    if (iRam20117d30 != 0 || iRam20117d34 != 0) {
      lVar3 = (lVar23 - CONCAT44(iRam20117d34,iRam20117d30)) + lVar3;
      uVar21 = CONCAT44(uRam20117d10._4_4_,(undefined4)uRam20117d10);
      lVar22 = CONCAT44(uRam20117d1c,uRam20117d18);
      lVar4 = CONCAT44(iRam20117d34,iRam20117d30);
    }
  }
LAB_0c8d68f0:
  lRam20117d38._4_4_ = (undefined4)((ulonglong)lVar5 >> 0x20);
  lRam20117d38._0_4_ = (undefined4)lVar5;
  uRam20117d44 = (undefined4)((ulonglong)lVar3 >> 0x20);
  uRam20117d40 = (undefined4)lVar3;
  iRam20117d34 = (int)((ulonglong)lVar4 >> 0x20);
  iRam20117d30 = (int)lVar4;
  uRam20117d1c = (undefined4)((ulonglong)lVar22 >> 0x20);
  uRam20117d18 = (undefined4)lVar22;
  uRam20117d10._4_4_ = (undefined4)((ulonglong)uVar21 >> 0x20);
  uRam20117d10._0_4_ = (undefined4)uVar21;
  return;
}


