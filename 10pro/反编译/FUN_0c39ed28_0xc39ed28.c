// FUN_0c39ed28 @ 0xc39ed28  (thumb)

void FUN_0c39ed28(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  uint uStack_198;
  int iStack_194;
  int iStack_190;
  undefined4 uStack_18c;
  int iStack_188;
  int iStack_184;
  undefined1 auStack_180 [95];
  byte bStack_121;
  uint uStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 uStack_d0;
  undefined1 uStack_c8;
  undefined1 uStack_b8;
  undefined1 uStack_82;
  undefined1 uStack_72;
  undefined1 uStack_60;
  undefined1 uStack_28;
  
  if (*(byte *)(param_1 + 0x38) < 2) {
    func_0x0c4c8980(&iStack_188,0,0xa0);
    uStack_e8 = 0;
    iStack_e4 = 0;
    uStack_e0 = 0;
    uStack_dc = 0;
    FUN_0c141fe0(1,&uStack_e8);
    iVar1 = iStack_e4 +
            ((((iStack_e4 << 5 | uStack_e8 >> 0x1b) - iStack_e4) -
             (uint)(uStack_e8 * 0x20 < uStack_e8)) * 0x200 | uStack_e8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_e8 * 0x3e00,uStack_e8);
    uVar3 = uStack_e0 / 1000;
    piVar5 = *(int **)(param_1 + 0x2c);
    iStack_188 = uStack_e8 * 1000000 + uVar3;
    iStack_184 = iStack_e4 +
                 (((iVar1 * 0x40 | uStack_e8 * 0x3e01 >> 0x1a) - iVar1) -
                 (uint)(uStack_e8 * 0xf8040 < uStack_e8 * 0x3e01)) +
                 (uint)CARRY4(uStack_e8 * 999999,uStack_e8) +
                 ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_e8 * 1000000,uVar3);
    if (piVar5 == (int *)0x0) {
      FUN_0c130d20(7,0x2cb783a0,0x2cb78308);
      iVar1 = 0;
    }
    else {
      (**(code **)(*piVar5 + 0x1c))(piVar5);
      iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))();
      if (iVar1 != 0) {
        iVar2 = *(int *)(param_1 + 0x2c);
        if (*(char *)(iVar2 + 0x620) == '\0') {
          *(undefined1 *)(iVar2 + 0x620) = 1;
          iVar2 = *(int *)(param_1 + 0x2c);
        }
        FUN_0c130d20(6,0x2cb78314,0x2cb78308,*(undefined4 *)(iVar2 + 0x2c8),
                     *(undefined4 *)(iVar2 + 0x2cc));
      }
      iVar2 = *(int *)(param_1 + 0x130) + 1;
      *(int *)(param_1 + 0x130) = iVar2;
      if (iVar2 == 1) {
        uStack_e8 = 0;
        iStack_e4 = 0;
        uStack_e0 = 0;
        uStack_dc = 0;
        FUN_0c141fe0(0,&uStack_e8);
        uVar3 = uStack_e0 / 1000000;
        iVar2 = uStack_e8 * 1000 + uVar3;
        iVar6 = ((iStack_e4 +
                 ((((iStack_e4 << 5 | uStack_e8 >> 0x1b) - iStack_e4) -
                  (uint)(uStack_e8 * 0x20 < uStack_e8)) * 4 | uStack_e8 * 0x1f >> 0x1e) +
                 (uint)CARRY4(uStack_e8 * 0x7c,uStack_e8)) * 8 | uStack_e8 * 0x7d >> 0x1d) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_e8 * 1000,uVar3);
        *(int *)(param_1 + 0x138) = iVar2;
        *(int *)(param_1 + 0x13c) = iVar6;
        FUN_0c130d20(6,0x2cb78360,0x2cb78308,iVar2,iVar2,iVar6);
      }
      else {
        uStack_e8 = 0;
        iStack_e4 = 0;
        uStack_e0 = 0;
        uStack_dc = 0;
        FUN_0c141fe0(0,&uStack_e8);
        uVar3 = uStack_e0 / 1000000;
        iVar2 = uStack_e8 * 1000 + uVar3;
        *(int *)(param_1 + 0x140) = iVar2;
        *(uint *)(param_1 + 0x144) =
             ((iStack_e4 +
              ((((iStack_e4 << 5 | uStack_e8 >> 0x1b) - iStack_e4) -
               (uint)(uStack_e8 * 0x20 < uStack_e8)) * 4 | uStack_e8 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_e8 * 0x7c,uStack_e8)) * 8 | uStack_e8 * 0x7d >> 0x1d) +
             ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_e8 * 1000,uVar3);
        iVar2 = (iVar2 - *(int *)(param_1 + 0x138)) + (*(int *)(param_1 + 0x130) + -1) * -1000;
        *(int *)(param_1 + 0x148) = iVar2;
        if (iVar2 < 0x3e9) {
          if (199 < iVar2) {
            state_off(*(int *)(param_1 + 0x134),*(undefined4 *)(*(int *)(param_1 + 0x134) + 0x20));
            piVar5 = *(int **)(*(int *)(param_1 + 0x134) + 0x20);
            iVar2 = 1000 - *(int *)(param_1 + 0x148) % 1000;
            *piVar5 = iVar2;
            piVar5[1] = iVar2 >> 0x1f;
            hr_mode_state(*(int *)(param_1 + 0x134),
                          *(undefined4 *)(*(int *)(param_1 + 0x134) + 0x20));
          }
        }
        else {
          FUN_0c130d20(3,0x2cb78380,0x2cb78308);
          *(undefined4 *)(param_1 + 0x130) = 0;
          *(undefined4 *)(param_1 + 0x138) = 0;
          *(undefined4 *)(param_1 + 0x13c) = 0;
          *(undefined4 *)(param_1 + 0x148) = 0;
        }
      }
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x34))();
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x24))();
      piVar5 = *(int **)(param_1 + 0x2c);
      if (((uint)(piVar5[0x178] * -0x33333333) >> 1 | piVar5[0x178] * -0x80000000) < 0x1999999a) {
        (**(code **)(*piVar5 + 0x30))();
        piVar5 = *(int **)(param_1 + 0x2c);
      }
      if (*(char *)(param_1 + 0x39) != '\0') {
        (**(code **)(*piVar5 + 0x3c))();
        piVar5 = *(int **)(param_1 + 0x2c);
      }
      FUN_0c3a4640(piVar5,auStack_180);
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_0c130d20(7,0x2cb783b4,0x2cb78308);
    }
    else {
      FUN_0c3a1400();
      FUN_0c3a16d0(*(undefined4 *)(param_1 + 0x30),auStack_180);
    }
    if (*(char *)(param_1 + 0x59) != '\0') {
      FUN_0c2297a0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x20),&iStack_188,uRam2cd11370);
    }
    if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(*(int *)(param_1 + 0x2c) + 0x28) != -1)) {
      func_0x0c4c8980(&uStack_e8,0,0xa0);
      uStack_198 = 0;
      iStack_194 = 0;
      iStack_190 = 0;
      uStack_18c = 0;
      FUN_0c141fe0(1,&uStack_198);
      uVar3 = iStack_190 / 1000;
      iVar2 = iStack_194 +
              ((((iStack_194 << 5 | uStack_198 >> 0x1b) - iStack_194) -
               (uint)(uStack_198 * 0x20 < uStack_198)) * 0x200 | uStack_198 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_198 * 0x3e00,uStack_198);
      uStack_e8 = uStack_198 * 1000000 + uVar3;
      iStack_e4 = iStack_194 +
                  (((iVar2 * 0x40 | uStack_198 * 0x3e01 >> 0x1a) - iVar2) -
                  (uint)(uStack_198 * 0xf8040 < uStack_198 * 0x3e01)) +
                  (uint)CARRY4(uStack_198 * 999999,uStack_198) +
                  ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_198 * 1000000,uVar3);
      func_0x0c4c8db0(&uStack_e0,auStack_180,0x98);
      uStack_82 = bStack_121 < 6;
      uStack_72 = 1;
      uStack_c8 = 1;
      uStack_b8 = 1;
      uStack_60 = 0;
      iVar2 = FUN_0c39d68c();
      uVar3 = (uint)*(ushort *)(iVar2 + 4);
      uStack_e0 = CONCAT22(uStack_e0._2_2_,*(ushort *)(iVar2 + 4));
      if (uVar3 < 0x10) {
        if ((uVar3 == 0) || (uVar3 = 0x8076U >> (uVar3 & 0xff) & 1, uVar3 == 0)) {
          uStack_c8 = (undefined1)uVar3;
          uStack_b8 = uStack_c8;
          uStack_72 = uStack_c8;
          uStack_60 = uStack_c8;
        }
        else {
          uStack_b8 = 1;
        }
      }
      else if (uVar3 == 0xd0) {
        uStack_b8 = 1;
        uStack_e0 = CONCAT22(uStack_e0._2_2_,1);
      }
      else {
        uStack_72 = 0;
        uStack_c8 = 0;
        uStack_b8 = 0;
        uStack_60 = 0;
        if (uVar3 - 0x2c4 < 3) {
          uStack_e0 = (uint)uStack_e0._2_2_ << 0x10;
        }
      }
      FUN_0c2297a0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28),&uStack_e8,uRam2cd11370);
    }
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x30) != 0) {
        FUN_0c130d20(6,0x2cb783dc,0x2cb78308,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x2c8),
                     *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x2cc));
        LE_Write_RF_Path_Compensation(*(undefined4 *)(param_1 + 0x30));
      }
      func_0x0c4c8980(&uStack_e8,0,200);
      uStack_28 = 9;
      uStack_e8 = CONCAT31(uStack_e8._1_3_,1);
      uStack_e0._0_3_ = CONCAT12(4,(undefined2)uStack_e0);
      uStack_d0 = 0x20;
      (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))(*(int **)(param_1 + 0x2c),&uStack_e8);
      iVar1 = *(int *)(param_1 + 0x2c);
      piVar5 = *(int **)(iVar1 + 0x5c);
      if (piVar5 != (int *)(iVar1 + 0x60)) {
        do {
          (**(code **)(*(int *)piVar5[5] + 0x10))((int *)piVar5[5],&uStack_e8);
          piVar4 = (int *)piVar5[1];
          if ((int *)piVar5[1] == (int *)0x0) {
            do {
              piVar4 = (int *)piVar5[2];
              bVar7 = piVar5 == (int *)*piVar4;
              piVar5 = piVar4;
              if (bVar7) break;
              piVar5 = (int *)piVar4[2];
            } while (piVar4 != (int *)*piVar5);
          }
          else {
            do {
              piVar5 = piVar4;
              piVar4 = (int *)*piVar5;
            } while (piVar4 != (int *)0x0);
          }
        } while ((int *)(iVar1 + 0x60) != piVar5);
        iVar1 = *(int *)(param_1 + 0x2c);
      }
      *(undefined4 *)(iVar1 + 0x608) = 0;
      *(undefined4 *)(iVar1 + 0x60c) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x5fc) = 0;
      *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x620) = 0;
      return;
    }
  }
  else if (*(byte *)(param_1 + 0x38) == 2) {
    if (*(int **)(param_1 + 0x2c) == (int *)0x0) {
      FUN_0c130d20(7,0x2cb783c8,0x2cb78308);
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x1c))();
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))();
    }
  }
  return;
}


