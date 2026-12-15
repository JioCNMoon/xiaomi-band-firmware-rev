// FUN_0c1f670c @ 0xc1f670c  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: r0x200ff34c : 0x0c1f69ce */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined4 FUN_0c1f670c(int param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  uint uStack_c4;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined8 uStack_a8;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  uint uStack_90;
  uint uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  uint uStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  
  func_0x0c596e18(&uStack_90,0,0x20);
  uVar8 = fRam200ff352._2_2_;
  uVar7 = fRam200ff34e._2_2_;
  fVar4 = fRam200ff34e;
  fRam200ff34e._2_2_ = uVar7;
  fVar6 = fRam200ff352;
  fRam200ff352._2_2_ = uVar8;
  func_0x0c596e18(&uStack_70,0,0x20);
  uVar8 = fRam200ff352._2_2_;
  uVar7 = fRam200ff34e._2_2_;
  fVar4 = fRam200ff34e;
  fRam200ff34e._2_2_ = uVar7;
  fVar6 = fRam200ff352;
  fRam200ff352._2_2_ = uVar8;
  func_0x0c596e18(&uStack_50,0,0x28);
  uVar8 = fRam200ff352._2_2_;
  uVar7 = fRam200ff34e._2_2_;
  fRam200ff34e._2_2_ = uVar7;
  fRam200ff352._2_2_ = uVar8;
  if (param_1 == 0x2cd93e0c) {
    fVar4 = fRam200ff34e;
    fVar6 = fRam200ff352;
    FUN_0ca421ec(0x200ff388,param_2,*param_3 << 5);
    uVar8 = fRam200ff352._2_2_;
    uVar7 = fRam200ff34e._2_2_;
    fVar4 = fRam200ff34e;
    fVar6 = fRam200ff352;
    fRam200ff34e._2_2_ = uVar7;
    fRam200ff352._2_2_ = uVar8;
  }
  else {
    if (param_1 != 0x2cd93edc) {
      if (param_1 != 0x2cd93f2c) {
        return 0;
      }
      fVar4 = fRam200ff34e;
      fVar6 = fRam200ff352;
      FUN_0ca421ec(0x200ff3b0,param_2,*param_3 * 0x28);
      fVar6 = fRam200ff352;
      fVar4 = fRam200ff34e;
      goto LAB_0c1f6772;
    }
    fVar4 = fRam200ff34e;
    fVar6 = fRam200ff352;
    FUN_0ca421ec(0x200ff39c,param_2,*param_3 << 5);
    fVar6 = fRam200ff352;
    fVar4 = fRam200ff34e;
  }
  fRam200ff352 = fVar6;
  fRam200ff34e = fVar4;
  uVar8 = fRam200ff352._2_2_;
  fVar6 = fRam200ff352;
  uVar7 = fRam200ff34e._2_2_;
  fVar4 = fRam200ff34e;
  fRam200ff34e._2_2_ = uVar7;
  fRam200ff352._2_2_ = uVar8;
  if (param_1 != 0x2cd93f2c) {
    uVar8 = fRam200ff352._2_2_;
    uVar7 = fRam200ff34e._2_2_;
    fRam200ff352 = fVar6;
    fRam200ff34e = fVar4;
    fRam200ff34e._2_2_ = uVar7;
    fRam200ff352._2_2_ = uVar8;
    return 0;
  }
LAB_0c1f6772:
  fRam200ff352 = fVar6;
  fRam200ff34e = fVar4;
  uVar8 = fRam200ff352._2_2_;
  uVar7 = fRam200ff34e._2_2_;
  if (iRam200ff394 == iRam200ff390) {
    uStack_c4 = 0;
    fVar4 = fRam200ff34e;
    fVar6 = fRam200ff352;
  }
  else {
    uStack_c4 = 0;
    do {
      fRam200ff352._2_2_ = uVar8;
      fRam200ff34e._2_2_ = uVar7;
      uVar8 = fRam200ff352._2_2_;
      uVar7 = fRam200ff34e._2_2_;
      if ((iRam200ff3a4 == iRam200ff3a8) || (iRam200ff3bc == iRam200ff3b8)) break;
      fVar4 = fRam200ff34e;
      fRam200ff34e._2_2_ = uVar7;
      fVar6 = fRam200ff352;
      fRam200ff352._2_2_ = uVar8;
      FUN_0ca42108(0x200ff3b0,iRam200ff3bc,&uStack_50,0x28);
      fVar6 = fRam200ff352;
      fVar4 = fRam200ff34e;
      uVar7 = fRam200ff34e._2_2_;
      fRam200ff34e = fVar4;
      uVar8 = fRam200ff352._2_2_;
      fRam200ff352 = fVar6;
      fVar4 = fRam200ff34e;
      fRam200ff34e._2_2_ = uVar7;
      fVar6 = fRam200ff352;
      fRam200ff352._2_2_ = uVar8;
      FUN_0ca42108(0x200ff388,iRam200ff394,&uStack_90,0x20);
      fVar6 = fRam200ff352;
      fVar4 = fRam200ff34e;
      uVar7 = fRam200ff34e._2_2_;
      fRam200ff34e = fVar4;
      uVar8 = fRam200ff352._2_2_;
      fRam200ff352 = fVar6;
      fVar4 = fRam200ff34e;
      fRam200ff34e._2_2_ = uVar7;
      fVar6 = fRam200ff352;
      fRam200ff352._2_2_ = uVar8;
      FUN_0ca42108(0x200ff39c,iRam200ff3a8,&uStack_70,0x20);
      fVar6 = fRam200ff352;
      fVar4 = fRam200ff34e;
      uVar7 = fRam200ff34e._2_2_;
      fRam200ff34e = fVar4;
      uVar8 = fRam200ff352._2_2_;
      fRam200ff352 = fVar6;
      fVar4 = fRam200ff34e;
      fRam200ff34e._2_2_ = uVar7;
      fVar6 = fRam200ff352;
      fRam200ff352._2_2_ = uVar8;
      uVar18 = FUN_0c1f5aa8(uStack_50,uStack_4c,uStack_90,uStack_8c);
      fVar6 = fRam200ff352;
      fVar4 = fRam200ff34e;
      uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
      if (uVar10 == 0 && (11999 < (uint)uVar18) <= uVar10) {
        if ((uint)(iRam200ff390 - iRam200ff394) < 0x21) {
          iRam200ff394 = iRam200ff394 + (iRam200ff390 - iRam200ff394);
        }
        else {
          iRam200ff394 = iRam200ff394 + 0x20;
        }
        uRam200ff6a8 = uStack_90;
        uRam200ff6ac = uStack_8c;
        uRam200ff6b0 = uStack_88;
        uRam200ff6b4 = uStack_84;
        uRam200ff6b8 = uStack_80;
        uRam200ff6bc = uStack_7c;
        uRam200ff6c0 = uStack_78;
        uRam200ff6c4 = uStack_74;
LAB_0c1f6816:
        uVar7 = fRam200ff34e._2_2_;
        fRam200ff34e = fVar4;
        uVar8 = fRam200ff352._2_2_;
        fRam200ff352 = fVar6;
        fVar4 = fRam200ff34e;
        fRam200ff34e._2_2_ = uVar7;
        fVar6 = fRam200ff352;
        fRam200ff352._2_2_ = uVar8;
        uVar18 = FUN_0c1f5aa8(uStack_50,uStack_4c,uStack_70,uStack_6c);
        uVar8 = fRam200ff352._2_2_;
        uVar7 = fRam200ff34e._2_2_;
        uVar10 = (uint)((ulonglong)uVar18 >> 0x20);
        fVar4 = fRam200ff34e;
        fVar6 = fRam200ff352;
        iVar13 = iRam200ff390;
        iVar16 = iRam200ff394;
        if (uVar10 == 0 && (11999 < (uint)uVar18) <= uVar10) {
          if ((uint)(iRam200ff3a4 - iRam200ff3a8) < 0x21) {
            iRam200ff3a8 = iRam200ff3a8 + (iRam200ff3a4 - iRam200ff3a8);
          }
          else {
            iRam200ff3a8 = iRam200ff3a8 + 0x20;
          }
          uRam200ff6c8 = uStack_70;
          uRam200ff6cc = uStack_6c;
          uRam200ff6d0 = uStack_68;
          uRam200ff6d4 = uStack_64;
          uRam200ff6d8 = uStack_60;
          uRam200ff6dc = uStack_5c;
          uRam200ff6e0 = uStack_58;
          uRam200ff6e4 = uStack_54;
        }
        else if (uStack_6c <= uStack_4c && (uint)(uStack_50 <= uStack_70) <= uStack_6c - uStack_4c)
        {
          if ((uint)(iRam200ff3a4 - iRam200ff3a8) < 0x21) {
            iRam200ff3a8 = iRam200ff3a8 + (iRam200ff3a4 - iRam200ff3a8);
          }
          else {
            iRam200ff3a8 = iRam200ff3a8 + 0x20;
          }
          goto LAB_0c1f69de;
        }
        if ((uint)(iRam200ff3b8 - iRam200ff3bc) < 0x29) {
          iRam200ff3bc = iRam200ff3bc + (iRam200ff3b8 - iRam200ff3bc);
        }
        else {
          iRam200ff3bc = iRam200ff3bc + 0x28;
        }
        if (((uRam200ff6a8 != 0 || uRam200ff6ac != 0) && (uRam200ff6c8 != 0 || uRam200ff6cc != 0))
           && (uStack_50 != 0 || uStack_4c != 0)) {
          if (*(code **)(iRam200ff358 + 0x14) != (code *)0x0) {
            uStack_a8 = CONCAT44(uRam200ff6ac,uRam200ff6a8);
            fStack_a0 = (float)uRam200ff6b0;
            fStack_9c = (float)uRam200ff6b4;
            fStack_98 = (float)uRam200ff6b8;
            fRam200ff34e._2_2_ = uVar7;
            fRam200ff352._2_2_ = uVar8;
            (**(code **)(iRam200ff358 + 0x14))(&uStack_a8);
            fVar6 = fRam200ff352;
            fVar4 = fRam200ff34e;
            uVar7 = fRam200ff34e._2_2_;
            uVar8 = fRam200ff352._2_2_;
          }
          fRam200ff352._2_2_ = uVar8;
          fRam200ff34e._2_2_ = uVar7;
          fRam200ff352 = fVar6;
          fRam200ff34e = fVar4;
          uVar8 = fRam200ff352._2_2_;
          uVar7 = fRam200ff34e._2_2_;
          fVar4 = fRam200ff34e;
          fVar6 = fRam200ff352;
          if (*(code **)(iRam200ff358 + 0x18) != (code *)0x0) {
            uStack_a8 = CONCAT44(uRam200ff6cc,uRam200ff6c8);
            fStack_a0 = (float)uRam200ff6d0;
            fStack_9c = (float)uRam200ff6d4;
            fStack_98 = (float)uRam200ff6d8;
            fRam200ff34e._2_2_ = uVar7;
            fRam200ff352._2_2_ = uVar8;
            (**(code **)(iRam200ff358 + 0x18))(&uStack_a8);
            fVar6 = fRam200ff352;
            fVar4 = fRam200ff34e;
            uVar7 = fRam200ff34e._2_2_;
            uVar8 = fRam200ff352._2_2_;
          }
          fRam200ff352._2_2_ = uVar8;
          fRam200ff34e._2_2_ = uVar7;
          fRam200ff352 = fVar6;
          fRam200ff34e = fVar4;
          uVar8 = fRam200ff352._2_2_;
          uVar7 = fRam200ff34e._2_2_;
          fStack_a0 = fStack_48;
          fStack_9c = fStack_44;
          fStack_98 = fStack_40;
          fVar4 = fRam200ff34e;
          fRam200ff34e._2_2_ = uVar7;
          fVar6 = fRam200ff352;
          fRam200ff352._2_2_ = uVar8;
          (**(code **)(iRam200ff358 + 0x1c))(&uStack_a8,&fStack_bc);
          fRam200ff33e = fStack_bc;
          fRam200ff34a = fStack_48 - fStack_bc;
          fRam200ff342 = fStack_b8;
          uRam200ff346 = SUB42(fStack_b4,0);
          uRam200ff348 = (undefined2)((uint)fStack_b4 >> 0x10);
          uRam200ff332 = uStack_b0;
          uRam200ff331 = uStack_ac;
          uRam200ff328 = uStack_50;
          uRam200ff32c = uStack_4c;
          uVar7 = fRam200ff34e._2_2_;
          fRam200ff34e = fStack_44 - fStack_b8;
          uVar8 = fRam200ff352._2_2_;
          fRam200ff352 = fStack_40 - fStack_b4;
          fVar4 = fRam200ff34e;
          fRam200ff34e._2_2_ = uVar7;
          fVar6 = fRam200ff352;
          fRam200ff352._2_2_ = uVar8;
          FUN_0c1f5ae4(&uRam200ff328,uStack_ab);
          fVar6 = fRam200ff352;
          fVar4 = fRam200ff34e;
          if (cRam200ff356 == '\x01') {
            uVar7 = fRam200ff34e._2_2_;
            fRam200ff34e = fVar4;
            uVar8 = fRam200ff352._2_2_;
            fRam200ff352 = fVar6;
            fVar4 = fRam200ff34e;
            fRam200ff34e._2_2_ = uVar7;
            fVar6 = fRam200ff352;
            fRam200ff352._2_2_ = uVar8;
            FUN_0c1f5c70(&uRam200ff6a8);
            uVar8 = fRam200ff352._2_2_;
            uVar7 = fRam200ff34e._2_2_;
            fVar4 = fRam200ff34e;
            fRam200ff34e._2_2_ = uVar7;
            fVar6 = fRam200ff352;
            fRam200ff352._2_2_ = uVar8;
            FUN_0c1f5b50(&uRam200ff328);
            uVar8 = fRam200ff352._2_2_;
            uVar7 = fRam200ff34e._2_2_;
            fVar4 = fRam200ff34e;
            fRam200ff34e._2_2_ = uVar7;
            fVar6 = fRam200ff352;
            fRam200ff352._2_2_ = uVar8;
            FUN_0c1f5c3c(&uRam200ff328);
            uVar8 = fRam200ff352._2_2_;
            uVar7 = fRam200ff34e._2_2_;
            fVar4 = fRam200ff34e;
            fVar6 = fRam200ff352;
            fRam200ff34e._2_2_ = uVar7;
            fRam200ff352._2_2_ = uVar8;
          }
          fRam200ff352 = fVar6;
          fRam200ff34e = fVar4;
          iVar16 = iRam200ff394;
          iVar13 = iRam200ff390;
          uVar8 = fRam200ff352._2_2_;
          uVar7 = fRam200ff34e._2_2_;
          uVar2 = fRam200ff34a._2_2_;
          uVar10 = uRam200ff380 + 1;
          uVar11 = uRam200ff384 + (0xfffffffe < uRam200ff380);
          bVar17 = uRam200ff384 != 0;
          bVar1 = uRam200ff384 < (3 < uRam200ff380);
          fVar4 = fRam200ff34e;
          fVar6 = fRam200ff352;
          uRam200ff380 = uVar10;
          uRam200ff384 = uVar11;
          if (bVar17 || bVar1) {
            puVar15 = &uRam200ff328;
            puVar3 = (uint *)(uStack_c4 * 0x2e + 0x200ff3c4);
            fRam200ff34e._2_2_ = uVar7;
            fRam200ff352._2_2_ = uVar8;
            do {
              fRam200ff352 = fVar6;
              fRam200ff34e = fVar4;
              puVar14 = puVar3;
              uVar8 = fRam200ff352._2_2_;
              uVar7 = fRam200ff34e._2_2_;
              uVar10 = *puVar15;
              uVar11 = puVar15[1];
              uVar9 = puVar15[2];
              uVar12 = puVar15[3];
              bVar17 = puVar15 != (uint *)0x200ff338;
              puVar15 = puVar15 + 4;
              *puVar14 = uVar10;
              fRam200ff352._2_2_ = uVar8;
              fRam200ff34e._2_2_ = uVar7;
              fVar6 = fRam200ff352;
              fVar4 = fRam200ff34e;
              puVar14[1] = uVar11;
              fRam200ff352 = fVar6;
              fRam200ff34e = fVar4;
              fVar6 = fRam200ff352;
              fVar4 = fRam200ff34e;
              puVar14[2] = uVar9;
              fRam200ff352 = fVar6;
              fRam200ff34e = fVar4;
              fVar6 = fRam200ff352;
              fVar4 = fRam200ff34e;
              puVar14[3] = uVar12;
              fRam200ff352 = fVar6;
              fRam200ff34e = fVar4;
              fVar6 = fRam200ff352;
              fVar4 = fRam200ff34e;
              puVar3 = puVar14 + 4;
            } while (bVar17);
            uStack_c4 = uStack_c4 + 1 & 0xff;
            uVar10 = CONCAT42(fVar6,fRam200ff34e._2_2_);
            fVar5 = fVar4;
            puVar14[4] = CONCAT22(fRam200ff34a._0_2_,uRam200ff348);
            fRam200ff352 = fVar6;
            fRam200ff34e = fVar5;
            fVar5 = fRam200ff352;
            fVar6 = fRam200ff34e;
            puVar14[5] = CONCAT42(fVar4,uVar2);
            fRam200ff352 = fVar5;
            fRam200ff34e = fVar6;
            fVar6 = fRam200ff352;
            fVar4 = fRam200ff34e;
            puVar14[6] = uVar10;
            fRam200ff352 = fVar6;
            fRam200ff34e = fVar4;
            fVar6 = fRam200ff352;
            fVar4 = fRam200ff34e;
            *(undefined2 *)(puVar14 + 7) = fRam200ff352._2_2_;
            fRam200ff352 = fVar6;
            fRam200ff34e = fVar4;
            fVar6 = fRam200ff352;
            fVar4 = fRam200ff34e;
            uVar7 = fRam200ff34e._2_2_;
            uVar8 = fRam200ff352._2_2_;
          }
        }
      }
      else {
        if (uStack_4c < uStack_8c || uStack_8c - uStack_4c < (uint)(uStack_50 <= uStack_90))
        goto LAB_0c1f6816;
        uVar7 = fRam200ff34e._2_2_;
        uVar8 = fRam200ff352._2_2_;
        iVar13 = iRam200ff390;
        if ((uint)(iRam200ff390 - iRam200ff394) < 0x21) {
          iRam200ff394 = iRam200ff394 + (iRam200ff390 - iRam200ff394);
          iVar16 = iRam200ff394;
        }
        else {
          iRam200ff394 = iRam200ff394 + 0x20;
          iVar16 = iRam200ff394;
        }
      }
LAB_0c1f69de:
      fRam200ff352._2_2_ = uVar8;
      fRam200ff34e._2_2_ = uVar7;
      fRam200ff352 = fVar6;
      fRam200ff34e = fVar4;
      uVar8 = fRam200ff352._2_2_;
      uVar7 = fRam200ff34e._2_2_;
    } while (iVar13 != iVar16);
    fRam200ff352._2_2_ = uVar8;
    fRam200ff34e._2_2_ = uVar7;
    uVar8 = fRam200ff352._2_2_;
    uVar7 = fRam200ff34e._2_2_;
    fVar4 = fRam200ff34e;
    fVar6 = fRam200ff352;
    if (uStack_c4 != 0) {
      fRam200ff34e._2_2_ = uVar7;
      fRam200ff352._2_2_ = uVar8;
      func_0x0c595e30(param_2,0x200ff3c4,uStack_c4 * 0x2e);
      fVar6 = fRam200ff352;
      fVar4 = fRam200ff34e;
      uVar7 = fRam200ff34e._2_2_;
      uVar8 = fRam200ff352._2_2_;
    }
  }
  fRam200ff352._2_2_ = uVar8;
  fRam200ff34e._2_2_ = uVar7;
  fRam200ff352 = fVar6;
  fRam200ff34e = fVar4;
  uVar8 = fRam200ff352._2_2_;
  uVar7 = fRam200ff34e._2_2_;
  *param_3 = uStack_c4;
  fRam200ff352._2_2_ = uVar8;
  fRam200ff34e._2_2_ = uVar7;
  uVar8 = fRam200ff352._2_2_;
  uVar7 = fRam200ff34e._2_2_;
  fRam200ff34e = fRam200ff34e;
  fRam200ff352 = fRam200ff352;
  fRam200ff34e._2_2_ = uVar7;
  fRam200ff352._2_2_ = uVar8;
  return 0;
}


