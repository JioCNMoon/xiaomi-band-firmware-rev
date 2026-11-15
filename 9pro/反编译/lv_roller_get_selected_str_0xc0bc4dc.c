// lv_roller_get_selected_str @ 0xc0bc4dc  (thumb)

uint lv_roller_get_selected_str(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_r3;
  uint uVar10;
  int unaff_r4;
  code *pcVar11;
  int *unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar12;
  undefined4 *unaff_r10;
  undefined4 unaff_r11;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  
  iVar3 = func_0x0c06683a(in_r3,0x2c636239);
  if (((((iVar3 == 0) || (unaff_r10[7] != 1)) && (unaff_r9 == 1)) &&
      (-1 < *(int *)*unaff_r10 << 0x14)) ||
     (((*(int *)(unaff_r8 + 8) << 0x1c < 0 && (*(int *)(unaff_r8 + 0x2f8) != 0)) &&
      ((*(short *)(unaff_r8 + 0x11e) == 0 &&
       ((*(int *)(unaff_r8 + 0x2ac) == 0 && (*(int *)(unaff_r8 + 0x2b4) == 0)))))))) {
    if ((*(int *)(unaff_r8 + 8) << 0x1e < 0) &&
       (((-1 < (int)(unaff_r6 << 0x1c) && (iVar3 = (**(code **)(unaff_r10[3] + 0x48))(), iVar3 == 0)
         ) && (iVar3 = *(int *)(unaff_r4 + 0x48), iVar3 == 0x62697473)))) goto LAB_0c0bc50c;
    iVar4 = *(int *)(unaff_r8 + 0x80);
    uVar9 = *(undefined4 *)(iVar4 + 0x18);
    *(undefined4 *)(iVar4 + 0x18) = 0;
    iVar3 = *(int *)(unaff_r8 + 0x58);
    uVar1 = (**(code **)(*(int *)(*unaff_r5 + 0x14) + 0xc))();
    *(undefined4 *)(iVar4 + 0x18) = uVar9;
  }
  else {
    uVar1 = (**(code **)(unaff_r10[3] + 0x48))();
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar3 = *(int *)(unaff_r4 + 0x48);
    if (iVar3 == 0x6f75746c) {
      iVar8 = (int)*(short *)(unaff_r4 + 0x6e);
      iVar4 = (int)*(short *)(unaff_r4 + 0x6c);
      if (iVar8 == 0) {
        if (iVar4 != 0) {
          return 6;
        }
      }
      else {
        if (iVar8 < 1) {
          return 6;
        }
        if (iVar4 < 1) {
          return 6;
        }
        iVar2 = 0;
        iVar6 = -1;
        do {
          iVar3 = (int)*(short *)(*(int *)(unaff_r4 + 0x78) + iVar2 * 2);
          if (iVar3 <= iVar6) {
            return 6;
          }
          if (iVar8 <= iVar3) {
            return 6;
          }
          iVar2 = iVar2 + 1;
          iVar6 = iVar3;
        } while (iVar2 < iVar4);
        if (iVar3 != iVar8 + -1) {
          return 6;
        }
      }
      if ((unaff_r6 & 2) == 0) {
        iVar3 = *(int *)(unaff_r4 + 0x24);
        unaff_r7[1] = *(int *)(unaff_r4 + 0x18);
        uVar1 = *(uint *)(unaff_r4 + 0x2c);
        uVar5 = *(uint *)(unaff_r4 + 0x30);
        uVar10 = *(uint *)(unaff_r4 + 0x20);
        *unaff_r7 = *(int *)(unaff_r4 + 0x1c);
        uVar12 = uVar1 & 0xffffffc0;
        uVar14 = uVar5 & 0xffffffc0;
        uVar13 = uVar10 & 0xffffffc0;
        uVar7 = iVar3 + 0x3fU & 0xffffffc0;
        if ((unaff_r6 & 0x10) == 0) {
          iVar4 = unaff_r7[1];
          *(uint *)(unaff_r4 + 0x20) = uVar13;
          *(uint *)(unaff_r4 + 0x24) = uVar7;
          iVar8 = *unaff_r7;
          *(uint *)(unaff_r4 + 0x2c) = uVar12;
          *(uint *)(unaff_r4 + 0x30) = uVar14;
          iVar4 = (uVar10 + iVar4 + 0x3f & 0xffffffc0) - uVar13;
          iVar3 = uVar7 - (iVar3 - iVar8 & 0xffffffc0U);
        }
        else {
          iVar4 = unaff_r7[1];
          *(uint *)(unaff_r4 + 0x20) = uVar13;
          *(uint *)(unaff_r4 + 0x24) = uVar7;
          iVar3 = *unaff_r7;
          *(uint *)(unaff_r4 + 0x2c) = uVar12;
          *(uint *)(unaff_r4 + 0x30) = uVar14;
          iVar4 = (uVar1 + iVar4 + 0x3f & 0xffffffc0) - uVar12;
          iVar3 = (uVar5 + iVar3 + 0x3f & 0xffffffc0) - uVar14;
        }
        *(int *)(unaff_r4 + 0x18) = iVar4;
        *(int *)(unaff_r4 + 0x1c) = iVar3;
        *(uint *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 0x20U & 0xffffffc0;
        *(uint *)(unaff_r4 + 0x34) = *(int *)(unaff_r4 + 0x34) + 0x20U & 0xffffffc0;
        uVar1 = 0;
        goto LAB_0c0bc292;
      }
    }
LAB_0c0bc50c:
    uVar1 = 0;
  }
LAB_0c0bc292:
  bVar15 = (unaff_r6 & 0x10) != 0;
  if (!bVar15) {
    iVar3 = *(int *)(unaff_r4 + 0x28);
  }
  uVar9 = 0;
  if (bVar15) {
    *(undefined4 *)(unaff_r4 + 0x40) = 0;
    uVar9 = *(undefined4 *)(unaff_r4 + 0x34);
  }
  if (!bVar15) {
    *(int *)(unaff_r4 + 0x40) = iVar3;
  }
  *(undefined4 *)(unaff_r4 + 0x44) = uVar9;
  if ((-1 < (int)(unaff_r6 << 0x12)) && (*(int *)(unaff_r8 + 8) << 0x1f < 0)) {
    iVar3 = *(int *)(unaff_r8 + 0x58);
    uVar9 = FUN_0c0b52e8(*(undefined4 *)(unaff_r4 + 0x38),*(undefined4 *)(iVar3 + 0x10),0x40);
    *(undefined4 *)(unaff_r4 + 0x38) = uVar9;
    uVar9 = FUN_0c0b52e8(*(undefined4 *)(unaff_r4 + 0x3c),*(undefined4 *)(iVar3 + 0x14),0x40);
    *(undefined4 *)(unaff_r4 + 0x3c) = uVar9;
  }
  if ((int)(unaff_r6 << 0x14) < 0) goto LAB_0c0bc320;
  iVar3 = *(int *)(unaff_r8 + 0x80);
  uVar5 = *(uint *)(iVar3 + 0x18);
  if (uVar5 == 0) goto LAB_0c0bc320;
  iVar8 = *(int *)(*(int *)(*(int *)(unaff_r4 + 4) + 0x60) + 4);
  iVar4 = *(int *)(iVar8 + 0x9c);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 0x10) != *(int *)(unaff_r4 + 0x48))) {
    uVar16 = FUN_0c0b5b0c(iVar8,*(int *)(unaff_r4 + 0x48),0);
    iVar4 = (int)uVar16;
    if (iVar4 != 0) goto LAB_0c0bc306;
    if ((int)((ulonglong)uVar16 >> 0x20) == 0x6f75746c) {
      if ((uVar5 & 1) != 0) {
        FUN_0c0b6174();
      }
      if (*(int *)(iVar3 + 0x18) << 0x1e < 0) {
        FUN_0c0b6140();
      }
    }
  }
  else {
LAB_0c0bc306:
    uVar1 = (**(code **)(*(int *)(iVar4 + 0xc) + 0x2c))();
  }
  FUN_0c0b5134(unaff_r4 + 0x40,iVar3);
LAB_0c0bc320:
  *(undefined4 *)(unaff_r4 + 0xc) = unaff_r11;
  *(uint *)(*(int *)(unaff_r4 + 0x9c) + 0x28) = unaff_r6;
  if (uVar1 != 0) {
    return uVar1;
  }
  if ((int)(unaff_r6 << 0x1f) < 0) {
    return 0;
  }
  if (*(int *)(unaff_r4 + 0x48) == 0x62697473) {
    return 0;
  }
  if (*(int *)(unaff_r4 + 0x48) == 0x636f6d70) {
    return 0;
  }
  if ((unaff_r6 & 4) == 0) {
    FUN_0c0b5eec();
    return 0;
  }
  iVar3 = *(int *)(unaff_r4 + 4);
  unaff_r7[1] = iVar3;
  if (iVar3 == 0) {
    return 6;
  }
  iVar3 = *(int *)(*(int *)(iVar3 + 0x60) + 4);
  if (*(int *)(*(int *)(unaff_r4 + 0x9c) + 0x28) << 0xb < 0) {
    uVar1 = *(uint *)(unaff_r4 + 0xc);
    unaff_r7[7] = 0;
    if ((((uVar1 < *(uint *)(unaff_r7[1] + 0x10)) && (*(int *)(unaff_r7[1] + 8) << 0x1c < 0)) &&
        (pcVar11 = *(code **)(*(int *)(unaff_r7[1] + 0x21c) + 0x84), pcVar11 != (code *)0x0)) &&
       (iVar4 = (*pcVar11)(unaff_r7[1],uVar1,unaff_r7 + 3,unaff_r7 + 4), iVar4 != 0)) {
      iVar4 = func_0x0c44f7e2(unaff_r7[1]);
      if (iVar4 == 0) {
        iVar4 = *(int *)(unaff_r7[1] + 0x21c);
        do {
          iVar8 = FUN_0c0bc140(unaff_r7[1],unaff_r7[3],
                               *(uint *)(*(int *)(unaff_r4 + 0x9c) + 0x28) & 0xffefffff | 4);
          if ((iVar8 != 0) ||
             (iVar8 = (**(code **)(iVar4 + 0x98))(unaff_r7[1],unaff_r7[4]), iVar8 != 0))
          goto LAB_0c0bc434;
        } while (((uVar1 < *(uint *)(unaff_r7[1] + 0x10)) &&
                 ((*(int *)(unaff_r7[1] + 8) << 0x1c < 0 &&
                  (pcVar11 = *(code **)(*(int *)(unaff_r7[1] + 0x21c) + 0x84),
                  pcVar11 != (code *)0x0)))) &&
                (iVar2 = (*pcVar11)(unaff_r7[1],uVar1,unaff_r7 + 3,unaff_r7 + 4), iVar2 != 0));
        *(undefined4 *)(unaff_r4 + 0x48) = 0x62697473;
LAB_0c0bc434:
        FUN_0c0b6bb6(*(undefined4 *)(unaff_r7[1] + 0x54));
        if (iVar8 == 0) {
          return 0;
        }
      }
      *(undefined4 *)(unaff_r4 + 0x48) = 0x6f75746c;
    }
  }
  unaff_r7[5] = 0;
  if (*(int *)(unaff_r4 + 0x48) == 0x6f75746c) {
    iVar4 = *(int *)(iVar3 + 0x9c);
    unaff_r7[5] = *(int *)(iVar3 + 0x94);
  }
  else {
    iVar4 = FUN_0c0b5b0c(iVar3,*(int *)(unaff_r4 + 0x48),unaff_r7 + 5);
  }
  uVar1 = 7;
  while( true ) {
    if (iVar4 == 0) {
      return uVar1;
    }
    uVar1 = (**(code **)(iVar4 + 0x3c))();
    if (uVar1 == 0) break;
    if ((uVar1 & 0xff) != 0x13) {
      return uVar1;
    }
    iVar4 = FUN_0c0b5b0c(iVar3,*(undefined4 *)(unaff_r4 + 0x48),unaff_r7 + 5);
  }
  return 0;
}


