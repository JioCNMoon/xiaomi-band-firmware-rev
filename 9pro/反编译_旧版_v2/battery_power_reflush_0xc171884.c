// battery_power_reflush @ 0xc171884  (thumb)

undefined8 battery_power_reflush(int param_1)

{
  bool bVar1;
  ushort uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint in_stack_00000000;
  undefined4 *in_stack_00000004;
  int *piStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  uint *puStack_54;
  char *pcStack_4c;
  uint uStack_48;
  int iStack_44;
  int *piStack_40;
  uint uStack_3c;
  int iStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  uVar18 = func_0x0c1567c8();
  iVar4 = (int)((ulonglong)uVar18 >> 0x20);
  if (iVar4 == 6) {
    return uVar18;
  }
  uVar19 = func_0x0c156764(param_1,iVar4,(int)uVar18,iVar4);
  iVar13 = (int)((ulonglong)uVar19 >> 0x20);
  if (iVar13 == 6) {
LAB_0c1718d4:
    uStack_5c = 0xffffffff;
  }
  else {
    uVar16 = *(uint *)((int)uVar19 + 4) & 0x7fffffff;
    uVar7 = uVar16;
    if (uVar16 == 0) {
      uVar7 = 1;
    }
    puStack_54 = (uint *)func_0x0c14da68(param_1,uVar7 << 2);
    if (puStack_54 == (uint *)0x0) {
      func_0x0c14c0d0(param_1);
      iVar13 = extraout_r1;
      goto LAB_0c1718d4;
    }
    uStack_5c = 0;
    piStack_40 = (int *)0x0;
    while ((int)piStack_40 < (int)uVar16) {
      uVar7 = func_0x0c14b064((int)uVar19,&piStack_40);
      puStack_54[uStack_5c] = uVar7;
      uStack_5c = uStack_5c + 1;
    }
    func_0x0c14c0d0(param_1);
    iVar13 = extraout_r1_00;
  }
  func_0x0c14c0d0(param_1,iVar13,(int)uVar18,iVar4);
  if (uStack_5c == 0xffffffff) {
    return 0x600000000;
  }
  if (in_stack_00000000 != 0) {
    in_stack_00000000 = 0;
    if (in_stack_00000004[1] != 3) {
      pcVar3 = (char *)func_0x0c1502ec(param_1,&pcStack_4c,*in_stack_00000004,in_stack_00000004[1],0
                                      );
      if (pcVar3 == (char *)0x0) goto LAB_0c17198a;
      if ((*pcVar3 == 'N') && (pcVar3[1] == 'F')) {
        if (pcVar3[2] != 'K') {
          pcVar9 = pcVar3 + 2;
        }
        else {
          pcVar9 = pcVar3 + 3;
        }
        if (((byte)(*pcVar9 + 0xbdU) < 2) && (pcVar9 + (1 - (int)pcVar3) == pcStack_4c)) {
          in_stack_00000000 = (uint)(byte)(*pcVar9 + 0xbdU + (pcVar3[2] == 'K') * '\x02');
          func_0x0c14c12c(param_1,pcVar3);
          goto LAB_0c1719a0;
        }
      }
      func_0x0c14c12c(param_1,pcVar3);
      func_0x0c14d9ea(param_1,0x2c6636a3);
LAB_0c17198a:
      func_0x0c14ad84(param_1,puStack_54);
      return 0x600000000;
    }
  }
LAB_0c1719a0:
  uVar12 = *(undefined4 *)(param_1 + 0x18);
  func_0x0c4349c0(&piStack_40,0,0x18);
  puStack_30 = &UNK_0c1caa07;
  uStack_2c = uVar12;
  iVar4 = func_0x0c180d28(&piStack_40,uStack_5c * 4);
  piVar17 = piStack_40;
  if (iVar4 == 0) {
    if (in_stack_00000000 == 0) {
      puVar11 = puStack_54;
      do {
        if (puStack_54 + uStack_5c == puVar11) {
          func_0x0c4349f0(piStack_40,puStack_54);
          goto LAB_0c1719d0;
        }
        uVar7 = *puVar11;
        puVar11 = puVar11 + 1;
      } while (uVar7 < 0x100);
    }
    func_0x0c186b74(&piStack_40,puStack_54,uStack_5c,in_stack_00000000 >> 1);
    piVar17 = piStack_40;
    if (iStack_34 == 0) {
      uVar16 = uStack_3c >> 2;
      uVar7 = 0;
      while ((int)uVar7 < (int)uVar16) {
        iVar4 = func_0x0c180928(piVar17[uVar7]);
        uVar6 = uVar7;
        uVar8 = uVar7;
        if (iVar4 != 0) {
          while (uVar6 = uVar8 + 1, uVar16 != uVar6) {
            iVar13 = piVar17[uVar6];
            iVar4 = func_0x0c180928(iVar13);
            if (iVar4 == 0) break;
            piVar15 = piVar17 + uVar6;
            for (; (int)uVar7 <= (int)uVar8; uVar8 = uVar8 - 1) {
              iVar5 = piVar15[-1];
              iVar14 = func_0x0c180928(iVar5);
              if (iVar14 <= iVar4) break;
              *piVar15 = iVar5;
              piVar15 = piVar15 + -1;
            }
            *piVar15 = iVar13;
            uVar8 = uVar6;
          }
        }
        uVar7 = uVar6 + 1;
      }
      uStack_5c = uVar16;
      if ((1 < uVar16) && (-1 < (int)(in_stack_00000000 << 0x1f))) {
        iStack_60 = 2;
        uStack_5c = 1;
        piStack_64 = piVar17;
LAB_0c171a54:
        piStack_64 = piStack_64 + 1;
        iVar14 = *piStack_64;
        iVar4 = func_0x0c180928(iVar14);
        iVar13 = uStack_5c - 1;
        puVar11 = (uint *)(piVar17 + iVar13);
        do {
          uVar7 = *puVar11;
          iVar5 = func_0x0c180928(uVar7);
          if (iVar5 == 0) {
            if ((uVar7 - 0x1100 < 0x13) && (iVar14 - 0x1161U < 0x15)) {
              uVar8 = uVar7 * 0x24c + iVar14 * 0x1c + -0x28469c;
              goto LAB_0c171b32;
            }
            if (((0x2ba3 < uVar7 - 0xac00) || ((uVar7 - 0xac00) % 0x1c != 0)) ||
               (0x1b < iVar14 - 0x11a7U)) {
              iVar4 = 0x3b0;
              iStack_58 = 0;
              goto LAB_0c171b4e;
            }
            uVar8 = (iVar14 - 0x11a7U) + uVar7;
            goto LAB_0c171b32;
          }
          if (iVar4 <= iVar5) break;
          iVar13 = iVar13 + -1;
          iVar4 = 0x100;
          puVar11 = puVar11 + -1;
        } while (iVar13 != -1);
        goto LAB_0c171a9a;
      }
      goto LAB_0c1719d0;
    }
  }
  piVar17 = (int *)0x0;
  uStack_5c = 0xffffffff;
LAB_0c1719d0:
  func_0x0c14ad84(param_1,puStack_54);
  if (uStack_5c == 0xffffffff) {
    return 0x600000000;
  }
  uVar7 = func_0x0c14e910(param_1,&piStack_40,uStack_5c);
  if (uVar7 == 0) {
    for (; uStack_5c != uVar7; uVar7 = uVar7 + 1) {
      iVar4 = func_0x0c14e608(&piStack_40,piVar17[uVar7]);
      if (iVar4 != 0) {
        func_0x0c14b038(&piStack_40);
        goto LAB_0c1719f2;
      }
    }
    uVar18 = func_0x0c14efb0(&piStack_40);
  }
  else {
LAB_0c1719f2:
    uVar18 = 0x600000000;
  }
  func_0x0c14ad84(param_1,piVar17);
  return uVar18;
LAB_0c171b4e:
  do {
    iVar13 = iStack_58 + iVar4 >> 1;
    uVar2 = *(ushort *)(iVar13 * 2 + 0x2c663abe);
    uVar10 = (uint)(uVar2 >> 6);
    uVar6 = *(uint *)(uVar10 * 4 + 0x2c664220);
    uVar8 = (uVar2 & 0x3f) + (uVar6 >> 0xe);
    if ((uVar6 & 0x7e) == 0) {
      uStack_48 = (uint)*(ushort *)(uVar10 * 2 + 0x2c664ce8);
    }
    else {
      func_0x0c180b74(&uStack_48,uVar8,uVar10,uVar6 >> 0xe,(uVar6 << 0x12) >> 0x19,
                      (uVar6 << 0x19) >> 0x1a);
    }
    if (uVar7 == uStack_48) {
      if (-1 < iVar14 - iStack_44) {
        if (iVar14 != iStack_44) goto LAB_0c171bba;
        if (uVar8 != 0) goto LAB_0c171b32;
        break;
      }
LAB_0c171b94:
      iVar4 = iVar13 + -1;
    }
    else {
      if ((int)(uVar7 - uStack_48) < 0) goto LAB_0c171b94;
LAB_0c171bba:
      iStack_58 = iVar13 + 1;
    }
  } while (iStack_58 <= iVar4);
LAB_0c171a9a:
  piVar17[uStack_5c] = *piStack_64;
  uStack_5c = uStack_5c + 1;
LAB_0c171b38:
  bVar1 = (int)uVar16 <= iStack_60;
  iStack_60 = iStack_60 + 1;
  if (bVar1) goto LAB_0c1719d0;
  goto LAB_0c171a54;
LAB_0c171b32:
  *puVar11 = uVar8;
  goto LAB_0c171b38;
}


