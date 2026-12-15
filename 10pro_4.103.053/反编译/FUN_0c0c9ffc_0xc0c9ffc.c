// FUN_0c0c9ffc @ 0xc0c9ffc  (thumb)

void FUN_0c0c9ffc(float param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
                 undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  
  iVar10 = (int)cRam2ce47c6c;
  uVar14 = func_0x0c0eeb94(param_1);
  uVar15 = func_0x0c0eeb94(*(undefined4 *)(param_2 + 0xdcc));
  uVar16 = func_0x0c0eeb94(*(undefined4 *)(param_2 + 0xdc8));
  uVar17 = func_0x0c0eeb94(*(undefined4 *)(param_2 + 0xdc4));
  uVar18 = func_0x0c0eeb94(*(undefined4 *)(param_2 + 0xdc0));
  uVar7 = *(uint *)(param_2 + 0x9c4);
  uVar19 = param_4;
  uVar20 = param_5;
  uVar21 = uVar14;
  func_0x0c0eeacc(4,0x200a4ac2,0x200a5333,iVar10,0x200a4ac2,uVar7,param_4,param_5,uVar14,uVar18,
                  uVar17,uVar16,uVar15);
  fVar12 = (float)func_0x0c0ee9a4(*(undefined4 *)(param_2 + 0x84));
  uVar9 = (uint)*(byte *)(param_2 + 0xde5);
  uVar2 = *(uint *)(param_2 + 0xec8);
  if (uVar9 - 2 < 2) {
    bVar11 = 3;
  }
  else {
    bVar11 = 1;
  }
  if ((((uVar2 == 0 && *(int *)(param_2 + 0xecc) == 0) ||
       (uVar1 = *(uint *)(param_2 + 0xed0),
       *(uint *)(param_2 + 0xed4) == 0 && (uint)(0x924 < uVar1) <= *(uint *)(param_2 + 0xed4))) ||
      (uVar6 = (*(int *)(param_2 + 0x98c) - *(int *)(param_2 + 0xecc)) -
               (uint)(*(uint *)(param_2 + 0x988) < uVar2),
      0x116 < uVar6 && (uint)(*(uint *)(param_2 + 0x988) - uVar2 < 0x6592e001) <= 0x117 - uVar6)) ||
     (bVar11 <= *(byte *)(param_2 + 0xed8))) {
    uVar9 = 0;
LAB_0c0ca220:
    uVar2 = 0x4b0;
  }
  else {
    if (uVar9 == 0) goto LAB_0c0ca220;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a5370,iVar10,0x200a4ac2,uVar1,uVar19,uVar20,uVar21,uVar18,
                    uVar17,uVar16);
    uVar9 = 1;
    uVar2 = 600;
    uVar7 = uVar1;
  }
  if (param_5 == 0 && (uVar2 <= param_4) <= param_5) {
    uVar7 = *(uint *)(param_2 + 0x9c4);
    uVar19 = param_4;
    uVar21 = uVar14;
    func_0x0c0eeacc(4,0x200a4ac2,0x200a538d,iVar10,0x200a4ac2,uVar7,param_4,uVar20,uVar14,uVar18,
                    uVar17);
    *(undefined4 *)(param_2 + 0x988) = 0;
    *(undefined4 *)(param_2 + 0x98c) = 0;
    *(undefined4 *)(param_2 + 0x990) = 0;
    *(undefined4 *)(param_2 + 0x994) = 0;
    *param_6 = 1;
  }
  if (((uVar9 != 0) && (*(int *)(param_2 + 0x988) != 0 || *(int *)(param_2 + 0x98c) != 0)) &&
     (param_5 == 0 && (0x4af < param_4) <= param_5)) {
    *(char *)(param_2 + 0xed8) = *(char *)(param_2 + 0xed8) + '\x01';
    func_0x0c0eeacc(4,0x200a4ac2,0x200a53b7,iVar10,0x200a4ac2,uVar7,uVar19,uVar20,uVar21,uVar18);
  }
  if (*(char *)(param_2 + 0xde5) != '\0') {
    return;
  }
  pfVar3 = (float *)(param_2 + 0xdc0);
  cVar5 = '\0';
  pfVar4 = pfVar3;
  do {
    fVar13 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    if (fVar13 < 0.01 == NAN(fVar13)) {
      cVar5 = cVar5 + '\x01';
    }
  } while ((float *)(param_2 + 0xdd0) != pfVar4);
  iVar8 = 0;
  if (cVar5 == '\0') {
    if (param_1 < 0.99 == NAN(param_1)) {
      if (param_5 == 0 && (0x5db < param_4) <= param_5) {
        iVar8 = 1;
        goto LAB_0c0ca3ec;
      }
    }
    else {
LAB_0c0ca2b6:
      if (param_5 == 0 && (1099 < param_4) <= param_5) {
LAB_0c0ca2c4:
        if (-1 < (int)((uint)(*(float *)(param_2 + 0xdc4) < 0.1) << 0x1f)) {
          return;
        }
        if (-1 < (int)((uint)(*(float *)(param_2 + 0xdc8) < 0.1) << 0x1f)) {
          return;
        }
        iVar8 = 4;
        goto LAB_0c0ca3ec;
      }
    }
    if (param_5 == 0 && (0xdac < param_4) <= param_5) {
LAB_0c0ca440:
      if (param_5 == 0 && (2000 < param_4) <= param_5) {
        return;
      }
    }
LAB_0c0ca1ca:
    if ((((*(int *)(param_2 + 0x9c4) < 0x578) && (cVar5 == '\x02')) &&
        (fVar13 = *pfVar3, fVar13 != 0.1 && fVar13 < 0.1 == NAN(fVar13))) &&
       (((fVar13 = *(float *)(param_2 + 0xdc8), fVar13 != 0.1 && fVar13 < 0.1 == NAN(fVar13) &&
         (fVar12 != 9.4 && fVar12 < 9.4 == NAN(fVar12))) &&
        ((int)((uint)(fVar12 < 9.43) << 0x1f) < 0)))) {
      iVar8 = 6;
    }
  }
  else {
    if (cVar5 != '\x01') goto LAB_0c0ca2b6;
    if (param_5 == 0 && (1999 < param_4) <= param_5) {
      fVar12 = *pfVar3;
      if ((fVar12 != 0.0 && fVar12 < 0.0 == NAN(fVar12)) &&
         ((int)((uint)(fVar12 < 1.8) << 0x1f) < 0)) {
        iVar8 = 2;
        goto LAB_0c0ca3ec;
      }
      if (param_5 != 0 || param_5 < (0x6a4 < param_4)) {
        if (param_5 != 0 || param_5 < (0x707 < param_4)) {
          return;
        }
        fVar12 = (float)func_0x0c0eec84(*(undefined4 *)(param_2 + 0x84),0,1,
                                        param_5 - (0x6a4 >= param_4));
        if (-1 < (int)((uint)(fVar12 < 6.5) << 0x1f)) {
          return;
        }
        fVar12 = (float)func_0x0c0eec84(*(undefined4 *)(param_2 + 0x84),0);
        if (fVar12 == 6.3 || fVar12 < 6.3 != NAN(fVar12)) {
          return;
        }
        if (0x62 < *(int *)(param_2 + 0x9c4) - 0x4b1U) {
          return;
        }
        iVar8 = 3;
        goto LAB_0c0ca3ec;
      }
      if (param_5 != 0 || param_5 < (1099 < param_4)) {
        return;
      }
      goto LAB_0c0ca2c4;
    }
    if (param_5 == 0 && (0xdac < param_4) <= param_5) goto LAB_0c0ca440;
    fVar13 = *pfVar3;
    if ((fVar13 == 0.1 || fVar13 < 0.1 != NAN(fVar13)) || (-1 < (int)((uint)(fVar13 < 3.3) << 0x1f))
       ) goto LAB_0c0ca1ca;
  }
  if (*(int *)(param_2 + 0x9c4) < 0x640) {
    if (cVar5 == '\x01') {
      fVar12 = *(float *)(param_2 + 0xdc4);
      if ((fVar12 == 1.1 || fVar12 < 1.1 != NAN(fVar12)) ||
         (-1 < (int)((uint)(fVar12 < 1.2) << 0x1f))) {
        if (param_5 == 0 && (0xdac < param_4) <= param_5) goto LAB_0c0ca3e6;
      }
      else {
        iVar8 = 8;
        if (param_5 == 0 && (0xdac < param_4) <= param_5) goto LAB_0c0ca3ec;
      }
LAB_0c0ca3bc:
      fVar12 = *(float *)(param_2 + 0xdc4);
      if (((fVar12 != 0.1 && fVar12 < 0.1 == NAN(fVar12)) &&
          ((int)((uint)(fVar12 < 1.2) << 0x1f) < 0)) && (*(int *)(param_2 + 0x9c4) < 0xaf1)) {
        iVar8 = 7;
        goto LAB_0c0ca3ec;
      }
    }
  }
  else if ((param_5 != 0 || param_5 < (0xdac < param_4)) && (cVar5 == '\x01')) goto LAB_0c0ca3bc;
LAB_0c0ca3e6:
  if (iVar8 == 0) {
    return;
  }
LAB_0c0ca3ec:
  func_0x0c0eeacc(4,0x200a4ac2,0x200a53cc,iVar10,0x200a4ac2,iVar8,uVar19,uVar20,uVar21);
  *(undefined4 *)(param_2 + 0x988) = 0;
  *(undefined4 *)(param_2 + 0x98c) = 0;
  *(undefined4 *)(param_2 + 0x990) = 0;
  *(undefined4 *)(param_2 + 0x994) = 0;
  *param_6 = 2;
  return;
}


