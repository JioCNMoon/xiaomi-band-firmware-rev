// flexibility_training @ 0xc347ba0  (FUN_0c3a2658)

uint flexibility_training(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  short sVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int unaff_r6;
  bool bVar15;
  undefined4 *puVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 unaff_d15;
  undefined8 in_d24;
  undefined8 uVar22;
  byte abStack_e0 [4];
  byte abStack_dc [4];
  byte abStack_d8 [4];
  byte abStack_d4 [4];
  undefined1 auStack_d0 [4];
  byte abStack_cc [4];
  undefined4 uStack_c8;
  short sStack_c4;
  byte abStack_c0 [2];
  undefined1 uStack_be;
  byte bStack_bd;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_38;
  short sStack_34;
  uint uStack_30;
  uint uStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (param_1 != 0) {
    func_0x0c142194(&uStack_30);
    uVar2 = uStack_30 * 0x3e01;
    iVar5 = uStack_2c +
            ((((uStack_2c << 5 | uStack_30 >> 0x1b) - uStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
    uVar6 = (int)fStack_28 / 1000;
    uVar9 = uStack_30 * 0xf8040;
    bVar15 = CARRY4(uStack_30 * 999999,uStack_30);
    uVar1 = uStack_30 * 1000000;
    uStack_30 = uVar1 + uVar6;
    uStack_2c = uStack_2c +
                (((iVar5 * 0x40 | uVar2 >> 0x1a) - iVar5) - (uint)(uVar9 < uVar2)) + (uint)bVar15 +
                ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar1,uVar6);
    if (*(char *)(param_1 + 0xd1) != '\0') {
      func_0x0c14a59c(0,param_1 + 0x98,&UNK_0c407ba1,param_1);
    }
    uVar6 = *(uint *)(param_1 + 0x1d8);
    uVar2 = *(uint *)(param_1 + 0x1dc);
    if ((uStack_2c < uVar2 || uVar2 - uStack_2c < (uint)(uStack_30 <= uVar6)) ||
       ((uint)(uStack_30 - uVar6 < 90000) <= -((uStack_2c - uVar2) - (uint)(uStack_30 < uVar6)))) {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)*puVar3)(puVar3,1);
      piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)(*piVar4 + 8))(piVar4,*(undefined4 *)(*(int *)(param_1 + 0x150) + 4));
      piVar4 = *(int **)(*(int *)(param_1 + 0x150) + 0xc);
      pcVar10 = *(code **)(*piVar4 + 0xc);
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(piVar4,3);
      }
      uStack_38 = 0;
      sStack_34 = 0;
      func_0x0c3469dc(param_1,0x12,&uStack_38,6);
      iVar5 = (int)*(short *)(param_1 + 0x1c8) * (int)sStack_34;
      if (iVar5 < 0) {
        iVar5 = iVar5 + 0x1ff;
      }
      iVar5 = (int)(short)uStack_38 - ((iVar5 << 7) >> 0x10);
      if (iVar5 < 0x8000) {
        if (iVar5 + 0x8000 < 0 == SCARRY4(iVar5,0x8000)) {
          sVar8 = (short)iVar5;
        }
        else {
          sVar8 = -0x8000;
        }
      }
      else {
        sVar8 = 0x7fff;
      }
      uStack_38._0_2_ = sVar8;
      func_0x0c346c5c(&uStack_38,&uStack_38);
      fVar17 = *(float *)(param_1 + 0xcc) * 3.0517578e-05;
      fStack_24 = *(float *)(param_1 + 0xd8) + fVar17 * (float)(longlong)(int)uStack_38._2_2_;
      fStack_20 = *(float *)(param_1 + 0xdc) + fVar17 * (float)(longlong)(int)sStack_34;
      fStack_28 = *(float *)(param_1 + 0xd4) + fVar17 * (float)(longlong)(int)(short)uStack_38;
      uStack_38 = 0;
      sStack_34 = 0;
      func_0x0c3469dc(param_1,0x22,&uStack_38,2);
      fStack_1c = (float)(longlong)(int)(short)uStack_38 * 0.001953125 + 23.0;
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x150) + 0xc);
      (**(code **)*puVar3)(puVar3,0);
      uVar2 = (**(code **)(param_1 + 0x80))(*(undefined4 *)(param_1 + 0x8c),&uStack_30,0x18);
    }
    return uVar2;
  }
  uVar22 = func_0x0c124180(0x2cb6c8f0,0xaa8,0);
  sVar8 = *(short *)((int)((ulonglong)uVar22 >> 0x20) + unaff_r6);
  *(undefined2 *)uVar22 = (short)uVar22;
  VectorShiftLeftInsert(in_d24,unaff_d15,0x1f);
  *(undefined4 *)(sVar8 + -0x2af9f8a5) = param_4;
  puVar3 = (undefined4 *)((uint)(undefined2 *)uVar22 >> 0x11);
  uStack_5c = *puVar3;
  uStack_58 = puVar3[1];
  uStack_54 = puVar3[2];
  uStack_50 = puVar3[3];
  puVar16 = puVar3 + 4;
  if (puVar16 == (undefined4 *)0x0) {
    uVar2 = func_0x0c124180(0x2cb6c8f0,0x127e,0);
    uVar6 = (int)puVar3[8] >> 1;
    uVar2 = uVar2 & uVar6 & puRam9ae9eef8[1] & puRam9ae9eef8[3];
    piVar4 = (int *)(uVar2 + 0x10);
    if (piVar4 == (int *)0x0) {
      func_0x0c124180(0x2cb6c8f0,0x11d7,0,*puRam9ae9eef8);
LAB_0c348402:
      abStack_e0[0] = abStack_e0[0] & 0xfe;
      func_0x0c34694c(piVar4,0x6d,abStack_e0);
      abStack_d8[0] = abStack_d8[0] & 0xfb;
      func_0x0c34694c(piVar4,0x7d,abStack_d8);
    }
    else if (*piVar4 == 1) {
      if (uVar6 == 0xa69) goto LAB_0c34810c;
      if (uVar6 != 0xa6a) {
        return 0xffffffe7;
      }
      uStack_c8 = 0;
      sStack_c4 = 0;
      func_0x0c346c9c(piVar4,0x7c,abStack_c0);
      abStack_c0[0] = abStack_c0[0] & 0xfc | 2;
      func_0x0c34694c(piVar4,0x7c,abStack_c0);
      func_0x0c135d0c(2000);
      func_0x0c346c9c(piVar4,0x7d,abStack_d8);
      abStack_d8[0] = abStack_d8[0] | 4;
      func_0x0c34694c(piVar4,0x7d,abStack_d8);
      func_0x0c346c9c(piVar4,0x41,abStack_c0);
      abStack_c0[0] = abStack_c0[0] | 3;
      func_0x0c34694c(piVar4,0x41,abStack_c0);
      *(undefined4 *)(uVar2 + 0x6c) = 0x41800000;
      func_0x0c130d20(6,0x2cb6ccf8,0,0x40300000);
      func_0x0c346c9c(piVar4,0x6d,abStack_e0);
      abStack_e0[0] = abStack_e0[0] | 8;
      func_0x0c34694c(piVar4,0x6d,abStack_e0);
      func_0x0c346c9c(piVar4,0x40,abStack_cc);
      abStack_cc[0] = 0xac;
      func_0x0c34694c(piVar4,0x40,abStack_cc);
      func_0x0c135d0c(10000);
      func_0x0c346c9c(piVar4,0x6d,abStack_e0);
      abStack_e0[0] = abStack_e0[0] & 0xfa | 5;
      func_0x0c34694c(piVar4,0x6d,abStack_e0);
      func_0x0c135d0c(100000);
      func_0x0c346ad8(piVar4,0xc,&uStack_c8,6);
      iVar5 = (int)uStack_c8._2_2_;
      fVar17 = (float)(longlong)((int)(short)uStack_c8 << 4) * 3.0517578e-05;
      iVar12 = (int)sStack_c4;
      uVar22 = func_0x0c67ddfc(fVar17);
      fVar19 = (float)(longlong)(iVar5 << 4) * 3.0517578e-05;
      func_0x0c130d20(6,0x2cb6cd7c,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      uVar22 = func_0x0c67ddfc(fVar19);
      func_0x0c130d20(6,0x2cb6cda8,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      uVar22 = func_0x0c67ddfc();
      func_0x0c130d20(6,0x2cb6cdd4,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      func_0x0c346c9c(piVar4,0x6d,abStack_e0);
      abStack_e0[0] = abStack_e0[0] & 0xfa | 1;
      func_0x0c34694c(piVar4,0x6d,abStack_e0);
      func_0x0c135d0c(100000);
      func_0x0c346ad8(piVar4,0xc,&uStack_c8,6);
      iVar5 = (int)uStack_c8._2_2_;
      fVar20 = (float)(longlong)((int)(short)uStack_c8 << 4) * 3.0517578e-05;
      iVar13 = (int)sStack_c4;
      uVar22 = func_0x0c67ddfc(fVar20);
      fVar21 = (float)(longlong)(iVar5 << 4) * 3.0517578e-05;
      func_0x0c130d20(6,0x2cb6ce00,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      uVar22 = func_0x0c67ddfc(fVar21);
      fVar18 = (float)(longlong)(iVar13 << 4) * 3.0517578e-05;
      func_0x0c130d20(6,0x2cb6ce2c,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      uVar22 = func_0x0c67ddfc(fVar18);
      func_0x0c130d20(6,0x2cb6ce58,(int)uVar22,(int)((ulonglong)uVar22 >> 0x20));
      fVar17 = fVar17 - fVar20;
      if ((fVar17 == 16.0 || fVar17 < 16.0 != NAN(fVar17)) ||
         (-1 < (int)((uint)(fVar19 - fVar21 < -15.0) << 0x1f))) goto LAB_0c348402;
      abStack_e0[0] = abStack_e0[0] & 0xfe;
      func_0x0c34694c(piVar4,0x6d,abStack_e0);
      abStack_d8[0] = abStack_d8[0] & 0xfb;
      fVar18 = (float)(longlong)(iVar12 << 4) * 3.0517578e-05 - fVar18;
      func_0x0c34694c(piVar4,0x7d,abStack_d8);
      if (fVar18 != 10.0 && fVar18 < 10.0 == NAN(fVar18)) goto LAB_0c3483de;
    }
    else {
      if (*piVar4 != 4) {
        return 0xffffffea;
      }
      piVar4 = (int *)(uVar2 - 0x60);
      if (uVar6 == 0xa69) {
LAB_0c34810c:
        func_0x0c346c9c(piVar4,0,abStack_c0);
        func_0x0c135d0c(10000);
        func_0x0c346c9c(piVar4,0,abStack_c0);
        func_0x0c130d20(6,0x2cb6cd3c,abStack_c0[0]);
        if (abStack_c0[0] == 0x26) {
          uVar2 = 0;
        }
        else {
          uVar2 = 0xffffffed;
        }
        return uVar2;
      }
      if (uVar6 != 0xa6a) {
        return 0xffffffe7;
      }
      sStack_c4 = 0;
      uStack_c8 = 0;
      func_0x0c346c9c(piVar4,0x69,abStack_d4);
      abStack_d4[0] = abStack_d4[0] | 4;
      func_0x0c34694c(piVar4,0x69,abStack_d4);
      func_0x0c346c9c(piVar4,0x7d,abStack_d8);
      abStack_d8[0] = abStack_d8[0] | 4;
      func_0x0c34694c(piVar4,0x7d,abStack_d8);
      func_0x0c135d0c(2000);
      abStack_cc[0] = 1;
      func_0x0c34694c(piVar4,0x2f,abStack_cc);
      func_0x0c346ad8(piVar4,0x30,abStack_c0,0x10);
      bStack_bd = bStack_bd & 0xfe;
      func_0x0c346a3c(piVar4,0x32,&uStack_be,2);
      func_0x0c346c9c(piVar4,0x7e,auStack_d0);
      auStack_d0[0] = 2;
      cVar7 = '\x05';
      func_0x0c34694c(piVar4,0x7e,auStack_d0);
      do {
        func_0x0c346c9c(piVar4,0x69,abStack_cc);
        if (-1 < (int)((uint)abStack_cc[0] << 0x1d)) break;
        func_0x0c135d0c(500000);
        cVar7 = cVar7 + -1;
      } while (cVar7 != '\0');
      func_0x0c346c9c(piVar4,0x6e,abStack_dc);
      if ((abStack_dc[0] & 0xf) == 0xf) {
LAB_0c3483de:
        uVar2 = 0;
        uVar14 = 0x2cb51a18;
        goto LAB_0c3483e2;
      }
    }
    uVar2 = 0xffffffff;
    uVar14 = 0x2cb65fa4;
LAB_0c3483e2:
    func_0x0c130d20(6,0x2cb6cd64,uVar14);
    return uVar2;
  }
  uVar14 = puVar3[0x7c];
  func_0x0c142194(&uStack_70,uRam0000000e,0);
  func_0x0c130d20(6,0x2cb6cca4,uVar14);
  switch(puVar3[0x7c]) {
  case 2:
    func_0x0c346c9c(puVar16,0x41,&uStack_70);
    uStack_70 = uStack_70 & 0xfffffffc;
    uVar14 = 0x40000000;
    func_0x0c34694c(puVar16,0x41,&uStack_70);
    uVar11 = 0x40000000;
    break;
  default:
    climbing_machine(puVar16,1);
    func_0x0c130d20(3,0x2cb6ccd8,0xffffffea);
    goto code_r0x0c347e58;
  case 4:
    func_0x0c346c9c(puVar16,0x41,&uStack_70);
    uStack_70 = uStack_70 & 0xfffffffc | 1;
    func_0x0c34694c(puVar16,0x41,&uStack_70);
    puVar3[0x1b] = 0x40800000;
    func_0x0c130d20(6,0x2cb6ccf8,0,0x40100000);
    climbing_machine(puVar16,1);
    goto code_r0x0c347e58;
  case 8:
    func_0x0c346c9c(puVar16,0x41,&uStack_70);
    uStack_70 = uStack_70 & 0xfffffffc | 2;
    uVar14 = 0x41000000;
    func_0x0c34694c(puVar16,0x41,&uStack_70);
    uVar11 = 0x40200000;
    break;
  case 0x10:
    func_0x0c346c9c(puVar16,0x41,&uStack_70);
    uStack_70 = uStack_70 | 3;
    uVar14 = 0x41800000;
    func_0x0c34694c(puVar16,0x41,&uStack_70);
    uVar11 = 0x40300000;
  }
  puVar3[0x1b] = uVar14;
  func_0x0c130d20(6,0x2cb6ccf8,0,uVar11);
  climbing_machine(puVar16,1);
code_r0x0c347e58:
  func_0x0c346c9c(puVar16,0x7c,&uStack_70);
  uStack_70 = uStack_70 & 0xfffffffc | 3;
  func_0x0c34694c(puVar16,0x7c,&uStack_70);
  func_0x0c135d0c(0x1c2);
  func_0x0c142194(&uStack_70);
  iVar5 = iStack_6c +
          ((((iStack_6c << 5 | uStack_70 >> 0x1b) - iStack_6c) -
           (uint)(uStack_70 * 0x20 < uStack_70)) * 0x200 | uStack_70 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_70 * 0x3e00,uStack_70);
  uVar2 = iStack_68 / 1000;
  uVar2 = func_0x0c130d20(6,0x2cb6cd10,uStack_70 * 1000000 + uVar2,
                          iStack_6c +
                          (((iVar5 * 0x40 | uStack_70 * 0x3e01 >> 0x1a) - iVar5) -
                          (uint)(uStack_70 * 0xf8040 < uStack_70 * 0x3e01)) +
                          (uint)CARRY4(uStack_70 * 999999,uStack_70) +
                          ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_70 * 1000000,uVar2));
  return uVar2;
}


