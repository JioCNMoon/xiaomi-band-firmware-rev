// FUN_0c347da4 @ 0xc347da4  (thumb)

undefined4 FUN_0c347da4(int param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  byte abStack_a0 [4];
  byte abStack_9c [4];
  byte abStack_98 [4];
  byte abStack_94 [4];
  undefined1 auStack_90 [4];
  byte abStack_8c [4];
  undefined4 uStack_88;
  short sStack_84;
  byte abStack_80 [2];
  undefined1 uStack_7e;
  byte bStack_7d;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  
  if (param_1 == 0) {
    uVar1 = FUN_0c124180(0x2cb6c8f0,0x127e,0);
    uVar2 = iRam00000010 >> 1;
    uVar1 = uVar1 & uVar2 & puRam9ae9eef8[1] & puRam9ae9eef8[3];
    piVar9 = (int *)(uVar1 + 0x10);
    if (piVar9 == (int *)0x0) {
      FUN_0c124180(0x2cb6c8f0,0x11d7,0,*puRam9ae9eef8);
LAB_0c348402:
      abStack_a0[0] = abStack_a0[0] & 0xfe;
      FUN_0c34694c(piVar9,0x6d,abStack_a0);
      abStack_98[0] = abStack_98[0] & 0xfb;
      FUN_0c34694c(piVar9,0x7d,abStack_98);
    }
    else if (*piVar9 == 1) {
      if (uVar2 == 0xa69) goto LAB_0c34810c;
      if (uVar2 != 0xa6a) {
        return 0xffffffe7;
      }
      uStack_88 = 0;
      sStack_84 = 0;
      FUN_0c346c9c(piVar9,0x7c,abStack_80);
      abStack_80[0] = abStack_80[0] & 0xfc | 2;
      FUN_0c34694c(piVar9,0x7c,abStack_80);
      FUN_0c135d0c(2000);
      FUN_0c346c9c(piVar9,0x7d,abStack_98);
      abStack_98[0] = abStack_98[0] | 4;
      FUN_0c34694c(piVar9,0x7d,abStack_98);
      FUN_0c346c9c(piVar9,0x41,abStack_80);
      abStack_80[0] = abStack_80[0] | 3;
      FUN_0c34694c(piVar9,0x41,abStack_80);
      *(undefined4 *)(uVar1 + 0x6c) = 0x41800000;
      FUN_0c130d20(6,0x2cb6ccf8,0,0x40300000);
      FUN_0c346c9c(piVar9,0x6d,abStack_a0);
      abStack_a0[0] = abStack_a0[0] | 8;
      FUN_0c34694c(piVar9,0x6d,abStack_a0);
      FUN_0c346c9c(piVar9,0x40,abStack_8c);
      abStack_8c[0] = 0xac;
      FUN_0c34694c(piVar9,0x40,abStack_8c);
      FUN_0c135d0c(10000);
      FUN_0c346c9c(piVar9,0x6d,abStack_a0);
      abStack_a0[0] = abStack_a0[0] & 0xfa | 5;
      FUN_0c34694c(piVar9,0x6d,abStack_a0);
      FUN_0c135d0c(100000);
      FUN_0c346ad8(piVar9,0xc,&uStack_88,6);
      iVar6 = (int)uStack_88._2_2_;
      fVar10 = (float)(longlong)((int)(short)uStack_88 << 4) * 3.0517578e-05;
      iVar4 = (int)sStack_84;
      uVar15 = FUN_0c67ddfc(fVar10);
      fVar12 = (float)(longlong)(iVar6 << 4) * 3.0517578e-05;
      FUN_0c130d20(6,0x2cb6cd7c,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar15 = FUN_0c67ddfc(fVar12);
      FUN_0c130d20(6,0x2cb6cda8,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar15 = FUN_0c67ddfc();
      FUN_0c130d20(6,0x2cb6cdd4,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      FUN_0c346c9c(piVar9,0x6d,abStack_a0);
      abStack_a0[0] = abStack_a0[0] & 0xfa | 1;
      FUN_0c34694c(piVar9,0x6d,abStack_a0);
      FUN_0c135d0c(100000);
      FUN_0c346ad8(piVar9,0xc,&uStack_88,6);
      iVar6 = (int)uStack_88._2_2_;
      fVar13 = (float)(longlong)((int)(short)uStack_88 << 4) * 3.0517578e-05;
      iVar5 = (int)sStack_84;
      uVar15 = FUN_0c67ddfc(fVar13);
      fVar14 = (float)(longlong)(iVar6 << 4) * 3.0517578e-05;
      FUN_0c130d20(6,0x2cb6ce00,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar15 = FUN_0c67ddfc(fVar14);
      fVar11 = (float)(longlong)(iVar5 << 4) * 3.0517578e-05;
      FUN_0c130d20(6,0x2cb6ce2c,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      uVar15 = FUN_0c67ddfc(fVar11);
      FUN_0c130d20(6,0x2cb6ce58,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      fVar10 = fVar10 - fVar13;
      if ((fVar10 == 16.0 || fVar10 < 16.0 != NAN(fVar10)) ||
         (-1 < (int)((uint)(fVar12 - fVar14 < -15.0) << 0x1f))) goto LAB_0c348402;
      abStack_a0[0] = abStack_a0[0] & 0xfe;
      FUN_0c34694c(piVar9,0x6d,abStack_a0);
      abStack_98[0] = abStack_98[0] & 0xfb;
      fVar11 = (float)(longlong)(iVar4 << 4) * 3.0517578e-05 - fVar11;
      FUN_0c34694c(piVar9,0x7d,abStack_98);
      if (fVar11 != 10.0 && fVar11 < 10.0 == NAN(fVar11)) goto LAB_0c3483de;
    }
    else {
      if (*piVar9 != 4) {
        return 0xffffffea;
      }
      piVar9 = (int *)(uVar1 - 0x60);
      if (uVar2 == 0xa69) {
LAB_0c34810c:
        FUN_0c346c9c(piVar9,0,abStack_80);
        FUN_0c135d0c(10000);
        FUN_0c346c9c(piVar9,0,abStack_80);
        FUN_0c130d20(6,0x2cb6cd3c,abStack_80[0]);
        if (abStack_80[0] == 0x26) {
          uVar8 = 0;
        }
        else {
          uVar8 = 0xffffffed;
        }
        return uVar8;
      }
      if (uVar2 != 0xa6a) {
        return 0xffffffe7;
      }
      sStack_84 = 0;
      uStack_88 = 0;
      FUN_0c346c9c(piVar9,0x69,abStack_94);
      abStack_94[0] = abStack_94[0] | 4;
      FUN_0c34694c(piVar9,0x69,abStack_94);
      FUN_0c346c9c(piVar9,0x7d,abStack_98);
      abStack_98[0] = abStack_98[0] | 4;
      FUN_0c34694c(piVar9,0x7d,abStack_98);
      FUN_0c135d0c(2000);
      abStack_8c[0] = 1;
      FUN_0c34694c(piVar9,0x2f,abStack_8c);
      FUN_0c346ad8(piVar9,0x30,abStack_80,0x10);
      bStack_7d = bStack_7d & 0xfe;
      FUN_0c346a3c(piVar9,0x32,&uStack_7e,2);
      FUN_0c346c9c(piVar9,0x7e,auStack_90);
      auStack_90[0] = 2;
      cVar3 = '\x05';
      FUN_0c34694c(piVar9,0x7e,auStack_90);
      do {
        FUN_0c346c9c(piVar9,0x69,abStack_8c);
        if (-1 < (int)((uint)abStack_8c[0] << 0x1d)) break;
        FUN_0c135d0c(500000);
        cVar3 = cVar3 + -1;
      } while (cVar3 != '\0');
      FUN_0c346c9c(piVar9,0x6e,abStack_9c);
      if ((abStack_9c[0] & 0xf) == 0xf) {
LAB_0c3483de:
        uVar7 = 0;
        uVar8 = 0x2cb51a18;
        goto LAB_0c3483e2;
      }
    }
    uVar7 = 0xffffffff;
    uVar8 = 0x2cb65fa4;
LAB_0c3483e2:
    FUN_0c130d20(6,0x2cb6cd64,uVar8);
    return uVar7;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x1e0);
  FUN_0c142194(&uStack_30);
  FUN_0c130d20(6,0x2cb6cca4,uVar8);
  switch(*(undefined4 *)(param_1 + 0x1e0)) {
  case 2:
    FUN_0c346c9c(param_1,0x41,&uStack_30);
    uStack_30 = uStack_30 & 0xfffffffc;
    uVar8 = 0x40000000;
    FUN_0c34694c(param_1,0x41,&uStack_30);
    uVar7 = 0x40000000;
    break;
  default:
    climbing_machine(param_1,1);
    FUN_0c130d20(3,0x2cb6ccd8,0xffffffea);
    goto code_r0x0c347e58;
  case 4:
    FUN_0c346c9c(param_1,0x41,&uStack_30);
    uStack_30 = uStack_30 & 0xfffffffc | 1;
    FUN_0c34694c(param_1,0x41,&uStack_30);
    *(undefined4 *)(param_1 + 0x5c) = 0x40800000;
    FUN_0c130d20(6,0x2cb6ccf8,0,0x40100000);
    climbing_machine(param_1,1);
    goto code_r0x0c347e58;
  case 8:
    FUN_0c346c9c(param_1,0x41,&uStack_30);
    uStack_30 = uStack_30 & 0xfffffffc | 2;
    uVar8 = 0x41000000;
    FUN_0c34694c(param_1,0x41,&uStack_30);
    uVar7 = 0x40200000;
    break;
  case 0x10:
    FUN_0c346c9c(param_1,0x41,&uStack_30);
    uStack_30 = uStack_30 | 3;
    uVar8 = 0x41800000;
    FUN_0c34694c(param_1,0x41,&uStack_30);
    uVar7 = 0x40300000;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar8;
  FUN_0c130d20(6,0x2cb6ccf8,0,uVar7);
  climbing_machine(param_1,1);
code_r0x0c347e58:
  FUN_0c346c9c(param_1,0x7c,&uStack_30);
  uStack_30 = uStack_30 & 0xfffffffc | 3;
  FUN_0c34694c(param_1,0x7c,&uStack_30);
  FUN_0c135d0c(0x1c2);
  FUN_0c142194(&uStack_30);
  iVar6 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar1 = iStack_28 / 1000;
  uVar8 = FUN_0c130d20(6,0x2cb6cd10,uStack_30 * 1000000 + uVar1,
                       iStack_2c +
                       (((iVar6 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar6) -
                       (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
                       (uint)CARRY4(uStack_30 * 999999,uStack_30) +
                       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1));
  return uVar8;
}


