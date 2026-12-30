// FUN_0c007ee0 @ 0xc007ee0  (thumb)

void FUN_0c007ee0(float param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
                 undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  
  iVar9 = (int)cRam2cd5489c;
  uVar12 = func_0x0c029564(param_1);
  uVar13 = func_0x0c029564(*(undefined4 *)(param_2 + 0xd8c));
  uVar14 = func_0x0c029564(*(undefined4 *)(param_2 + 0xd88));
  uVar15 = func_0x0c029564(*(undefined4 *)(param_2 + 0xd84));
  uVar16 = func_0x0c029564(*(undefined4 *)(param_2 + 0xd80));
  uVar6 = *(uint *)(param_2 + 0x9b4);
  uVar17 = param_4;
  uVar18 = param_5;
  uVar19 = uVar12;
  func_0x0c0295c4(4,0x2009ef00,0x2009f4e6,iVar9,0x2009ef00,uVar6,param_4,param_5,uVar12,uVar16,
                  uVar15,uVar14,uVar13);
  fVar10 = (float)func_0x0c0295dc(*(undefined4 *)(param_2 + 0x84));
  uVar2 = *(uint *)(param_2 + 0xe80);
  if ((((uVar2 == 0 && *(int *)(param_2 + 0xe84) == 0) ||
       (uVar1 = *(uint *)(param_2 + 0xe88),
       *(uint *)(param_2 + 0xe8c) == 0 && (uint)(0x924 < uVar1) <= *(uint *)(param_2 + 0xe8c))) ||
      (uVar5 = (*(int *)(param_2 + 0x98c) - *(int *)(param_2 + 0xe84)) -
               (uint)(*(uint *)(param_2 + 0x988) < uVar2),
      0x116 < uVar5 && (uint)(*(uint *)(param_2 + 0x988) - uVar2 < 0x6592e001) <= 0x117 - uVar5)) ||
     (*(char *)(param_2 + 0xe90) != '\0')) {
    cVar8 = '\0';
LAB_0c0080f8:
    uVar2 = 0x4b0;
  }
  else {
    cVar8 = *(char *)(param_2 + 0xda5);
    if (cVar8 == '\0') goto LAB_0c0080f8;
    func_0x0c0295c4(4,0x2009ef00,0x2009f523,iVar9,0x2009ef00,uVar1,uVar17,uVar18,uVar19,uVar16,
                    uVar15,uVar14);
    cVar8 = '\x01';
    uVar2 = 600;
    uVar6 = uVar1;
  }
  if (param_5 == 0 && (uVar2 <= param_4) <= param_5) {
    uVar6 = *(uint *)(param_2 + 0x9b4);
    uVar17 = param_4;
    uVar19 = uVar12;
    func_0x0c0295c4(4,0x2009ef00,0x2009f540,iVar9,0x2009ef00,uVar6,param_4,uVar18,uVar12,uVar16,
                    uVar15);
    *(undefined4 *)(param_2 + 0x988) = 0;
    *(undefined4 *)(param_2 + 0x98c) = 0;
    *(undefined4 *)(param_2 + 0x990) = 0;
    *(undefined4 *)(param_2 + 0x994) = 0;
    *param_6 = 1;
  }
  if (((cVar8 != '\0') && (*(int *)(param_2 + 0x988) != 0 || *(int *)(param_2 + 0x98c) != 0)) &&
     (param_5 == 0 && (0x4af < param_4) <= param_5)) {
    *(undefined1 *)(param_2 + 0xe90) = 1;
    func_0x0c0295c4(4,0x2009ef00,0x2009f56a,iVar9,0x2009ef00,uVar6,uVar17,uVar18,uVar19,uVar16);
  }
  if (*(char *)(param_2 + 0xda5) != '\0') {
    return;
  }
  pfVar3 = (float *)(param_2 + 0xd80);
  cVar8 = '\0';
  pfVar4 = pfVar3;
  do {
    fVar11 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    if (fVar11 < 0.01 == NAN(fVar11)) {
      cVar8 = cVar8 + '\x01';
    }
  } while ((float *)(param_2 + 0xd90) != pfVar4);
  iVar7 = 0;
  if (cVar8 == '\0') {
    if (param_1 < 0.99 == NAN(param_1)) {
      if (param_5 == 0 && (0x5db < param_4) <= param_5) {
        iVar7 = 1;
        goto LAB_0c0082c4;
      }
    }
    else {
LAB_0c00818e:
      if (param_5 == 0 && (1099 < param_4) <= param_5) {
LAB_0c00819c:
        if (-1 < (int)((uint)(*(float *)(param_2 + 0xd84) < 0.1) << 0x1f)) {
          return;
        }
        if (-1 < (int)((uint)(*(float *)(param_2 + 0xd88) < 0.1) << 0x1f)) {
          return;
        }
        iVar7 = 4;
        goto LAB_0c0082c4;
      }
    }
    if (param_5 == 0 && (0xdac < param_4) <= param_5) {
LAB_0c008318:
      if (param_5 == 0 && (2000 < param_4) <= param_5) {
        return;
      }
    }
LAB_0c0080a0:
    if ((((*(int *)(param_2 + 0x9b4) < 0x578) && (cVar8 == '\x02')) &&
        (fVar11 = *pfVar3, fVar11 != 0.1 && fVar11 < 0.1 == NAN(fVar11))) &&
       (((fVar11 = *(float *)(param_2 + 0xd88), fVar11 != 0.1 && fVar11 < 0.1 == NAN(fVar11) &&
         (fVar10 != 9.4 && fVar10 < 9.4 == NAN(fVar10))) &&
        ((int)((uint)(fVar10 < 9.43) << 0x1f) < 0)))) {
      iVar7 = 6;
    }
  }
  else {
    if (cVar8 != '\x01') goto LAB_0c00818e;
    if (param_5 == 0 && (1999 < param_4) <= param_5) {
      fVar10 = *pfVar3;
      if ((fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10)) &&
         ((int)((uint)(fVar10 < 1.8) << 0x1f) < 0)) {
        iVar7 = 2;
        goto LAB_0c0082c4;
      }
      if (param_5 != 0 || param_5 < (0x6a4 < param_4)) {
        if (param_5 != 0 || param_5 < (0x707 < param_4)) {
          return;
        }
        fVar10 = (float)func_0x0c0294ac(*(undefined4 *)(param_2 + 0x84),0,1,
                                        param_5 - (0x6a4 >= param_4));
        if (-1 < (int)((uint)(fVar10 < 6.5) << 0x1f)) {
          return;
        }
        fVar10 = (float)func_0x0c0294ac(*(undefined4 *)(param_2 + 0x84),0);
        if (fVar10 == 6.3 || fVar10 < 6.3 != NAN(fVar10)) {
          return;
        }
        if (0x62 < *(int *)(param_2 + 0x9b4) - 0x4b1U) {
          return;
        }
        iVar7 = 3;
        goto LAB_0c0082c4;
      }
      if (param_5 != 0 || param_5 < (1099 < param_4)) {
        return;
      }
      goto LAB_0c00819c;
    }
    if (param_5 == 0 && (0xdac < param_4) <= param_5) goto LAB_0c008318;
    fVar11 = *pfVar3;
    if ((fVar11 == 0.1 || fVar11 < 0.1 != NAN(fVar11)) || (-1 < (int)((uint)(fVar11 < 3.3) << 0x1f))
       ) goto LAB_0c0080a0;
  }
  if (*(int *)(param_2 + 0x9b4) < 0x640) {
    if (cVar8 == '\x01') {
      fVar10 = *(float *)(param_2 + 0xd84);
      if ((fVar10 == 1.1 || fVar10 < 1.1 != NAN(fVar10)) ||
         (-1 < (int)((uint)(fVar10 < 1.2) << 0x1f))) {
        if (param_5 == 0 && (0xdac < param_4) <= param_5) goto LAB_0c0082be;
      }
      else {
        iVar7 = 8;
        if (param_5 == 0 && (0xdac < param_4) <= param_5) goto LAB_0c0082c4;
      }
LAB_0c008294:
      fVar10 = *(float *)(param_2 + 0xd84);
      if (((fVar10 != 0.1 && fVar10 < 0.1 == NAN(fVar10)) &&
          ((int)((uint)(fVar10 < 1.2) << 0x1f) < 0)) && (*(int *)(param_2 + 0x9b4) < 0xaf1)) {
        iVar7 = 7;
        goto LAB_0c0082c4;
      }
    }
  }
  else if ((param_5 != 0 || param_5 < (0xdac < param_4)) && (cVar8 == '\x01')) goto LAB_0c008294;
LAB_0c0082be:
  if (iVar7 == 0) {
    return;
  }
LAB_0c0082c4:
  func_0x0c0295c4(4,0x2009ef00,0x2009f57f,iVar9,0x2009ef00,iVar7,uVar17,uVar18,uVar19);
  *(undefined4 *)(param_2 + 0x988) = 0;
  *(undefined4 *)(param_2 + 0x98c) = 0;
  *(undefined4 *)(param_2 + 0x990) = 0;
  *(undefined4 *)(param_2 + 0x994) = 0;
  *param_6 = 2;
  return;
}


