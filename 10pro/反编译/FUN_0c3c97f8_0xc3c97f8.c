// FUN_0c3c97f8 @ 0xc3c97f8  (thumb)

void FUN_0c3c97f8(int param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  undefined8 uVar17;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  
  cVar1 = *(char *)(param_2 + 0xa0);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      uVar4 = FUN_0c36f2f0(*(undefined2 *)(param_1 + 0xb0));
      FUN_0c130d20(6,0x2cb7c198,0x2cb7bbbc,*(undefined2 *)(param_1 + 0xb0),uVar4,0x49a);
      FUN_0c360e74(param_1,0x2cd464cc,0,uVar4);
      if (*(int *)(param_1 + 0x50) != 0) {
        state_off(param_1);
      }
      *(undefined1 *)(param_1 + 0x59) = 0;
      return;
    }
    if (cVar1 != '\x03') {
      return;
    }
    FUN_0c130d20(6,0x2cb7cce0,0x2cb7bbbc);
    piVar5 = (int *)FUN_0c39d68c();
    uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80);
    if ((*piVar5 == 0) &&
       (uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80), cRam2010b2e8 == '\x01')) {
      iVar6 = FUN_0c39d68c();
      uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80);
      if (*(short *)(iVar6 + 4) != 9) {
        iVar6 = FUN_0c39d68c();
        uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80);
        if (*(short *)(iVar6 + 4) != 10) {
          iVar6 = FUN_0c39d68c();
          uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80);
          if (*(short *)(iVar6 + 4) != 0x6d) {
            iVar6 = FUN_0c39d68c();
            uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80);
            if (*(short *)(iVar6 + 4) != 0x6f) {
              iVar6 = FUN_0c39d68c();
              uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80);
              if (*(short *)(iVar6 + 4) != 0x6e) {
                iVar6 = FUN_0c39d68c();
                uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80);
                if (*(short *)(iVar6 + 4) != 0x70) {
                  *(int *)(param_1 + 0x370) = *(int *)(param_1 + 0x370) + 1;
                  FUN_0c130d20(6,0x2cb7ccec,0x2cb7bbbc);
                  uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80);
                  if ((9 < *(uint *)(param_1 + 0x370)) &&
                     (uStack_80 = CONCAT44(uStack_80._4_4_,(uint)uStack_80),
                     *(char *)(param_1 + 0x37e) == '\0')) {
                    func_0x0c4c8980(&uStack_80,0,0x50);
                    uStack_78 = CONCAT31(uStack_78._1_3_,2);
                    uStack_80 = FUN_0c3c3d90();
                    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x74),&uStack_80,uRam2cd464f8);
                    *(undefined1 *)(param_1 + 0x37e) = 1;
                  }
                }
              }
            }
          }
        }
      }
    }
    piVar5 = (int *)FUN_0c39d68c();
    if (*piVar5 != 1) {
      return;
    }
    *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + 1;
    FUN_0c130d20(6,0x2cb7cd08,0x2cb7bbbc);
    func_0x0c4c8980(&uStack_80,0,0x50);
    uStack_78._0_1_ = 9;
    iStack_8c = 0;
    iStack_88 = 0;
    uStack_90 = 0;
    uStack_84 = 0;
    FUN_0c141fe0(0,&uStack_90);
    uVar2 = uRam2cd464f8;
    iVar6 = iStack_8c +
            ((((iStack_8c << 5 | uStack_90 >> 0x1b) - iStack_8c) -
             (uint)(uStack_90 * 0x20 < uStack_90)) * 0x200 | uStack_90 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_90 * 0x3e00,uStack_90);
    uVar12 = iStack_88 / 1000;
    uVar8 = *(uint *)(param_1 + 0x374);
    uStack_80._0_4_ = uStack_90 * 1000000 + uVar12;
    uStack_80._4_4_ =
         iStack_8c +
         (((iVar6 * 0x40 | uStack_90 * 0x3e01 >> 0x1a) - iVar6) -
         (uint)(uStack_90 * 0xf8040 < uStack_90 * 0x3e01)) +
         (uint)CARRY4(uStack_90 * 999999,uStack_90) +
         ((int)uVar12 >> 0x1f) + (uint)CARRY4(uStack_90 * 1000000,uVar12);
    if (uVar8 < 0x4b0) {
      if (uVar8 < 900) {
        if (uVar8 < 600) {
          if (uVar8 < 300) {
            return;
          }
          uStack_78 = CONCAT31(uStack_78._1_3_,0xb);
          uVar10 = 1;
          if (*(char *)(param_1 + 0x37f) == '\x01') {
            return;
          }
        }
        else {
          uStack_78 = CONCAT31(uStack_78._1_3_,0xc);
          if (*(char *)(param_1 + 0x37f) == '\x02') {
            return;
          }
          uVar10 = 2;
        }
      }
      else {
        uStack_78 = CONCAT31(uStack_78._1_3_,0xd);
        if (*(char *)(param_1 + 0x37f) == '\x03') {
          return;
        }
        uVar10 = 3;
      }
      *(undefined1 *)(param_1 + 0x37f) = uVar10;
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x74),&uStack_80,uVar2);
    }
    else {
      uStack_78 = CONCAT31(uStack_78._1_3_,0xe);
      if (*(char *)(param_1 + 0x37f) == '\x04') {
        return;
      }
      *(undefined1 *)(param_1 + 0x37f) = 4;
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x74),&uStack_80,uVar2);
      if (*(int *)(param_1 + 0x54) != 0) {
        state_off(param_1);
      }
      uVar10 = 4;
    }
    FUN_0c130d20(6,0x2cb7cd20,0x2cb7bbbc,uVar10);
    return;
  }
  puVar3 = (uint *)FUN_0c39d68c();
  uVar12 = *puVar3;
  if ((uVar12 != 0) || (*(int *)(param_1 + 0x28) == 0)) goto LAB_0c3c9992;
  uStack_80._0_4_ = uVar12;
  uStack_80._4_4_ = uVar12;
  uStack_78 = uVar12;
  uStack_74 = uVar12;
  FUN_0c141fe0(1,&uStack_80);
  uVar8 = (int)uStack_78 / 1000000;
  iVar6 = (uint)uStack_80 * 1000 + uVar8;
  iVar13 = ((uStack_80._4_4_ +
            ((((uStack_80._4_4_ << 5 | (uint)uStack_80 >> 0x1b) - uStack_80._4_4_) -
             (uint)((uint)uStack_80 * 0x20 < (uint)uStack_80)) * 4 | (uint)uStack_80 * 0x1f >> 0x1e)
            + (uint)CARRY4((uint)uStack_80 * 0x7c,(uint)uStack_80)) * 8 |
           (uint)uStack_80 * 0x7d >> 0x1d) +
           ((int)uVar8 >> 0x1f) + (uint)CARRY4((uint)uStack_80 * 1000,uVar8);
  FUN_0c6b350c(*(undefined4 *)(param_1 + 0x28),uVar8,iVar6,iVar13,*(undefined1 *)(param_1 + 0x128));
  FUN_0c130d20(7,0x2cb7cc18,0x2cb7bbbc,*(undefined4 *)(param_1 + 0x128),iVar6,iVar13,
               *(undefined4 *)(param_1 + 0x128));
  FUN_0c6b34a8(*(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x28),extraout_r1,iVar6,
               iVar13);
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x11c));
  uVar4 = extraout_r1_00;
  FUN_0c130d20(7,0x2cb7cc44,0x2cb7bbbc);
  iVar14 = *(int *)(param_1 + 0x30);
  if (iVar14 != 0) {
    uVar10 = *(undefined1 *)(param_1 + 0x128);
    uStack_80._0_4_ = uVar12;
    uStack_80._4_4_ = uVar12;
    uStack_78 = uVar12;
    uStack_74 = uVar12;
    FUN_0c141fe0(0,&uStack_80);
    iVar15 = (uint)(0.0 < *(float *)(param_1 + 0x138)) * (int)*(float *)(param_1 + 0x138);
    fVar16 = *(float *)(param_1 + 0x11c);
    uVar12 = (uint)uStack_80 * 0x7d;
    iVar9 = uStack_80._4_4_ +
            ((((uStack_80._4_4_ << 5 | (uint)uStack_80 >> 0x1b) - uStack_80._4_4_) -
             (uint)((uint)uStack_80 * 0x20 < (uint)uStack_80)) * 4 | (uint)uStack_80 * 0x1f >> 0x1e)
            + (uint)CARRY4((uint)uStack_80 * 0x7c,(uint)uStack_80);
    uVar8 = (int)uStack_78 / 1000000;
    uVar7 = (uint)uStack_80 * 1000;
    uVar17 = _fusion_center_sync_device_list(*(undefined4 *)(param_1 + 0xbc));
    FUN_0c6b4a34(fVar16 * 3.6,iVar14,uVar10,uVar7 + uVar8,
                 (iVar9 * 8 | uVar12 >> 0x1d) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar7,uVar8),
                 uVar17,iVar15,uVar4);
  }
  FUN_0c3c957c(param_1);
  if ((*(int *)(param_1 + 0x20) != 0) && (*(char *)(param_1 + 0x105) != '\0')) {
    uStack_80._0_4_ = 0;
    uStack_80._4_4_ = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    FUN_0c141fe0(1,&uStack_80);
    uVar12 = (uint)uStack_80;
    func_0x0c4c8980(&uStack_80,0,0x40);
    iVar6 = FUN_0c6aa448(*(undefined4 *)(param_1 + 0x20),&uStack_80,iVar6,iVar13,&uStack_80);
    if (*(char *)(param_1 + 0x108) == '\0') {
      if (*(int *)(param_1 + 0xf0) + 10U <= uVar12) {
        if (iVar6 != 0) {
          return;
        }
        FUN_0c3c69f4(param_1,&uStack_80);
        iVar6 = FUN_0c39d68c();
        iVar6 = FUN_0c36f330(*(undefined2 *)(iVar6 + 4));
        if (iVar6 == 0) {
          *(undefined1 *)(param_1 + 0x108) = 1;
          FUN_0c130d20(6,0x2cb7cc74,0x2cb7bbbc);
        }
        goto LAB_0c3c9982;
      }
    }
    else {
      uStack_64 = 0;
      uStack_50 = 0;
      uStack_60 = 0;
      uStack_5c = 0;
    }
    if (iVar6 == 0) {
      FUN_0c3c69f4(param_1,&uStack_80);
    }
  }
LAB_0c3c9982:
  uVar12 = *(int *)(param_1 + 0xdc) + 1;
  if (uVar12 < 10) {
    *(uint *)(param_1 + 0xdc) = uVar12;
  }
  else {
    *(undefined4 *)(param_1 + 0xdc) = 0;
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0xd8));
    uVar11 = *(undefined4 *)(param_1 + 0x128);
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0xd4));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0xc4));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 200));
    FUN_0c67ddfc(*(undefined4 *)(param_1 + 0xb8));
    uVar4 = *(undefined4 *)(param_1 + 0x110);
    uVar17 = FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x11c));
    FUN_0c130d20(6,0x2cb7cc94,0x2cb7bbbc,uVar11,*(undefined4 *)(param_1 + 0x120),
                 *(undefined4 *)(param_1 + 0x124),uVar17,uVar4);
  }
LAB_0c3c9992:
  piVar5 = (int *)FUN_0c39d68c();
  if ((*piVar5 == 0) && (*(int *)(param_1 + 0x20) != 0)) {
    uVar12 = *(int *)(param_1 + 0xf4) + 1;
    if (uVar12 < 900) {
      *(uint *)(param_1 + 0xf4) = uVar12;
    }
    if (uVar12 >= 900) {
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined1 *)(param_1 + 0x107) = 0;
    }
  }
  return;
}


