// FUN_0c5a2efc @ 0xc5a2efc  (thumb)

void FUN_0c5a2efc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uStack_1a0;
  int iStack_19c;
  int iStack_198;
  undefined4 uStack_194;
  int iStack_190;
  int iStack_18c;
  undefined1 auStack_188 [95];
  byte bStack_129;
  uint uStack_f0;
  int iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined1 uStack_d8;
  undefined1 uStack_d0;
  undefined1 uStack_c0;
  undefined1 uStack_8a;
  undefined1 uStack_7a;
  undefined1 uStack_68;
  undefined1 uStack_58;
  undefined4 uStack_28;
  undefined4 uStack_20;
  
  if (*(char *)(param_2 + 0x72) == '\0') {
    return;
  }
  if (*(char *)(param_2 + 0x71) == '\x02') {
    puVar5 = *(undefined4 **)(param_1 + 0x38);
    if (puVar5 == (undefined4 *)0x0) {
      return;
    }
    if (*(int *)(param_1 + 0x5c) == 0) {
      return;
    }
    *(undefined1 *)(puVar5 + 0x28) = 0;
    if (((int *)puVar5[0x1f] != (int *)0x0) &&
       (iVar1 = (**(code **)(*(int *)puVar5[0x1f] + 8))(), iVar1 != 0)) {
      FUN_0c287554(*puVar5,puVar5 + 0x48,uRam2ce0a834);
      uStack_20 = 0x2cc373a4;
      *(undefined1 *)(puVar5 + 0x28) = 1;
      FUN_0ca4ef40(6,0,0x2cc37678,0x2cc37010);
      return;
    }
    return;
  }
  if (*(char *)(param_2 + 0x71) != '\x01') {
    return;
  }
  iVar1 = FUN_0c5a2048();
  if (1 < *(byte *)(param_1 + 0x40)) {
    if (*(byte *)(param_1 + 0x40) != 2) {
      return;
    }
    if (*(int **)(param_1 + 0x34) == (int *)0x0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x1c))();
                    /* WARNING: Could not recover jumptable at 0x0c5a2a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0x34) + 0x38))();
    return;
  }
  func_0x0c596e18(&iStack_190,0,0xa0);
  uStack_f0 = 0;
  iStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  FUN_0ca61a5c(2,&uStack_f0);
  iVar6 = iStack_ec +
          ((((iStack_ec << 5 | uStack_f0 >> 0x1b) - iStack_ec) -
           (uint)(uStack_f0 * 0x20 < uStack_f0)) * 0x200 | uStack_f0 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_f0 * 0x3e00,uStack_f0);
  uVar4 = (int)uStack_e8 / 1000;
  iStack_190 = uStack_f0 * 1000000 + uVar4;
  iStack_18c = iStack_ec +
               (((iVar6 * 0x40 | uStack_f0 * 0x3e01 >> 0x1a) - iVar6) -
               (uint)(uStack_f0 * 0xf8040 < uStack_f0 * 0x3e01)) +
               (uint)CARRY4(uStack_f0 * 999999,uStack_f0) +
               ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_f0 * 1000000,uVar4);
  if (*(int **)(param_1 + 0x34) == (int *)0x0) {
    iVar6 = 0;
  }
  else {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x1c))();
    iVar6 = (**(code **)(**(int **)(param_1 + 0x34) + 0x20))();
    if (iVar6 != 0) {
      FUN_0ca4ef40(6,0,0x2cc3701c,0x2cc37010,*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2f0),
                   *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2f4));
    }
    iVar2 = *(int *)(param_1 + 0x138) + 1;
    *(int *)(param_1 + 0x138) = iVar2;
    if (iVar2 == 1) {
      uStack_f0 = 0;
      iStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      FUN_0ca61a5c(1,&uStack_f0);
      uVar4 = (int)uStack_e8 / 1000000;
      iVar7 = uStack_f0 * 1000 + uVar4;
      iVar2 = ((iStack_ec +
               ((((iStack_ec << 5 | uStack_f0 >> 0x1b) - iStack_ec) -
                (uint)(uStack_f0 * 0x20 < uStack_f0)) * 4 | uStack_f0 * 0x1f >> 0x1e) +
               (uint)CARRY4(uStack_f0 * 0x7c,uStack_f0)) * 8 | uStack_f0 * 0x7d >> 0x1d) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_f0 * 1000,uVar4);
      *(int *)(param_1 + 0x140) = iVar7;
      *(int *)(param_1 + 0x144) = iVar2;
      FUN_0ca4ef40(6,0,0x2cc37068,0x2cc37010,iVar7,iVar2);
    }
    else {
      uStack_f0 = 0;
      iStack_ec = 0;
      uStack_e8 = 0;
      uStack_e4 = 0;
      FUN_0ca61a5c(1,&uStack_f0);
      uVar4 = (int)uStack_e8 / 1000000;
      iVar2 = uStack_f0 * 1000 + uVar4;
      *(int *)(param_1 + 0x148) = iVar2;
      *(uint *)(param_1 + 0x14c) =
           ((iStack_ec +
            ((((iStack_ec << 5 | uStack_f0 >> 0x1b) - iStack_ec) -
             (uint)(uStack_f0 * 0x20 < uStack_f0)) * 4 | uStack_f0 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_f0 * 0x7c,uStack_f0)) * 8 | uStack_f0 * 0x7d >> 0x1d) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_f0 * 1000,uVar4);
      iVar2 = (iVar2 - *(int *)(param_1 + 0x140)) + (*(int *)(param_1 + 0x138) + -1) * -1000;
      *(int *)(param_1 + 0x150) = iVar2;
      if (iVar2 < 0x3e9) {
        if (199 < iVar2) {
          iVar2 = 1000 - iVar2 % 1000;
          FUN_0ca4ef40(6,0,0x2cc370a8,0x2cc37010,iVar2,iVar2 >> 0x1f);
          FUN_0c56135c(*(undefined4 *)(*(int *)(param_1 + 0x13c) + 0x28),*(int *)(param_1 + 0x13c),
                       iVar2,iVar2 >> 0x1f);
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc37088,0x2cc37010,iVar2);
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined4 *)(param_1 + 0x140) = 0;
        *(undefined4 *)(param_1 + 0x144) = 0;
        *(undefined4 *)(param_1 + 0x150) = 0;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x34))();
    (**(code **)(**(int **)(param_1 + 0x34) + 0x24))();
    piVar3 = *(int **)(param_1 + 0x34);
    if ((1 < (ushort)(*(short *)(iVar1 + 4) - 9U)) &&
       ((uint)(piVar3[0x17c] * -0x3b13b13b) < 0x13b13b14)) {
      (**(code **)(*piVar3 + 0x30))();
      piVar3 = *(int **)(param_1 + 0x34);
    }
    FUN_0c5a887c(piVar3,auStack_188);
    if (*(char *)(param_1 + 0x62) != '\0') {
      (**(code **)(**(int **)(param_1 + 0x34) + 0x3c))();
    }
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0c5a4f84();
    FUN_0c5a5188(*(undefined4 *)(param_1 + 0x38),auStack_188);
  }
  if (*(char *)(param_1 + 0x61) != '\0') {
    FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x20),&iStack_190,uRam2cdbc300);
  }
  if ((*(int *)(param_1 + 0x34) == 0) || (*(int *)(*(int *)(param_1 + 0x34) + 0x28) == -1))
  goto LAB_0c5a2d5a;
  func_0x0c596e18(&uStack_f0,0,0xa0);
  uStack_1a0 = 0;
  iStack_19c = 0;
  iStack_198 = 0;
  uStack_194 = 0;
  FUN_0ca61a5c(2,&uStack_1a0);
  uVar4 = iStack_198 / 1000;
  iVar1 = iStack_19c +
          ((((iStack_19c << 5 | uStack_1a0 >> 0x1b) - iStack_19c) -
           (uint)(uStack_1a0 * 0x20 < uStack_1a0)) * 0x200 | uStack_1a0 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_1a0 * 0x3e00,uStack_1a0);
  uStack_f0 = uStack_1a0 * 1000000 + uVar4;
  iStack_ec = iStack_19c +
              (((iVar1 * 0x40 | uStack_1a0 * 0x3e01 >> 0x1a) - iVar1) -
              (uint)(uStack_1a0 * 0xf8040 < uStack_1a0 * 0x3e01)) +
              (uint)CARRY4(uStack_1a0 * 999999,uStack_1a0) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_1a0 * 1000000,uVar4);
  func_0x0c595e30(&uStack_e8,auStack_188,0x98);
  uStack_8a = bStack_129 < 6;
  uVar4 = uStack_e8 & 0xffff;
  uStack_7a = 1;
  uStack_d0 = 1;
  uStack_c0 = 1;
  uStack_68 = 1;
  if (uVar4 < 0x2c6) {
    if (uVar4 < 0x2c4) {
      if ((0xe < uVar4 - 1) || (-1 < (int)((0x8076U >> (uStack_e8 & 0xff)) << 0x1f)))
      goto LAB_0c5a2eda;
    }
    else {
      uStack_58 = 1;
    }
  }
  else if (uVar4 != 0x2c6) {
LAB_0c5a2eda:
    uStack_7a = 0;
    uStack_d0 = 0;
    uStack_c0 = 0;
    uStack_68 = 0;
  }
  iVar1 = FUN_0c924c18(uVar4,2);
  if (iVar1 == 0) {
    uStack_68 = 0;
  }
  FUN_0c287554(*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x28),&uStack_f0,uRam2cdbc300);
LAB_0c5a2d5a:
  if (iVar6 != 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      FUN_0ca4ef40(6,0,0x2cc370c0,0x2cc37010,*(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2f0),
                   *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x2f4));
      FUN_0c5a5088(*(undefined4 *)(param_1 + 0x38));
    }
    func_0x0c596e18(&uStack_f0,0,0xd0);
    uStack_e8._0_3_ = CONCAT12(4,(undefined2)uStack_e8);
    uStack_d8 = 0x20;
    uStack_f0 = CONCAT31(uStack_f0._1_3_,1);
    uStack_28 = 0x800;
    (**(code **)(**(int **)(param_1 + 0x34) + 0xc))(*(int **)(param_1 + 0x34),&uStack_f0);
    iVar1 = *(int *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x618) = 0;
    *(undefined4 *)(iVar1 + 0x61c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x60c) = 0;
  }
  return;
}


