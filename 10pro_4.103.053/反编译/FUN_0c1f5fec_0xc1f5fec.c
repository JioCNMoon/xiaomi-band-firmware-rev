// FUN_0c1f5fec @ 0xc1f5fec  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: r0x200fef8c : 0x0c1f626a */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c1f5fec(int param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  uint *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint *puVar18;
  bool bVar19;
  bool bVar20;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  uint uStack_a8;
  uint uStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  uint uStack_90;
  uint uStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  uint uStack_70;
  uint uStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  uint uStack_50;
  uint uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  uVar9 = fRam200fef92._2_2_;
  uVar8 = fRam200fef8e._2_2_;
  if (param_1 == 0x2cd93e0c) {
    FUN_0ca421ec(0x200fefc8,param_2,*param_3 << 5);
    fVar7 = fRam200fef92;
    fVar5 = fRam200fef8e;
  }
  else {
    if (param_1 != 0x2cd93edc) {
      if (param_1 != 0x2cd93f2c) {
        fRam200fef8e._2_2_ = uVar8;
        fRam200fef92._2_2_ = uVar9;
        return 0;
      }
      FUN_0ca421ec(0x200feff0,param_2,*param_3 * 0x28);
      uVar9 = fRam200fef92._2_2_;
      uVar8 = fRam200fef8e._2_2_;
      goto LAB_0c1f602a;
    }
    FUN_0ca421ec(0x200fefdc,param_2,*param_3 << 5);
    fVar7 = fRam200fef92;
    fVar5 = fRam200fef8e;
  }
  fRam200fef92 = fVar7;
  fRam200fef8e = fVar5;
  uVar9 = fRam200fef92._2_2_;
  fVar7 = fRam200fef92;
  uVar8 = fRam200fef8e._2_2_;
  fVar5 = fRam200fef8e;
  if (param_1 != 0x2cd93f2c) {
    fRam200fef92._2_2_ = uVar9;
    uVar9 = fRam200fef92._2_2_;
    fRam200fef8e._2_2_ = uVar8;
    uVar8 = fRam200fef8e._2_2_;
    fRam200fef92 = fVar7;
    fRam200fef8e = fVar5;
    fRam200fef8e._2_2_ = uVar8;
    fRam200fef92._2_2_ = uVar9;
    return 0;
  }
LAB_0c1f602a:
  fRam200fef92._2_2_ = uVar9;
  fRam200fef8e._2_2_ = uVar8;
  uVar9 = fRam200fef92._2_2_;
  uVar8 = fRam200fef8e._2_2_;
  if (iRam200fefd0 == iRam200fefd4) {
    uVar15 = 0;
    fVar5 = fRam200fef8e;
    fVar7 = fRam200fef92;
  }
  else {
    uVar15 = 0;
    do {
      fRam200fef92._2_2_ = uVar9;
      fRam200fef8e._2_2_ = uVar8;
      uVar9 = fRam200fef92._2_2_;
      uVar8 = fRam200fef8e._2_2_;
      if ((iRam200fefe4 == iRam200fefe8) || (iRam200feffc == iRam200feff8)) break;
      fVar5 = fRam200fef8e;
      fRam200fef8e._2_2_ = uVar8;
      fVar7 = fRam200fef92;
      fRam200fef92._2_2_ = uVar9;
      FUN_0ca42108(0x200feff0,iRam200feffc,&uStack_50,0x28);
      fVar7 = fRam200fef92;
      fVar5 = fRam200fef8e;
      uVar8 = fRam200fef8e._2_2_;
      fRam200fef8e = fVar5;
      uVar9 = fRam200fef92._2_2_;
      fRam200fef92 = fVar7;
      fVar5 = fRam200fef8e;
      fRam200fef8e._2_2_ = uVar8;
      fVar7 = fRam200fef92;
      fRam200fef92._2_2_ = uVar9;
      FUN_0ca42108(0x200fefc8,iRam200fefd4,&uStack_90,0x20);
      fVar7 = fRam200fef92;
      fVar5 = fRam200fef8e;
      uVar8 = fRam200fef8e._2_2_;
      fRam200fef8e = fVar5;
      uVar9 = fRam200fef92._2_2_;
      fRam200fef92 = fVar7;
      fVar5 = fRam200fef8e;
      fRam200fef8e._2_2_ = uVar8;
      fVar7 = fRam200fef92;
      fRam200fef92._2_2_ = uVar9;
      FUN_0ca42108(0x200fefdc,iRam200fefe8,&uStack_70,0x20);
      fVar7 = fRam200fef92;
      fVar5 = fRam200fef8e;
      if (uStack_4c < uStack_6c || uStack_6c - uStack_4c < (uint)(uStack_50 <= uStack_70)) {
        if (uStack_4c < uStack_8c || uStack_8c - uStack_4c < (uint)(uStack_50 <= uStack_90)) {
          bVar3 = uStack_6c - uStack_4c == (uint)(uStack_70 < uStack_50) &&
                  (uint)(19999 < uStack_70 - uStack_50) <=
                  (uStack_6c - uStack_4c) - (uint)(uStack_70 < uStack_50);
          bVar20 = uStack_90 < uStack_50;
          uVar16 = uStack_90 - uStack_50;
          uVar2 = uStack_8c - uStack_4c;
          if ((uint)(iRam200feff8 - iRam200feffc) < 0x29) {
            iRam200feffc = iRam200feffc + (iRam200feff8 - iRam200feffc);
          }
          else {
            iRam200feffc = iRam200feffc + 0x28;
          }
          uStack_a8 = uStack_50;
          uStack_a4 = uStack_4c;
          fStack_a0 = fStack_48;
          fStack_9c = fStack_44;
          fStack_98 = fStack_40;
          uVar8 = fRam200fef8e._2_2_;
          fRam200fef8e = fVar5;
          uVar9 = fRam200fef92._2_2_;
          fRam200fef92 = fVar7;
          fVar5 = fRam200fef8e;
          fRam200fef8e._2_2_ = uVar8;
          fVar7 = fRam200fef92;
          fRam200fef92._2_2_ = uVar9;
          (**(code **)(iRam200fef98 + 0x1c))(&uStack_a8,&fStack_bc);
          fRam200fef7e = fStack_bc;
          fRam200fef8a = fStack_48 - fStack_bc;
          fRam200fef82 = fStack_b8;
          uRam200fef86 = SUB42(fStack_b4,0);
          uRam200fef88 = (undefined2)((uint)fStack_b4 >> 0x10);
          uRam200fef71 = uStack_ac;
          uRam200fef72 = uStack_b0;
          uRam200fef68 = uStack_50;
          uRam200fef6c = uStack_4c;
          uVar8 = fRam200fef8e._2_2_;
          fRam200fef8e = fStack_44 - fStack_b8;
          uVar9 = fRam200fef92._2_2_;
          fRam200fef92 = fStack_40 - fStack_b4;
          fVar5 = fRam200fef8e;
          fRam200fef8e._2_2_ = uVar8;
          fVar7 = fRam200fef92;
          fRam200fef92._2_2_ = uVar9;
          FUN_0c1f5ae4(&uRam200fef68,uStack_ab);
          fVar7 = fRam200fef92;
          fVar5 = fRam200fef8e;
          uVar8 = fRam200fef8a._2_2_;
          uVar11 = uRam200fefc0 + 1;
          uVar12 = uRam200fefc4 + (0xfffffffe < uRam200fefc0);
          bVar19 = uRam200fefc4 != 0;
          bVar1 = uRam200fefc4 < (3 < uRam200fefc0);
          uRam200fefc0 = uVar11;
          uRam200fefc4 = uVar12;
          if (bVar19 || bVar1) {
            puVar18 = &uRam200fef68;
            puVar4 = (uint *)(uVar15 * 0x2e + 0x200ff004);
            do {
              fRam200fef92 = fVar7;
              fRam200fef8e = fVar5;
              puVar17 = puVar4;
              uVar10 = fRam200fef92._2_2_;
              uVar9 = fRam200fef8e._2_2_;
              uVar11 = *puVar18;
              uVar12 = puVar18[1];
              uVar13 = puVar18[2];
              uVar14 = puVar18[3];
              bVar19 = puVar18 != (uint *)0x200fef78;
              puVar18 = puVar18 + 4;
              *puVar17 = uVar11;
              fRam200fef92._2_2_ = uVar10;
              fRam200fef8e._2_2_ = uVar9;
              fVar7 = fRam200fef92;
              fVar5 = fRam200fef8e;
              puVar17[1] = uVar12;
              fRam200fef92 = fVar7;
              fRam200fef8e = fVar5;
              fVar7 = fRam200fef92;
              fVar5 = fRam200fef8e;
              puVar17[2] = uVar13;
              fRam200fef92 = fVar7;
              fRam200fef8e = fVar5;
              fVar7 = fRam200fef92;
              fVar5 = fRam200fef8e;
              puVar17[3] = uVar14;
              fRam200fef92 = fVar7;
              fRam200fef8e = fVar5;
              fVar7 = fRam200fef92;
              fVar5 = fRam200fef8e;
              puVar4 = puVar17 + 4;
            } while (bVar19);
            uVar11 = CONCAT42(fVar7,fRam200fef8e._2_2_);
            fVar6 = fVar5;
            puVar17[4] = CONCAT22(fRam200fef8a._0_2_,uRam200fef88);
            fRam200fef92 = fVar7;
            fRam200fef8e = fVar6;
            fVar6 = fRam200fef92;
            fVar7 = fRam200fef8e;
            puVar17[5] = CONCAT42(fVar5,uVar8);
            fRam200fef92 = fVar6;
            fRam200fef8e = fVar7;
            fVar7 = fRam200fef92;
            fVar5 = fRam200fef8e;
            puVar17[6] = uVar11;
            fRam200fef92 = fVar7;
            fRam200fef8e = fVar5;
            fVar7 = fRam200fef92;
            fVar5 = fRam200fef8e;
            uVar15 = uVar15 + 1 & 0xff;
            *(undefined2 *)(puVar17 + 7) = fRam200fef92._2_2_;
            fRam200fef92 = fVar7;
            fRam200fef8e = fVar5;
            fVar7 = fRam200fef92;
            fVar5 = fRam200fef8e;
          }
          fRam200fef92 = fVar7;
          fRam200fef8e = fVar5;
          uVar9 = fRam200fef92._2_2_;
          uVar8 = fRam200fef8e._2_2_;
          fVar5 = fRam200fef8e;
          fVar7 = fRam200fef92;
          fRam200fef8e._2_2_ = uVar8;
          fRam200fef92._2_2_ = uVar9;
          if (uVar2 == bVar20 && (uint)(19999 < uVar16) <= uVar2 - bVar20) goto LAB_0c1f60a0;
        }
        else {
          bVar3 = false;
LAB_0c1f60a0:
          fRam200fef92 = fVar7;
          fRam200fef8e = fVar5;
          uVar9 = fRam200fef92._2_2_;
          uVar8 = fRam200fef8e._2_2_;
          if ((uint)(iRam200fefd0 - iRam200fefd4) < 0x21) {
            iRam200fefd4 = iRam200fefd4 + (iRam200fefd0 - iRam200fefd4);
          }
          else {
            iRam200fefd4 = iRam200fefd4 + 0x20;
          }
          fStack_a0 = fStack_88;
          fStack_9c = fStack_84;
          fStack_98 = fStack_80;
          uStack_a8 = uStack_90;
          uStack_a4 = uStack_8c;
          fVar5 = fRam200fef8e;
          fVar7 = fRam200fef92;
          if (*(code **)(iRam200fef98 + 0x14) != (code *)0x0) {
            fRam200fef8e._2_2_ = uVar8;
            fRam200fef92._2_2_ = uVar9;
            (**(code **)(iRam200fef98 + 0x14))(&uStack_a8);
            fVar7 = fRam200fef92;
            fVar5 = fRam200fef8e;
            uVar8 = fRam200fef8e._2_2_;
            uVar9 = fRam200fef92._2_2_;
          }
          fRam200fef92._2_2_ = uVar9;
          fRam200fef8e._2_2_ = uVar8;
          fRam200fef92 = fVar7;
          fRam200fef8e = fVar5;
          uVar9 = fRam200fef92._2_2_;
          uVar8 = fRam200fef8e._2_2_;
          fVar5 = fRam200fef8e;
          fVar7 = fRam200fef92;
          if (cRam200fef96 == '\x01') {
            fRam200fef8e._2_2_ = uVar8;
            fRam200fef92._2_2_ = uVar9;
            FUN_0c1f5c70(&uStack_90,0x200fef9c);
            fVar7 = fRam200fef92;
            fVar5 = fRam200fef8e;
            uVar8 = fRam200fef8e._2_2_;
            fRam200fef8e = fVar5;
            uVar9 = fRam200fef92._2_2_;
            fRam200fef92 = fVar7;
            fVar5 = fRam200fef8e;
            fRam200fef8e._2_2_ = uVar8;
            fVar7 = fRam200fef92;
            fRam200fef92._2_2_ = uVar9;
            FUN_0c1f5b50(&uRam200fef68,&uStack_90);
            fVar7 = fRam200fef92;
            fVar5 = fRam200fef8e;
            uVar8 = fRam200fef8e._2_2_;
            fRam200fef8e = fVar5;
            uVar9 = fRam200fef92._2_2_;
            fRam200fef92 = fVar7;
            fVar5 = fRam200fef8e;
            fRam200fef8e._2_2_ = uVar8;
            fVar7 = fRam200fef92;
            fRam200fef92._2_2_ = uVar9;
            FUN_0c1f5c3c(&uRam200fef68,&uStack_90);
            fVar7 = fRam200fef92;
            fVar5 = fRam200fef8e;
            uVar8 = fRam200fef8e._2_2_;
            uVar9 = fRam200fef92._2_2_;
          }
        }
        fRam200fef92._2_2_ = uVar9;
        fRam200fef8e._2_2_ = uVar8;
        fRam200fef92 = fVar7;
        fRam200fef8e = fVar5;
        uVar9 = fRam200fef92._2_2_;
        uVar8 = fRam200fef8e._2_2_;
        fVar5 = fRam200fef8e;
        fVar7 = fRam200fef92;
        fRam200fef8e._2_2_ = uVar8;
        fRam200fef92._2_2_ = uVar9;
        if (bVar3) goto LAB_0c1f612a;
      }
      else {
        if (uStack_8c <= uStack_4c && (uint)(uStack_50 <= uStack_90) <= uStack_8c - uStack_4c) {
          bVar3 = true;
          goto LAB_0c1f60a0;
        }
LAB_0c1f612a:
        fRam200fef92 = fVar7;
        fRam200fef8e = fVar5;
        uVar9 = fRam200fef92._2_2_;
        uVar8 = fRam200fef8e._2_2_;
        if ((uint)(iRam200fefe4 - iRam200fefe8) < 0x21) {
          iRam200fefe8 = iRam200fefe8 + (iRam200fefe4 - iRam200fefe8);
        }
        else {
          iRam200fefe8 = iRam200fefe8 + 0x20;
        }
        uStack_a4 = uStack_6c;
        fStack_a0 = fStack_68;
        fStack_9c = fStack_64;
        fStack_98 = fStack_60;
        uStack_a8 = uStack_70;
        fVar5 = fRam200fef8e;
        fVar7 = fRam200fef92;
        if (*(code **)(iRam200fef98 + 0x18) != (code *)0x0) {
          fRam200fef8e._2_2_ = uVar8;
          fRam200fef92._2_2_ = uVar9;
          (**(code **)(iRam200fef98 + 0x18))(&uStack_a8);
          fVar7 = fRam200fef92;
          fVar5 = fRam200fef8e;
          uVar8 = fRam200fef8e._2_2_;
          uVar9 = fRam200fef92._2_2_;
        }
      }
      fRam200fef92._2_2_ = uVar9;
      fRam200fef8e._2_2_ = uVar8;
      fRam200fef92 = fVar7;
      fRam200fef8e = fVar5;
      uVar9 = fRam200fef92._2_2_;
      uVar8 = fRam200fef8e._2_2_;
    } while (iRam200fefd0 != iRam200fefd4);
    fRam200fef92._2_2_ = uVar9;
    fRam200fef8e._2_2_ = uVar8;
    uVar9 = fRam200fef92._2_2_;
    uVar8 = fRam200fef8e._2_2_;
    fVar5 = fRam200fef8e;
    fVar7 = fRam200fef92;
    if (uVar15 != 0) {
      fRam200fef8e._2_2_ = uVar8;
      fRam200fef92._2_2_ = uVar9;
      func_0x0c595e30(param_2,0x200ff004,uVar15 * 0x2e);
      fVar7 = fRam200fef92;
      fVar5 = fRam200fef8e;
      uVar8 = fRam200fef8e._2_2_;
      uVar9 = fRam200fef92._2_2_;
    }
  }
  fRam200fef92._2_2_ = uVar9;
  fRam200fef8e._2_2_ = uVar8;
  fRam200fef92 = fVar7;
  fRam200fef8e = fVar5;
  uVar9 = fRam200fef92._2_2_;
  uVar8 = fRam200fef8e._2_2_;
  *param_3 = uVar15;
  fRam200fef92._2_2_ = uVar9;
  fRam200fef8e._2_2_ = uVar8;
  uVar9 = fRam200fef92._2_2_;
  uVar8 = fRam200fef8e._2_2_;
  fRam200fef8e = fRam200fef8e;
  fRam200fef92 = fRam200fef92;
  fRam200fef8e._2_2_ = uVar8;
  fRam200fef92._2_2_ = uVar9;
  return 0;
}


