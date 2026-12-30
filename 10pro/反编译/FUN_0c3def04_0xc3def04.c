// FUN_0c3def04 @ 0xc3def04  (thumb)

void FUN_0c3def04(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fStack_40;
  float fStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  FUN_0c130d20(6,0x2cb7f7fc,0x2cb7f5c0,*(undefined1 *)(param_2 + 10));
  cVar7 = *(char *)(param_2 + 10);
  if (cVar7 == '\x03') {
    iVar6 = FUN_0c689664(0xd8);
    if (iVar6 != 0) {
      func_0x0c4c8980(iVar6,0,0xd8);
      *(undefined4 *)(iVar6 + 4) = 0x47c63e00;
      func_0x0c4c8980(iVar6 + 0x10,0,0x80);
      func_0x0c4c8980(iVar6 + 0x90,0,0x40);
    }
    *(int *)(param_1 + 0x24) = iVar6;
    uVar5 = FUN_0c6af37c();
    *(undefined4 *)(iVar6 + 0xd0) = uVar5;
    store_demo(param_1,0x2cd11384,0,0,0);
    store_demo(param_1,0x2cd464cc,0,0,0);
    store_demo(param_1,0x2ccf2e3c,1,0,0);
    uVar17 = 1;
    uVar18 = 0;
    uVar15 = 1000;
    uVar16 = 0;
    puVar11 = *(undefined4 **)(param_1 + 0x24);
    uVar5 = FUN_0c360f10(param_1);
    *puVar11 = uVar5;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(1,&uStack_38);
    uVar2 = uStack_38;
    iVar6 = *(int *)(param_1 + 0x24);
    *(uint *)(iVar6 + 0x1c) = uStack_38;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    FUN_0c141fe0(1,&uStack_38,uVar2,iVar6,uVar15,uVar16,uVar17,uVar18);
    uVar2 = (int)uStack_30 / 1000000;
    LE_Set_Resolvable_Private_Address_Timeout
              (param_1,0,0x2cb7f80c,*(undefined2 *)(param_2 + 8),uStack_38 * 1000 + uVar2,
               ((uStack_34 +
                ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
               ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2),
               *(undefined2 *)(param_2 + 8));
    cVar7 = *(char *)(param_2 + 10);
  }
  iVar6 = *(int *)(param_1 + 0x24);
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2cb7f828,0x2cb7f5c0);
  }
  else {
    if (cVar7 == '\x05') {
      uVar5 = *(undefined4 *)(iVar6 + 0xd0);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      uVar8 = (uStack_34 +
              ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d;
      uVar2 = (int)uStack_30 / 1000000;
      uVar8 = FUN_0c6af59c(uVar5,uVar8,uStack_38 * 1000 + uVar2,
                           uVar8 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2));
      demostrate(param_1,0x2cd11384,0,0);
      demostrate(param_1,0x2cd464cc,0,0);
      demostrate(param_1,0x2ccf2e3c,1,0);
      state_off(param_1,**(undefined4 **)(param_1 + 0x24));
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(1,&uStack_38);
      uVar2 = (int)uStack_30 / 1000000;
      iVar6 = ((uStack_34 +
               ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
              ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2);
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb7f838,iVar6,uStack_38 * 1000 + uVar2,iVar6,
                 *(undefined2 *)(param_2 + 8));
    }
    else if (cVar7 == '\x06') {
      uVar5 = *(undefined4 *)(iVar6 + 0xd0);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(0,&uStack_38);
      uVar8 = (uStack_34 +
              ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d;
      uVar2 = (int)uStack_30 / 1000000;
      uVar8 = FUN_0c6af5aa(uVar5,uVar8,uStack_38 * 1000 + uVar2,
                           uVar8 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2));
      store_demo(param_1,0x2cd11384,0,0,0);
      store_demo(param_1,0x2cd464cc,0,0,0);
      store_demo(param_1,0x2ccf2e3c,1,0,0);
      hr_mode_state(param_1,**(undefined4 **)(param_1 + 0x24));
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(1,&uStack_38);
      *(uint *)(*(int *)(param_1 + 0x24) + 0x1c) = uStack_38;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(1,&uStack_38);
      uVar2 = (int)uStack_30 / 1000000;
      iVar6 = uStack_38 * 1000 + uVar2;
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,0,0x2cb7f854,iVar6,iVar6,
                 ((uStack_34 +
                  ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                   (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2),
                 *(undefined2 *)(param_2 + 8));
    }
    else if (cVar7 == '\x02') {
      iVar6 = FUN_0c6b02c8(*(undefined4 *)(iVar6 + 0xd0));
      iVar4 = FUN_0c6b00f0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0));
      iVar9 = *(int *)(param_1 + 0x24);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(1,&uStack_38);
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xb4));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xb0));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xac));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xa8));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xa0));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x9c));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x98));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x94));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x90));
      LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7f5fc);
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(1,&uStack_38);
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xb4));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xb0));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xac));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xa8));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0xa0));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x9c));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x98));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x94));
      FUN_0c67ddfc(*(undefined4 *)(iVar9 + 0x90));
      FUN_0c130d20(7,0x2cb7f63c,0x2cb7f5c0);
      iVar10 = *(int *)(param_1 + 0x24);
      fStack_40 = 0.0;
      fStack_3c = 0.0;
      iVar9 = FUN_0c6b01b0(*(undefined4 *)(iVar10 + 0xd0),&fStack_40);
      fVar3 = fStack_40;
      if (iVar9 == 0) {
        *(float *)(iVar10 + 100) = fStack_40;
        *(float *)(iVar10 + 0x68) = fStack_3c;
      }
      FUN_0c67ddfc(fStack_3c);
      FUN_0c67ddfc(fVar3);
      FUN_0c130d20(6,0x2cb7f870,0x2cb7f5c0);
      iVar9 = FUN_0c6b01c6(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0),&fStack_40);
      fVar3 = fStack_40;
      if (iVar9 == 0) {
        fVar12 = fStack_40;
        if (120.0 < fStack_40) {
          bVar1 = fStack_3c < 120.0 == NAN(fStack_3c);
          fVar12 = (float)((uint)(fStack_3c != 120.0 && bVar1) * 0x42f00000 +
                          (uint)(fStack_3c == 120.0 || !bVar1) * (int)fStack_3c);
        }
        *(float *)(iVar10 + 0x6c) = fVar12;
        *(float *)(iVar10 + 0x70) = fStack_3c;
      }
      iVar9 = iVar4;
      uVar13 = FUN_0c67ddfc(fStack_3c);
      uVar14 = FUN_0c67ddfc(fVar3);
      FUN_0c130d20(6,0x2cb7f890,0x2cb7f5c0);
      uVar8 = iVar6 * 0x100 + iVar4;
      if (uVar8 == 0) {
        FUN_0c130d20(6,0x2cb7f8b0,0x2cb7f5c0,*(undefined1 *)(*(int *)(param_1 + 0x24) + 0xa4),uVar14
                     ,uVar13,iVar9);
        iVar6 = *(int *)(param_1 + 0x24);
        uStack_38 = uVar8;
        uStack_34 = uVar8;
        uStack_30 = uVar8;
        uStack_2c = uVar8;
        FUN_0c141fe0(0,&uStack_38);
        iVar4 = uStack_34 +
                ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar2 = (int)uStack_30 / 1000;
        *(uint *)(iVar6 + 0x10) = uStack_38 * 1000000 + uVar2;
        *(uint *)(iVar6 + 0x14) =
             uStack_34 +
             (((iVar4 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar4) -
             (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
             (uint)CARRY4(uStack_38 * 999999,uStack_38) +
             ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar2);
        *(undefined1 *)(*(int *)(param_1 + 0x24) + 0x18) = 1;
        iVar6 = *(int *)(param_1 + 0x24);
        *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar6 + 0x90);
        *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar6 + 0x94);
        *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar6 + 0x98);
        *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar6 + 0x9c);
        *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar6 + 0xa0);
        *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar6 + 0xa4);
        *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar6 + 0xa8);
        *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar6 + 0xac);
        *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(iVar6 + 0xb0);
        *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(iVar6 + 0xb4);
        *(undefined4 *)(iVar6 + 0x48) = *(undefined4 *)(iVar6 + 0xb8);
        *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)(iVar6 + 0xbc);
        *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar6 + 0xc0);
        *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0xc4);
        *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar6 + 200);
        *(undefined4 *)(iVar6 + 0x5c) = *(undefined4 *)(iVar6 + 0xcc);
        FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),*(int *)(param_1 + 0x24) + 0x10,uRam2cd113a8);
      }
      hh_mode_state(param_1,**(undefined4 **)(param_1 + 0x24));
      demostrate(param_1,0x2cd11384,0);
      demostrate(param_1,0x2cd464cc,0);
      demostrate(param_1,0x2ccf2e3c,1,0);
      if (*(int *)(param_1 + 0x24) == 0) {
        FUN_0c130d20(6,0x2cb7f8c0,0x2cb7f5c0);
      }
      else {
        uVar5 = FUN_0c6af5e8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0xd0));
        FUN_0c130d20(6,0x2cb7f8cc,0x2cb7f5c0,uVar5);
        if (*(int *)(param_1 + 0x24) != 0) {
          FUN_0c688864(*(int *)(param_1 + 0x24),0xd8);
        }
        *(undefined4 *)(param_1 + 0x24) = 0;
      }
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      FUN_0c141fe0(1,&uStack_38);
      uVar2 = (int)uStack_30 / 1000000;
      iVar6 = uStack_38 * 1000 + uVar2;
      LE_Set_Resolvable_Private_Address_Timeout
                (param_1,1,0x2cb7f8dc,iVar6,iVar6,
                 ((uStack_34 +
                  ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
                   (uint)(uStack_38 * 0x20 < uStack_38)) * 4 | uStack_38 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_38 * 0x7c,uStack_38)) * 8 | uStack_38 * 0x7d >> 0x1d) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000,uVar2));
    }
    else {
      uVar8 = 0x27;
    }
    FUN_0c130d20(6,0x2cb7f8e8,0x2cb7f5c0,uVar8);
  }
  return;
}


