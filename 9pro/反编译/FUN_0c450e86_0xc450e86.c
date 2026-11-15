//  @ 0xc450e86  (thumb)

int FUN_0c450e86(void)

{
  bool bVar1;
  bool bVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  int unaff_r7;
  uint uVar11;
  int iVar12;
  uint unaff_r9;
  uint unaff_r10;
  undefined4 uVar13;
  int unaff_r11;
  char in_CY;
  undefined8 uVar14;
  int iStack00000000;
  
  while( true ) {
    uVar9 = unaff_r5;
    if (in_CY == '\0') {
      uVar9 = unaff_r10;
    }
    if (in_CY == '\0') {
      unaff_r9 = *(uint *)(unaff_r7 + 0x14);
    }
    *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 0x10) - uVar9;
    *(uint *)(unaff_r7 + 4) =
         (*(int *)(unaff_r7 + 0xc) - unaff_r9) - (uint)(*(uint *)(unaff_r7 + 0x10) < uVar9);
    iStack00000000 = 0;
    uVar11 = uVar9;
    if (unaff_r9 != 0 || unaff_r9 < (0x404 < uVar9)) {
      uVar11 = 0x404;
    }
    iVar4 = func_0x0c09b25c(unaff_r7 + 0x38);
    if ((iVar4 != 0) ||
       (uVar5 = (**(code **)(unaff_r7 + 0x3c))(*(undefined4 *)(unaff_r7 + 0x54)), uVar11 != uVar5))
    break;
    uVar5 = uVar11 - 3;
    pcVar8 = (char *)((uVar11 - 4) + unaff_r11);
    do {
      pcVar7 = pcVar8;
      uVar11 = uVar5 - 1;
      if ((int)uVar5 < 1) goto LAB_0c450e6c;
      pcVar8 = pcVar7 + -1;
      uVar5 = uVar11;
    } while ((((*pcVar7 != 'P') || (pcVar7[1] != 'K')) || (pcVar8[3] != '\x06')) ||
            (pcVar8[4] != '\a'));
    iVar4 = uVar11 + *(uint *)(unaff_r7 + 8);
    iVar12 = *(int *)(unaff_r7 + 4) + (uint)CARRY4(uVar11,*(uint *)(unaff_r7 + 8));
    if (iVar4 != 0 || iVar12 != 0) goto LAB_0c450ece;
LAB_0c450e6c:
    if (*(uint *)(unaff_r7 + 0x14) < unaff_r9 ||
        unaff_r9 - *(uint *)(unaff_r7 + 0x14) < (uint)(unaff_r10 <= uVar9)) break;
    unaff_r5 = uVar9 + 0x400;
    unaff_r9 = unaff_r9 + (0xfffffbff < uVar9);
    in_CY = unaff_r9 < *(uint *)(unaff_r7 + 0x14) ||
            *(uint *)(unaff_r7 + 0x14) - unaff_r9 < (uint)(unaff_r5 <= unaff_r10);
  }
  iVar4 = 0;
  iVar12 = 0;
LAB_0c450ece:
  func_0x0c070790();
  if (iVar4 != 0 || iVar12 != 0) {
    iStack00000000 = 0;
    iVar4 = func_0x0c09b25c(unaff_r7 + 0x38);
    if ((((iVar4 == 0) && (iVar4 = func_0x0c09b2ec(unaff_r7 + 0x38), iVar4 == 0)) &&
        ((iVar4 = func_0x0c09b2ec(unaff_r7 + 0x38), iVar4 == 0 && *(int *)(unaff_r7 + 0x28) == 0 &&
         ((iVar4 = func_0x0c09b352(unaff_r7 + 0x38), iVar4 == 0 &&
          (iStack00000000 = func_0x0c09b2ec(unaff_r7 + 0x38), iStack00000000 == 0)))))) &&
       (*(int *)(unaff_r7 + 0x28) == 1)) {
      uVar9 = *(uint *)(unaff_r7 + 0x30);
      uVar11 = *(uint *)(unaff_r7 + 0x34);
      iVar4 = func_0x0c09b25c(unaff_r7 + 0x38);
      if ((((iVar4 == 0) && (iVar4 = func_0x0c09b2ec(unaff_r7 + 0x38), iVar4 == 0)) &&
          (*(int *)(unaff_r7 + 0x28) == 0x6064b50)) && (uVar9 != 0 || uVar11 != 0)) {
        *(undefined4 *)(unaff_r7 + 0x120) = 1;
        iStack00000000 = 0;
        iVar4 = func_0x0c09b25c(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),uVar9,uVar11);
        iVar12 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
        if (iVar12 == 0) {
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          iVar4 = -iVar4;
        }
        else {
          iVar4 = -1;
        }
        iVar12 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x30);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        iVar12 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x24);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        iVar12 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x24);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        iVar12 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x1c);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        iVar12 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x20);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        iVar12 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x70);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        iVar12 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x28);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        if (*(int *)(unaff_r7 + 0x74) == *(int *)(unaff_r7 + 0x2c) &&
            *(int *)(unaff_r7 + 0x70) == *(int *)(unaff_r7 + 0x28)) {
          if (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x1c) != 0) {
            iVar4 = -0x67;
          }
        }
        else {
          iVar4 = -0x67;
        }
        iVar12 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0xa8);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        iVar12 = func_0x0c09b352(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0xb0);
        if (iVar12 != 0) {
          iVar4 = -1;
        }
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        goto LAB_0c4510ac;
      }
    }
  }
  uVar13 = *(undefined4 *)(unaff_r7 + 0x68);
  iStack00000000 = 2;
  iVar4 = func_0x0c09b25c(unaff_r7 + 0x38,uVar13,0,0);
  if (iVar4 == 0) {
    uVar14 = func_0x0c09b290(unaff_r7 + 0x38,uVar13);
    uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
    uVar9 = (uint)uVar14;
    bVar1 = uVar11 == 0;
    bVar2 = (0xfffe < uVar9) <= uVar11;
    uVar3 = CONCAT44(uVar11 - (0xfffe >= uVar9),0xffff);
    if (bVar1 && bVar2) {
      uVar3 = uVar14;
    }
    uVar5 = (uint)uVar3;
    *(uint *)(unaff_r7 + 0xc) = uVar11;
    *(uint *)(unaff_r7 + 0x10) = uVar9;
    if (bVar1 && bVar2) {
      *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)uVar3 >> 0x20);
    }
    if (!bVar1 || !bVar2) {
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
    }
    iVar4 = func_0x0c071170(0x404);
    if (iVar4 == 0) goto LAB_0c451198;
    uVar6 = 4;
    uVar10 = 0;
LAB_0c4512de:
    do {
      if (*(uint *)(unaff_r7 + 0x14) < uVar10 ||
          uVar10 - *(uint *)(unaff_r7 + 0x14) < (uint)(uVar5 <= uVar6)) {
LAB_0c451334:
        uVar9 = 0;
        uVar11 = 0;
        break;
      }
      uVar9 = *(uint *)(unaff_r7 + 0x14);
      uVar10 = uVar10 + (0xfffffbff < uVar6);
      bVar1 = (uint)(uVar6 + 0x400 <= uVar5) <= uVar9 - uVar10;
      uVar6 = uVar6 + 0x400;
      if (uVar9 <= uVar10 && bVar1) {
        uVar6 = uVar5;
      }
      if (uVar9 <= uVar10 && bVar1) {
        uVar10 = *(uint *)(unaff_r7 + 0x14);
      }
      *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 0x10) - uVar6;
      *(uint *)(unaff_r7 + 4) =
           (*(int *)(unaff_r7 + 0xc) - uVar10) - (uint)(*(uint *)(unaff_r7 + 0x10) < uVar6);
      iStack00000000 = 0;
      uVar9 = uVar6;
      if (uVar10 != 0 || uVar10 < (0x404 < uVar6)) {
        uVar9 = 0x404;
      }
      iVar12 = func_0x0c09b25c(unaff_r7 + 0x38,uVar13,*(undefined4 *)(unaff_r7 + 8),
                               *(undefined4 *)(unaff_r7 + 4));
      if ((iVar12 != 0) ||
         (uVar11 = (**(code **)(unaff_r7 + 0x3c))
                             (*(undefined4 *)(unaff_r7 + 0x54),uVar13,iVar4,uVar9), uVar9 != uVar11)
         ) goto LAB_0c451334;
      pcVar8 = (char *)((uVar9 - 4) + iVar4);
      uVar9 = uVar9 - 3;
      do {
        pcVar7 = pcVar8;
        uVar11 = uVar9 - 1;
        if ((int)uVar9 < 1) goto LAB_0c4512de;
        pcVar8 = pcVar7 + -1;
        uVar9 = uVar11;
      } while (((*pcVar7 != 'P') || (pcVar7[1] != 'K')) ||
              ((pcVar8[3] != '\x05' || (pcVar8[4] != '\x06'))));
      uVar9 = uVar11 + *(uint *)(unaff_r7 + 8);
      uVar11 = *(int *)(unaff_r7 + 4) + (uint)CARRY4(uVar11,*(uint *)(unaff_r7 + 8));
    } while (uVar9 == 0 && uVar11 == 0);
    func_0x0c070790(iVar4);
    if (uVar9 == 0 && uVar11 == 0) {
      iVar4 = -1;
    }
    else {
      iVar4 = 0;
    }
  }
  else {
LAB_0c451198:
    uVar9 = 0;
    iVar4 = -1;
    uVar11 = 0;
  }
  iStack00000000 = 0;
  *(undefined4 *)(unaff_r7 + 0x120) = 0;
  iVar12 = func_0x0c09b25c(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),uVar9,uVar11);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
  iVar12 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
  iVar12 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x1c);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
  iVar12 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x20);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
  iVar12 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x74) = 0;
  iVar12 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
  *(int *)(unaff_r7 + 0x28) = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  if (*(int *)(unaff_r7 + 0x74) == 0 && *(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x70)) {
    if (*(int *)(unaff_r7 + 0x20) != 0 || *(int *)(unaff_r7 + 0x1c) != 0) {
      iVar4 = -0x67;
    }
  }
  else {
    iVar4 = -0x67;
  }
  iVar12 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0xa8) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0xac) = 0;
  iVar12 = func_0x0c09b2ec(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x18);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
  *(undefined4 *)(unaff_r7 + 0xb0) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r7 + 0xb4) = 0;
  iVar12 = func_0x0c09b2b0(unaff_r7 + 0x38,*(undefined4 *)(unaff_r7 + 0x68),unaff_r7 + 0x78);
  if (iVar12 != 0) {
    iVar4 = -1;
  }
LAB_0c4510ac:
  uVar6 = *(uint *)(unaff_r7 + 0xb0) + *(uint *)(unaff_r7 + 0xa8);
  uVar5 = *(int *)(unaff_r7 + 0xb4) +
          *(int *)(unaff_r7 + 0xac) +
          (uint)CARRY4(*(uint *)(unaff_r7 + 0xb0),*(uint *)(unaff_r7 + 0xa8));
  if ((uVar5 < uVar11 || uVar11 - uVar5 < (uint)(uVar6 <= uVar9)) && (iVar4 == 0)) {
    *(undefined4 *)(unaff_r7 + 0x118) = 0;
    *(undefined4 *)(unaff_r7 + 0x11c) = 0;
    *(uint *)(unaff_r7 + 0x80) = uVar9 - uVar6;
    *(uint *)(unaff_r7 + 0x84) = (uVar11 - uVar5) - (uint)(uVar9 < uVar6);
    *(uint *)(unaff_r7 + 0xa0) = uVar9;
    *(uint *)(unaff_r7 + 0xa4) = uVar11;
    iVar4 = func_0x0c071170(0xf0,(uVar11 - uVar5) - (uint)(uVar6 > uVar9));
    if (iVar4 != 0) {
      func_0x0c4349f0(iVar4,unaff_r7 + 0x38,0xf0);
      func_0x0c477086(iVar4);
    }
  }
  else {
    (**(code **)(unaff_r7 + 0x4c))
              (*(undefined4 *)(unaff_r7 + 0x54),*(undefined4 *)(unaff_r7 + 0x68));
    iVar4 = 0;
  }
  return iVar4;
}


