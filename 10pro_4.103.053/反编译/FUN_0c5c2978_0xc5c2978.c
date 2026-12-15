// FUN_0c5c2978 @ 0xc5c2978  (thumb)

int FUN_0c5c2978(int param_1,short *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 unaff_r4;
  int iVar14;
  uint uVar15;
  bool bVar16;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  undefined1 uStack_b0;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  uint uStack_2c;
  undefined8 uStack_28;
  int iStack_20;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  if (*(int *)(param_3 + 0x28) == 0) {
    uVar9 = 0x2cc3a264;
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 0) {
        uStack_1c = (uint)(ushort)param_2[2];
        iStack_20 = (int)param_2[1];
        uStack_28 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 4));
        iStack_30 = (int)*param_2;
        FUN_0ca4ef40(6,0,0x2cc3a2bc,0x2cc397c8);
        if (*(char *)(param_3 + 0x34) == '\0') {
          *(short *)(*(int *)(param_3 + 0x28) + 0x1d8) = *param_2 + *(short *)(param_3 + 0x38);
          *(short *)(*(int *)(param_3 + 0x28) + 0x1da) = param_2[1];
          uVar3 = uRam2cdbc288;
          *(float *)(*(int *)(param_3 + 0x28) + 0x1e0) =
               *(float *)(param_2 + 4) + *(float *)(param_3 + 0x40);
          *(short *)(*(int *)(param_3 + 0x28) + 0x1dc) = param_2[2] + *(short *)(param_3 + 0x3c);
          iVar4 = FUN_0ca2a76c(*(undefined4 *)(*(int *)(param_3 + 0x28) + 0xf4),
                               *(int *)(param_3 + 0x28) + 0x1d0,uVar3);
          if (iVar4 < 0) {
            piVar5 = (int *)FUN_0ca40254();
            return -*piVar5;
          }
          return iVar4;
        }
        uVar12 = *(undefined4 *)(param_2 + 2);
        param_1 = *(int *)(param_2 + 4);
        uVar9 = *(undefined4 *)(param_2 + 6);
        *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)param_2;
        *(undefined4 *)(param_3 + 0x3c) = uVar12;
        *(int *)(param_3 + 0x40) = param_1;
        *(undefined4 *)(param_3 + 0x44) = uVar9;
        uVar9 = *(undefined4 *)(param_2 + 10);
        *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)(param_3 + 0x4c) = uVar9;
      }
      return param_1;
    }
    if (param_2 == (short *)0x0) {
      uVar9 = 0x2cc3a28c;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc3a2f8,0x2cc397c8);
      iVar4 = FUN_0c5c0c04(param_3,param_2);
      if (*(char *)(param_3 + 0x34) != '\0') {
        return iVar4;
      }
      iVar4 = *(int *)(param_3 + 0x28);
      if (iVar4 != 0) {
        iVar10 = *(int *)(iVar4 + 0x170);
        iVar6 = *(int *)(iVar4 + 0x168);
        uVar15 = *(uint *)(iVar4 + 0x16c);
        uVar13 = iVar10 + iVar6;
        uVar7 = uVar15;
        iVar8 = iVar10;
        if ((uVar13 <= uVar15) && (uVar15 != 0xffffffff)) {
          iVar8 = (uVar15 + 1) - iVar6;
          *(int *)(iVar4 + 0x170) = iVar8;
          iVar4 = *(int *)(param_3 + 0x28);
          iVar6 = *(int *)(iVar4 + 0x168);
          iVar10 = *(int *)(iVar4 + 0x170);
          uVar13 = iVar10 + iVar6;
          uVar7 = *(uint *)(iVar4 + 0x16c);
        }
        iVar14 = 0;
        iStack_20 = unaff_r4;
        do {
          if ((uVar13 <= uVar7) && (uVar7 != 0xffffffff)) {
            iVar10 = (uVar7 + 1) - iVar6;
            *(int *)(iVar4 + 0x170) = iVar10;
            iVar4 = *(int *)(param_3 + 0x28);
          }
          if ((uVar7 - iVar10 == -1) || (*(int *)(iVar4 + 0x104) < 1)) goto LAB_0c5c1d86;
          uVar7 = *(uint *)(iVar4 + 0x168);
          uVar11 = *(uint *)(iVar4 + 0x16c);
          uVar13 = *(uint *)(iVar4 + 0x170);
          if (uVar11 < uVar13 + uVar7) {
            iVar6 = *(int *)(iVar4 + 0x164);
            if (uVar11 - uVar13 != -1) {
              iVar6 = iVar6 + (uVar13 - uVar7 * (uVar13 / uVar7)) * 0x20;
            }
LAB_0c5c1c40:
            *(uint *)(iVar4 + 0x120) = *(int *)(iVar4 + 0x120) + (uint)*(ushort *)(iVar6 + 0xe);
            *(short *)(*(int *)(param_3 + 0x28) + 0x12a) =
                 *(short *)(*(int *)(param_3 + 0x28) + 0x12a) + *(short *)(iVar6 + 0x10);
            *(short *)(*(int *)(param_3 + 0x28) + 0x132) =
                 (short)*(undefined4 *)(iVar6 + 4) + *(short *)(*(int *)(param_3 + 0x28) + 0x132);
            iVar4 = *(int *)(param_3 + 0x28);
            uVar2 = *(ushort *)(iVar6 + 10);
            if (uVar2 < *(ushort *)(iVar4 + 0x126)) {
              *(ushort *)(iVar4 + 0x126) = uVar2;
              iVar4 = *(int *)(param_3 + 0x28);
            }
            if (*(ushort *)(iVar4 + 0x128) < uVar2) {
              *(ushort *)(iVar4 + 0x128) = uVar2;
              iVar4 = *(int *)(param_3 + 0x28);
            }
            if (*(byte *)(iVar4 + 0x134) < *(byte *)(iVar6 + 0x12)) {
              *(byte *)(iVar4 + 0x134) = *(byte *)(iVar6 + 0x12);
              iVar4 = *(int *)(param_3 + 0x28);
            }
            uVar2 = *(ushort *)(iVar6 + 0xc);
            if ((uint)uVar2 < (uint)*(ushort *)(iVar4 + 0x130)) {
              *(ushort *)(iVar4 + 0x130) = uVar2;
              iVar4 = *(int *)(param_3 + 0x28);
            }
            *(uint *)(iVar4 + 0x114) = *(int *)(iVar4 + 0x114) + (uint)uVar2;
            *(short *)(*(int *)(param_3 + 0x28) + 300) =
                 *(short *)(*(int *)(param_3 + 0x28) + 300) + 1;
            iVar10 = *(int *)(param_3 + 0x28);
            bVar1 = *(byte *)(iVar6 + 8);
            *(byte *)(iVar10 + 0x180) = bVar1;
            iVar4 = (uint)bVar1 + iVar10;
            *(char *)(iVar4 + 0x181) = *(char *)(iVar4 + 0x181) + '\x01';
            *(uint *)(iVar10 + 0x17c) = *(int *)(iVar10 + 0x17c) + (uint)*(ushort *)(iVar6 + 10);
            *(short *)(iVar10 + 0x18a) = *(short *)(iVar10 + 0x18a) + *(short *)(iVar6 + 0xc);
            *(short *)(iVar10 + 0x17a) = *(short *)(iVar10 + 0x17a) + *(short *)(iVar6 + 0xe);
            *(short *)(iVar10 + 0x178) = *(short *)(iVar10 + 0x178) + 1;
          }
          else {
            if (uVar11 == 0xffffffff) {
              iVar6 = *(int *)(iVar4 + 0x164);
              if (uVar13 != 0) goto LAB_0c5c1d44;
              goto LAB_0c5c1c40;
            }
            uVar13 = (uVar11 + 1) - uVar7;
            *(uint *)(iVar4 + 0x170) = uVar13;
            iVar6 = *(int *)(iVar4 + 0x164);
            iVar4 = *(int *)(param_3 + 0x28);
            if (uVar11 + (uVar7 - (uVar11 + 1)) != -1) {
LAB_0c5c1d44:
              iVar6 = iVar6 + (uVar13 - uVar7 * (uVar13 / uVar7)) * 0x20;
            }
            if (iVar4 != 0) goto LAB_0c5c1c40;
            FUN_0ca4ef40(3,0,0x2cc39948,0x2cc397c8);
          }
          FUN_0c5c199c(param_3,iVar6);
          iVar4 = *(int *)(param_3 + 0x28);
          iVar6 = *(int *)(iVar4 + 0x168);
          uVar7 = *(uint *)(iVar4 + 0x16c);
          iVar10 = *(int *)(iVar4 + 0x170);
          uVar13 = iVar10 + iVar6;
          if (uVar7 < uVar13) {
            if (uVar7 - iVar10 != -1) goto LAB_0c5c1be6;
          }
          else {
            if (uVar7 == 0xffffffff) {
              if (iVar10 == 0) goto code_r0x0c5c1d7a;
LAB_0c5c1be6:
              *(int *)(iVar4 + 0x170) = iVar10 + 1;
            }
            else {
              iVar10 = (uVar7 + 1) - iVar6;
              *(int *)(iVar4 + 0x170) = iVar10;
              if (iVar6 != 0) goto LAB_0c5c1be6;
            }
            iVar4 = *(int *)(param_3 + 0x28);
            iVar6 = *(int *)(iVar4 + 0x168);
            uVar7 = *(uint *)(iVar4 + 0x16c);
            iVar10 = *(int *)(iVar4 + 0x170);
            uVar13 = iVar10 + iVar6;
          }
          iVar14 = iVar14 + 1;
        } while( true );
      }
      uVar9 = 0x2cc3a0f4;
    }
  }
  goto code_r0x0ca4ef40;
code_r0x0c5c1d7a:
  iVar14 = iVar14 + 1;
LAB_0c5c1d86:
  if ((((iVar14 != 0) && (iVar6 = *(int *)(iVar4 + 0x174), iVar6 != 0)) &&
      (*(char *)(iVar6 + 0x14c) != '\0')) && (*(char *)(iVar6 + 0x144) != '\0')) {
    iVar4 = FUN_0ca2a488(iVar6 + 0x44);
    if (iVar4 != 0) {
      iStack_38 = iVar6 + 0x44;
      FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8);
    }
    *(undefined1 *)(iVar6 + 0x144) = 0;
    *(undefined4 *)(iVar6 + 0x148) = 0;
    *(undefined1 *)(iVar6 + 0x14c) = 0;
    iVar4 = *(int *)(param_3 + 0x28);
  }
  iStack_34 = *(int *)(iVar4 + 0x170);
  iVar6 = *(int *)(iVar4 + 0x168);
  uVar7 = *(uint *)(iVar4 + 0x16c);
  if (uVar7 < (uint)(iStack_34 + iVar6)) {
    iVar10 = *(int *)(param_3 + 100);
    uVar13 = (uint)(uVar7 - iStack_34 == -1);
    if (iVar10 != 0) goto LAB_0c5c1dda;
    iStack_34 = (uVar7 + 1) - iStack_34;
  }
  else {
    if (uVar7 == 0xffffffff) {
      iVar10 = *(int *)(param_3 + 100);
      uVar13 = (uint)(iStack_34 == 0);
      if (iVar10 == 0) {
        iStack_34 = -iStack_34;
        goto LAB_0c5c1e0a;
      }
LAB_0c5c1dda:
      if (*(code **)(iVar10 + 0x14) != (code *)0x0) {
        uVar13 = (**(code **)(iVar10 + 0x14))(param_3);
      }
    }
    else {
      *(uint *)(iVar4 + 0x170) = (uVar7 + 1) - iVar6;
      iVar10 = *(int *)(param_3 + 100);
      uVar13 = (uint)(iVar6 == 0);
      if (iVar10 != 0) goto LAB_0c5c1dda;
    }
    iVar4 = *(int *)(param_3 + 0x28);
    iVar10 = *(int *)(iVar4 + 0x170);
    iStack_34 = *(int *)(iVar4 + 0x168);
    uVar7 = *(uint *)(iVar4 + 0x16c);
    iVar6 = uVar7 + 1;
    if (uVar7 < (uint)(iVar10 + iStack_34)) {
      iStack_34 = iVar6 - iVar10;
    }
    else {
      if (uVar7 != 0xffffffff) {
        iVar6 = iVar6 - iStack_34;
      }
      if (uVar7 != 0xffffffff) {
        *(int *)(iVar4 + 0x170) = iVar6;
        iVar4 = *(int *)(param_3 + 0x28);
      }
      else {
        iStack_34 = -iVar10;
      }
    }
  }
LAB_0c5c1e0a:
  uStack_28._4_4_ = (undefined4 *)(uint)*(ushort *)(iVar4 + 300);
  uStack_2c = (uint)*(byte *)(param_3 + 0x2d);
  iStack_30 = *(undefined4 *)(iVar4 + 0x104);
  iStack_38 = iVar14;
  uStack_28._0_4_ = uVar13;
  iVar4 = FUN_0ca4ef40(6,0,0x2cc3a12c,0x2cc397c8);
  if (uVar13 == 0) {
    return iVar4;
  }
  if (((uVar15 - iVar8 == -1) && (iVar14 == 0)) && (*(short *)(*(int *)(param_3 + 0x28) + 300) == 0)
     ) {
    func_0x0c596e18(*(int *)(param_3 + 0x28) + 0x118,0,0x40);
    iVar4 = *(int *)(param_3 + 0x28);
    uVar9 = *(undefined4 *)(iVar4 + 0xfc);
  }
  else {
    FUN_0c5c0a80(param_3);
    iVar4 = *(int *)(param_3 + 0x28);
    if (iVar4 == 0) {
      uVar9 = 0x2cc39a64;
      goto code_r0x0ca4ef40;
    }
    uVar9 = *(undefined4 *)(iVar4 + 0xfc);
  }
  iVar4 = FUN_0c287554(uVar9,iVar4 + 0x118,uRam2cdbc298);
  if (*(char *)(param_3 + 0x2d) != '\x02') {
    return iVar4;
  }
  iVar4 = *(int *)(param_3 + 0x28);
  if (iVar4 == 0) {
    uVar9 = 0x2cc39978;
code_r0x0ca4ef40:
    uStack_4 = 0x2cc397c8;
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      uStack_28._4_4_ = &uStack_4;
      iVar4 = FUN_0c9fbb04(3,0,uVar9,(int)&uStack_28 + 4);
    }
    return iVar4;
  }
  uStack_18 = iStack_20;
  iVar6 = *(int *)(iVar4 + 0x168);
  uVar7 = *(uint *)(iVar4 + 0x16c);
  iVar8 = *(int *)(iVar4 + 0x170);
  if (uVar7 < (uint)(iVar8 + iVar6)) {
    if (uVar7 - iVar8 != -1) {
      iVar8 = (uVar7 + 1) - iVar8;
      goto LAB_0c5c096c;
    }
  }
  else if (uVar7 == 0xffffffff) {
    if (iVar8 != 0) {
      iVar8 = -iVar8;
      goto LAB_0c5c096c;
    }
  }
  else {
    *(uint *)(iVar4 + 0x170) = (uVar7 + 1) - iVar6;
    if (iVar6 != 0) {
      iVar10 = *(int *)(param_3 + 0x28);
      iVar6 = *(int *)(iVar10 + 0x170);
      iVar8 = *(int *)(iVar10 + 0x168);
      uVar7 = *(uint *)(iVar10 + 0x16c);
      iVar4 = uVar7 + 1;
      if (uVar7 < (uint)(iVar6 + iVar8)) {
        iVar8 = iVar4 - iVar6;
      }
      else {
        if (uVar7 != 0xffffffff) {
          iVar4 = iVar4 - iVar8;
        }
        else {
          iVar8 = -iVar6;
        }
        if (uVar7 != 0xffffffff) {
          *(int *)(iVar10 + 0x170) = iVar4;
        }
      }
LAB_0c5c096c:
      FUN_0ca4ef40(4,0,0x2cc399c8,0x2cc397c8,iVar8);
LAB_0c5c097a:
      iVar4 = *(int *)(param_3 + 0x28);
      uVar13 = *(uint *)(iVar4 + 0x170);
      uVar7 = *(uint *)(iVar4 + 0x168);
      uVar15 = *(uint *)(iVar4 + 0x16c);
      if (uVar15 < uVar13 + uVar7) {
        if (uVar15 - uVar13 == -1) goto LAB_0c5c068e;
LAB_0c5c0a1e:
        iVar4 = *(int *)(iVar4 + 0x164);
LAB_0c5c0a22:
        iVar4 = iVar4 + (uVar13 - uVar7 * (uVar13 / uVar7)) * 0x20;
      }
      else {
        if (uVar15 == 0xffffffff) {
          if (uVar13 != 0) goto LAB_0c5c0a1e;
          goto LAB_0c5c068e;
        }
        *(uint *)(iVar4 + 0x170) = (uVar15 + 1) - uVar7;
        if (uVar7 == 0) goto LAB_0c5c068e;
        iVar4 = *(int *)(param_3 + 0x28);
        uVar13 = *(uint *)(iVar4 + 0x170);
        uVar7 = *(uint *)(iVar4 + 0x168);
        uVar15 = *(uint *)(iVar4 + 0x16c);
        if (uVar15 < uVar13 + uVar7) {
          uVar15 = uVar15 - uVar13;
        }
        else if (uVar15 == 0xffffffff) {
          uVar15 = ~uVar13;
        }
        else {
          uVar13 = (uVar15 + 1) - uVar7;
          uVar15 = uVar15 + (uVar7 - (uVar15 + 1));
          *(uint *)(iVar4 + 0x170) = uVar13;
        }
        iVar4 = *(int *)(iVar4 + 0x164);
        if (uVar15 != 0xffffffff) goto LAB_0c5c0a22;
      }
      FUN_0c5c0534(param_3,iVar4);
      iVar4 = *(int *)(param_3 + 0x28);
      iVar8 = *(int *)(iVar4 + 0x170);
      iVar6 = *(int *)(iVar4 + 0x168);
      uVar13 = *(uint *)(iVar4 + 0x16c);
      uVar7 = iVar8 + iVar6;
      if ((uVar7 <= uVar13) && (uVar13 != 0xffffffff)) {
        uVar7 = uVar13 + 1;
        iVar8 = uVar7 - iVar6;
        *(int *)(iVar4 + 0x170) = iVar8;
      }
      if (uVar13 - iVar8 != -1) {
        if ((uVar7 <= uVar13) && (uVar13 != 0xffffffff)) {
          iVar8 = (uVar13 + 1) - iVar6;
        }
        *(int *)(iVar4 + 0x170) = iVar8 + 1;
      }
      goto LAB_0c5c097a;
    }
  }
LAB_0c5c068e:
  func_0x0c596e18(&iStack_b8,0,0xa0);
  uStack_c8 = 0;
  iStack_c4 = 0;
  iStack_c0 = 0;
  uStack_bc = 0;
  FUN_0ca61a5c(1,&uStack_c8);
  uStack_b0 = 1;
  iVar4 = iStack_c4 +
          ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
           (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
  uVar7 = iStack_c0 / 1000;
  iStack_b8 = uStack_c8 * 1000000 + uVar7;
  iStack_b4 = iStack_c4 +
              (((iVar4 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar4) -
              (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
              (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
              ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar7);
  FUN_0c287554(*(undefined4 *)(*(int *)(param_3 + 0x28) + 0xf8),&iStack_b8,uRam2cdbc290);
  FUN_0ca4ef40(6,0,0x2cc399a4,0x2cc397c8);
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_3 + 0x28) + 0xf4));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_3 + 0x28) + 0xf8));
  FUN_0c2874e0(*(undefined4 *)(*(int *)(param_3 + 0x28) + 0xfc));
  FUN_0c54f0fc(param_3,0x2cdbc2dc,0);
  FUN_0c54f3e8(param_3,*(undefined4 *)(*(int *)(param_3 + 0x28) + 0xf0));
  FUN_0cad3e22(*(undefined4 *)(*(int *)(param_3 + 0x28) + 0x100));
  iVar4 = *(int *)(param_3 + 0x28);
  iVar8 = *(int *)(iVar4 + 0x174);
  if (iVar8 != 0) {
    if (*(char *)(iVar8 + 0x144) != '\0') {
      iVar4 = FUN_0ca2a488(iVar8 + 0x44);
      if (iVar4 != 0) {
        FUN_0ca4ef40(3,0,0x2cc399fc,0x2cc397c8,iVar8 + 0x44);
      }
      *(undefined1 *)(iVar8 + 0x144) = 0;
      *(undefined4 *)(iVar8 + 0x148) = 0;
    }
    iVar4 = *(int *)(iVar8 + 4);
    if (iVar4 != 0) {
      *(int *)(iVar8 + 8) = iVar4;
      FUN_0c9c1eac(iVar4,*(int *)(iVar8 + 0xc) - iVar4);
    }
    iVar8 = FUN_0c9c1eac(iVar8,0x150);
    *(undefined4 *)(*(int *)(param_3 + 0x28) + 0x174) = 0;
    iVar4 = *(int *)(param_3 + 0x28);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_3 + 100);
      *(undefined4 *)(param_3 + 0x28) = 0;
      goto joined_r0x0c5c0938;
    }
  }
  uVar13 = *(uint *)(iVar4 + 0x16c);
  *(undefined4 *)(iVar4 + 0x160) = 0x2cdbee64;
  iVar8 = *(int *)(iVar4 + 0x168);
  uVar7 = *(uint *)(iVar4 + 0x170);
  if (uVar13 == 0xffffffff) {
    while (uVar7 != 0) {
      uVar7 = uVar7 + 1;
      *(uint *)(iVar4 + 0x170) = uVar7;
    }
  }
  else {
    uVar15 = (uVar13 + 1) - iVar8;
    if (iVar8 == 0) {
      while (uVar13 < uVar7) {
        bVar16 = uVar7 == uVar13 + 1;
        uVar7 = uVar7 + 1;
        if (bVar16) goto LAB_0c5c081c;
        *(uint *)(iVar4 + 0x170) = uVar7;
      }
      *(uint *)(iVar4 + 0x170) = uVar15;
    }
    else {
      while ((uVar11 = uVar15, iVar8 + uVar7 <= uVar13 || (uVar11 = uVar7, uVar13 - uVar7 != -1))) {
        uVar7 = uVar11 + 1;
        *(uint *)(iVar4 + 0x170) = uVar7;
      }
    }
  }
LAB_0c5c081c:
  FUN_0c9c1e9c(*(undefined4 *)(iVar4 + 0x164));
  uVar13 = *(uint *)(iVar4 + 0x38);
  *(undefined4 *)(iVar4 + 0x2c) = 0x2cdbee34;
  iVar8 = *(int *)(iVar4 + 0x34);
  uVar7 = *(uint *)(iVar4 + 0x3c);
  if (uVar13 == 0xffffffff) {
    while (uVar7 != 0) {
      uVar7 = uVar7 + 1;
      *(uint *)(iVar4 + 0x3c) = uVar7;
    }
  }
  else {
    uVar15 = (uVar13 + 1) - iVar8;
    if (iVar8 == 0) {
      while (uVar13 < uVar7) {
        bVar16 = uVar7 == uVar13 + 1;
        uVar7 = uVar7 + 1;
        if (bVar16) goto LAB_0c5c0874;
        *(uint *)(iVar4 + 0x3c) = uVar7;
      }
      *(uint *)(iVar4 + 0x3c) = uVar15;
    }
    else {
      while ((uVar11 = uVar15, uVar7 + iVar8 <= uVar13 || (uVar11 = uVar7, uVar13 - uVar7 != -1))) {
        uVar7 = uVar11 + 1;
        *(uint *)(iVar4 + 0x3c) = uVar7;
      }
    }
  }
LAB_0c5c0874:
  FUN_0c9c1e9c(*(undefined4 *)(iVar4 + 0x30));
  uVar13 = *(uint *)(iVar4 + 0x24);
  *(undefined4 *)(iVar4 + 0x18) = 0x2cd77f74;
  iVar8 = *(int *)(iVar4 + 0x20);
  uVar7 = *(uint *)(iVar4 + 0x28);
  if (uVar13 == 0xffffffff) {
    while (uVar7 != 0) {
      uVar7 = uVar7 + 1;
      *(uint *)(iVar4 + 0x28) = uVar7;
    }
  }
  else {
    uVar15 = (uVar13 + 1) - iVar8;
    if (iVar8 == 0) {
      while (uVar13 < uVar7) {
        bVar16 = uVar13 + 1 == uVar7;
        uVar7 = uVar7 + 1;
        if (bVar16) goto LAB_0c5c08ca;
        *(uint *)(iVar4 + 0x28) = uVar7;
      }
      *(uint *)(iVar4 + 0x28) = uVar15;
    }
    else {
      while ((uVar11 = uVar15, iVar8 + uVar7 <= uVar13 || (uVar11 = uVar7, uVar13 - uVar7 != -1))) {
        uVar7 = uVar11 + 1;
        *(uint *)(iVar4 + 0x28) = uVar7;
      }
    }
  }
LAB_0c5c08ca:
  FUN_0c9c1e9c(*(undefined4 *)(iVar4 + 0x1c));
  uVar13 = *(uint *)(iVar4 + 0x10);
  *(undefined4 *)(iVar4 + 4) = 0x2cd77f44;
  iVar8 = *(int *)(iVar4 + 0xc);
  uVar7 = *(uint *)(iVar4 + 0x14);
  if (uVar13 == 0xffffffff) {
    while (uVar7 != 0) {
      uVar7 = uVar7 + 1;
      *(uint *)(iVar4 + 0x14) = uVar7;
    }
  }
  else {
    uVar15 = (uVar13 + 1) - iVar8;
    if (iVar8 == 0) {
      while (uVar13 < uVar7) {
        bVar16 = uVar13 + 1 == uVar7;
        uVar7 = uVar7 + 1;
        if (bVar16) goto LAB_0c5c0920;
        *(uint *)(iVar4 + 0x14) = uVar7;
      }
      *(uint *)(iVar4 + 0x14) = uVar15;
    }
    else {
      while ((uVar11 = uVar15, iVar8 + uVar7 <= uVar13 || (uVar11 = uVar7, uVar13 - uVar7 != -1))) {
        uVar7 = uVar11 + 1;
        *(uint *)(iVar4 + 0x14) = uVar7;
      }
    }
  }
LAB_0c5c0920:
  FUN_0c9c1e9c(*(undefined4 *)(iVar4 + 8));
  iVar8 = FUN_0c9c1eac(iVar4,0x1f0);
  iVar4 = *(int *)(param_3 + 100);
  *(undefined4 *)(param_3 + 0x28) = 0;
joined_r0x0c5c0938:
  if ((iVar4 != 0) && (*(code **)(iVar4 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c5c07bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar4 = (**(code **)(iVar4 + 4))(param_3);
    return iVar4;
  }
  return iVar8;
}


