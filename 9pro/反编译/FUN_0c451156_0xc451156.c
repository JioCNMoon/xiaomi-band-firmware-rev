//  @ 0xc451156  (thumb)

int FUN_0c451156(int param_1,uint param_2,uint param_3,char *param_4)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint unaff_r5;
  int iVar9;
  uint uVar10;
  int unaff_r7;
  uint unaff_r8;
  int iVar11;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 uVar12;
  uint uVar13;
  int unaff_r11;
  int in_lr;
  undefined8 uVar14;
  
code_r0x0c451156:
  uVar5 = param_3;
  if (param_2 != 7) goto LAB_0c45112c;
  iVar9 = param_3 + *(uint *)(unaff_r7 + 8);
  iVar11 = *(int *)(unaff_r7 + 4) + (uint)CARRY4(param_3,*(uint *)(unaff_r7 + 8));
  if (iVar9 == 0 && iVar11 == 0) {
    while (unaff_r9 <= *(uint *)(unaff_r7 + 0x14) &&
           (uint)(unaff_r10 <= unaff_r5) <= unaff_r9 - *(uint *)(unaff_r7 + 0x14)) {
      uVar5 = *(uint *)(unaff_r7 + 0x14);
      unaff_r9 = unaff_r9 + (0xfffffbff < unaff_r5);
      bVar1 = (uint)(unaff_r5 + 0x400 <= unaff_r10) <= uVar5 - unaff_r9;
      unaff_r5 = unaff_r5 + 0x400;
      if (uVar5 <= unaff_r9 && bVar1) {
        unaff_r5 = unaff_r10;
      }
      if (uVar5 <= unaff_r9 && bVar1) {
        unaff_r9 = *(uint *)(unaff_r7 + 0x14);
      }
      *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 0x10) - unaff_r5;
      *(uint *)(unaff_r7 + 4) =
           (*(int *)(unaff_r7 + 0xc) - unaff_r9) - (uint)(*(uint *)(unaff_r7 + 0x10) < unaff_r5);
      unaff_r8 = unaff_r5;
      if (unaff_r9 != 0 || unaff_r9 < (0x404 < unaff_r5)) {
        unaff_r8 = 0x404;
      }
      iVar9 = func_0x0c09b25c(unaff_r7 + 0x38);
      if ((iVar9 != 0) ||
         (uVar5 = (**(code **)(unaff_r7 + 0x3c))(*(undefined4 *)(unaff_r7 + 0x54)),
         unaff_r8 != uVar5)) break;
      param_1 = unaff_r8 + 3;
      in_lr = unaff_r8 + 4;
      uVar5 = unaff_r8 - 3;
      param_4 = (char *)((unaff_r8 - 4) + unaff_r11);
LAB_0c45112c:
      while (pcVar8 = param_4, param_3 = uVar5 - 1, 0 < (int)uVar5) {
        param_4 = pcVar8 + -1;
        uVar5 = param_3;
        if (((*pcVar8 == 'P') && (pcVar8[1] == 'K')) && (param_4[param_1 - unaff_r8] == '\x06')) {
          param_2 = (uint)(byte)param_4[in_lr - unaff_r8];
          goto code_r0x0c451156;
        }
      }
    }
    iVar9 = 0;
    iVar11 = 0;
  }
  func_0x0c070790();
  if (((((iVar9 != 0 || iVar11 != 0) && (iVar9 = func_0x0c09b25c(unaff_r7 + 0x38), iVar9 == 0)) &&
       ((iVar9 = func_0x0c09b2ec(unaff_r7 + 0x38), iVar9 == 0 &&
        ((iVar9 = func_0x0c09b2ec(unaff_r7 + 0x38), iVar9 == 0 && *(int *)(unaff_r7 + 0x28) == 0 &&
         (iVar9 = func_0x0c09b352(unaff_r7 + 0x38), iVar9 == 0)))))) &&
      (iVar9 = func_0x0c09b2ec(unaff_r7 + 0x38), iVar9 == 0)) && (*(int *)(unaff_r7 + 0x28) == 1)) {
    uVar5 = *(uint *)(unaff_r7 + 0x30);
    uVar13 = *(uint *)(unaff_r7 + 0x34);
    iVar9 = func_0x0c09b25c(unaff_r7 + 0x38);
    if ((((iVar9 == 0) && (iVar9 = func_0x0c09b2ec(unaff_r7 + 0x38), iVar9 == 0)) &&
        (*(int *)(unaff_r7 + 0x28) == 0x6064b50)) && (uVar5 != 0 || uVar13 != 0)) {
      *(undefined4 *)(unaff_r7 + 0x120) = 1;
      iVar9 = func_0x0c09b25c(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),uVar5,uVar13);
      iVar11 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
      if (iVar11 == 0) {
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        iVar9 = -iVar9;
      }
      else {
        iVar9 = -1;
      }
      iVar11 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x30);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      iVar11 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x24);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      iVar11 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x24);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      iVar11 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x1c);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      iVar11 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x20);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      iVar11 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x70);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      iVar11 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x28);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      if (*(int *)(unaff_r7 + 0x74) == *(int *)(unaff_r7 + 0x2c) &&
          *(int *)(unaff_r7 + 0x70) == *(int *)(unaff_r7 + 0x28)) {
        if (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x1c) != 0) {
          iVar9 = -0x67;
        }
      }
      else {
        iVar9 = -0x67;
      }
      iVar11 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0xa8);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      iVar11 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0xb0);
      if (iVar11 != 0) {
        iVar9 = -1;
      }
      *(undefined4 *)(unaff_r7 + 0x78) = 0;
      goto LAB_0c4510ac;
    }
  }
  uVar12 = *(undefined4 *)(unaff_r7 + 0x68);
  iVar9 = func_0x0c09b25c(unaff_r7 + 0x38,uVar12,0,0);
  if (iVar9 == 0) {
    uVar14 = func_0x0c09b290(unaff_r7 + 0x38,uVar12);
    uVar13 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar5 = (uint)uVar14;
    bVar1 = uVar13 == 0;
    bVar2 = (0xfffe < uVar5) <= uVar13;
    uVar3 = CONCAT44(uVar13 - (0xfffe >= uVar5),0xffff);
    if (bVar1 && bVar2) {
      uVar3 = uVar14;
    }
    uVar4 = (uint)uVar3;
    *(uint *)(unaff_r7 + 0xc) = uVar13;
    *(uint *)(unaff_r7 + 0x10) = uVar5;
    if (bVar1 && bVar2) {
      *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)uVar3 >> 0x20);
    }
    if (!bVar1 || !bVar2) {
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
    }
    iVar9 = func_0x0c071170(0x404);
    if (iVar9 == 0) goto LAB_0c451198;
    uVar6 = 4;
    uVar10 = 0;
LAB_0c4512de:
    do {
      if (*(uint *)(unaff_r7 + 0x14) < uVar10 ||
          uVar10 - *(uint *)(unaff_r7 + 0x14) < (uint)(uVar4 <= uVar6)) {
LAB_0c451334:
        uVar5 = 0;
        uVar13 = 0;
        break;
      }
      uVar5 = *(uint *)(unaff_r7 + 0x14);
      uVar10 = uVar10 + (0xfffffbff < uVar6);
      bVar1 = (uint)(uVar6 + 0x400 <= uVar4) <= uVar5 - uVar10;
      uVar6 = uVar6 + 0x400;
      if (uVar5 <= uVar10 && bVar1) {
        uVar6 = uVar4;
      }
      if (uVar5 <= uVar10 && bVar1) {
        uVar10 = *(uint *)(unaff_r7 + 0x14);
      }
      *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 0x10) - uVar6;
      *(uint *)(unaff_r7 + 4) =
           (*(int *)(unaff_r7 + 0xc) - uVar10) - (uint)(*(uint *)(unaff_r7 + 0x10) < uVar6);
      uVar5 = uVar6;
      if (uVar10 != 0 || uVar10 < (0x404 < uVar6)) {
        uVar5 = 0x404;
      }
      iVar11 = func_0x0c09b25c(unaff_r7 + 0x38,uVar12,*(undefined4 *)(unaff_r7 + 8),
                               *(undefined4 *)(unaff_r7 + 4));
      if ((iVar11 != 0) ||
         (uVar13 = (**(code **)(unaff_r7 + 0x3c))
                             (*(undefined4 *)(unaff_r7 + 0x54),uVar12,iVar9,uVar5), uVar5 != uVar13)
         ) goto LAB_0c451334;
      pcVar8 = (char *)((uVar5 - 4) + iVar9);
      uVar5 = uVar5 - 3;
      do {
        pcVar7 = pcVar8;
        uVar13 = uVar5 - 1;
        if ((int)uVar5 < 1) goto LAB_0c4512de;
        pcVar8 = pcVar7 + -1;
        uVar5 = uVar13;
      } while (((*pcVar7 != 'P') || (pcVar7[1] != 'K')) ||
              ((pcVar8[3] != '\x05' || (pcVar8[4] != '\x06'))));
      uVar5 = uVar13 + *(uint *)(unaff_r7 + 8);
      uVar13 = *(int *)(unaff_r7 + 4) + (uint)CARRY4(uVar13,*(uint *)(unaff_r7 + 8));
    } while (uVar5 == 0 && uVar13 == 0);
    func_0x0c070790(iVar9);
    if (uVar5 == 0 && uVar13 == 0) {
      iVar9 = -1;
    }
    else {
      iVar9 = 0;
    }
  }
  else {
LAB_0c451198:
    uVar5 = 0;
    iVar9 = -1;
    uVar13 = 0;
  }
  *(undefined4 *)(unaff_r7 + 0x120) = 0;
  iVar11 = func_0x0c09b25c(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),uVar5,uVar13);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
  iVar11 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
  iVar11 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x1c);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
  iVar11 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x20);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
  iVar11 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  iVar11 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  if (*(int *)(unaff_r7 + 0x74) == 0 && *(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x70)) {
    if (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x1c) != 0) {
      iVar9 = -0x67;
    }
  }
  else {
    iVar9 = -0x67;
  }
  iVar11 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0xac) = 0;
  iVar11 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0xb4) = 0;
  iVar11 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x78);
  if (iVar11 != 0) {
    iVar9 = -1;
  }
LAB_0c4510ac:
  uVar6 = *(uint *)(unaff_r7 + 0xb0) + *(uint *)(unaff_r7 + 0xa8);
  uVar4 = *(int *)(unaff_r7 + 0xb4) +
          *(int *)(unaff_r7 + 0xac) +
          (uint)CARRY4(*(uint *)(unaff_r7 + 0xb0),*(uint *)(unaff_r7 + 0xa8));
  if ((uVar4 < uVar13 || uVar13 - uVar4 < (uint)(uVar6 <= uVar5)) && (iVar9 == 0)) {
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
    *(undefined4 *)(unaff_r7 + 0x11c) = 0;
    *(uint *)(unaff_r7 + 0x80) = uVar5 - uVar6;
    *(uint *)(unaff_r7 + 0x84) = (uVar13 - uVar4) - (uint)(uVar5 < uVar6);
    *(uint *)(unaff_r7 + 0xa0) = uVar5;
    *(uint *)(unaff_r7 + 0xa4) = uVar13;
    iVar9 = func_0x0c071170(0xf0,(uVar13 - uVar4) - (uint)(uVar6 > uVar5));
    if (iVar9 != 0) {
      func_0x0c4349f0(iVar9,unaff_r7 + 0x38,0xf0);
      func_0x0c477086(iVar9);
    }
  }
  else {
    (**(code **)(unaff_r7 + 0x4c))
              (*(undefined4 *)(unaff_r7 + 0x54),*(undefined4 *)(unaff_r7 + 0x68));
    iVar9 = 0;
  }
  return iVar9;
}


