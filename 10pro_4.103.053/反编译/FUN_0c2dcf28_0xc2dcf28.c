// FUN_0c2dcf28 @ 0xc2dcf28  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c2dcf28(int param_1,undefined4 param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  code *pcVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  int iStack_3c;
  int iStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  uint uStack_2c;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
     (iVar18 = *(int *)(param_1 + 0x54), iVar18 == 0)) {
    return 0x23;
  }
  iVar14 = *(int *)(iVar18 + 0x9c);
  if ((iVar14 == 0) || (-1 < *(int *)(iVar14 + 4) << 0x1f)) {
    *(undefined4 *)(iVar18 + 0x58) = 0;
  }
  else {
    if (*(int *)(iVar18 + 0x58) != 0) {
      (**(code **)(*(int *)(*(int *)(iVar18 + 4) + 100) + 8))();
      iVar14 = *(int *)(iVar18 + 0x9c);
    }
    *(undefined4 *)(iVar18 + 0x58) = 0;
    *(uint *)(iVar14 + 4) = *(uint *)(iVar14 + 4) & 0xfffffffe;
  }
  func_0x0c596e18(iVar18 + 0x18,0,0x20);
  *(undefined4 *)(iVar18 + 0x50) = 0;
  *(undefined4 *)(iVar18 + 0x54) = 0;
  *(undefined4 *)(iVar18 + 100) = 0;
  *(undefined4 *)(iVar18 + 0x68) = 0;
  *(undefined4 *)(iVar18 + 0x80) = 0;
  *(undefined4 *)(iVar18 + 0x84) = 0;
  *(undefined4 *)(iVar18 + 0x48) = 0;
  *(undefined4 *)(iVar18 + 0x4c) = 0;
  *(undefined4 *)(iVar18 + 0x38) = 0;
  *(undefined4 *)(iVar18 + 0x3c) = 0;
  *(undefined4 *)(iVar18 + 0x8c) = 0;
  *(undefined4 *)(iVar18 + 0x90) = 0;
  *(undefined4 *)(iVar18 + 0x6c) = 0;
  *(undefined4 *)(iVar18 + 0x70) = 0;
  *(undefined4 *)(iVar18 + 0x74) = 0;
  *(undefined4 *)(iVar18 + 0x78) = 0;
  *(undefined4 *)(iVar18 + 0x7c) = 0;
  *(undefined1 *)(iVar18 + 0x5e) = 0;
  *(undefined4 *)(iVar18 + 0x88) = 0;
  *(undefined4 *)(iVar18 + 0x98) = 0;
  *(undefined4 *)(iVar18 + 0x94) = 0;
  puVar15 = *(undefined4 **)(param_1 + 0x60);
  iStack_30 = iVar18 + 0x6c;
  piVar19 = *(int **)(puVar15[1] + 0xa0);
  if ((int)(param_3 << 0x15) < 0) {
    param_3 = param_3 | 0x801;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    param_3 = param_3 & 0xfffffffb | 10;
  }
  if ((int)(param_3 << 9) < 0) {
    param_3 = param_3 & 0xfffffffb;
  }
  if (((piVar19 == (int *)0x0) || ((param_3 & 0x8002) != 0)) ||
     ((*(uint *)(param_1 + 8) & 0x2001) != 1)) goto LAB_0c2dd002;
  uStack_2c = param_3 & 0x800;
  if (uStack_2c == 0) {
    iVar14 = **(int **)(param_1 + 0x80);
    if ((*(int **)(param_1 + 0x80))[2] == 0) {
      if (iVar14 != 0) goto LAB_0c2dd100;
    }
    else if (iVar14 == 0) goto LAB_0c2dd100;
LAB_0c2dd002:
    uVar5 = (**(code **)(puVar15[3] + 0x48))(iVar18,*(undefined4 *)(param_1 + 0x58),param_2,param_3)
    ;
    if (uVar5 != 0) {
      return uVar5;
    }
    if (*(int *)(iVar18 + 0x48) != 0x6f75746c) {
      uStack_2c = param_3 & 0x800;
      goto LAB_0c2dd02c;
    }
    iVar11 = (int)*(short *)(iVar18 + 0x6e);
    iVar14 = (int)*(short *)(iVar18 + 0x6c);
    if (iVar11 == 0) {
      if (iVar14 != 0) {
        return 6;
      }
    }
    else {
      if (iVar11 < 1) {
        return 6;
      }
      if (iVar14 < 1) {
        return 6;
      }
      psVar12 = *(short **)(iVar18 + 0x78);
      iVar7 = -1;
      do {
        psVar13 = psVar12 + 1;
        iVar9 = (int)*psVar12;
        if (iVar9 <= iVar7) {
          return 6;
        }
        if (iVar11 <= iVar9) {
          return 6;
        }
        psVar12 = psVar13;
        iVar7 = iVar9;
      } while (*(short **)(iVar18 + 0x78) + iVar14 != psVar13);
      if (iVar9 != iVar11 + -1) {
        return 6;
      }
    }
    if (-1 < (int)(param_3 << 0x1e)) {
      uVar16 = *(uint *)(iVar18 + 0x20);
      iVar14 = *(int *)(iVar18 + 0x24);
      iStack_38 = *(int *)(iVar18 + 0x18);
      iStack_3c = *(int *)(iVar18 + 0x1c);
      uVar5 = *(uint *)(iVar18 + 0x2c);
      uVar8 = *(uint *)(iVar18 + 0x30);
      uVar24 = iVar14 + 0x3fU & 0xffffffc0;
      puStack_34 = (undefined4 *)(uVar5 & 0xffffffc0);
      uVar20 = uVar8 & 0xffffffc0;
      uVar23 = uVar16 & 0xffffffc0;
      if ((param_3 & 0x10) == 0) {
        *(uint *)(iVar18 + 0x20) = uVar23;
        *(undefined4 **)(iVar18 + 0x2c) = puStack_34;
        *(uint *)(iVar18 + 0x30) = uVar20;
        iVar11 = (uVar16 + iStack_38 + 0x3f & 0xffffffc0) - uVar23;
        *(uint *)(iVar18 + 0x24) = uVar24;
        iVar14 = uVar24 - (iVar14 - iStack_3c & 0xffffffc0U);
      }
      else {
        *(uint *)(iVar18 + 0x20) = uVar23;
        *(uint *)(iVar18 + 0x24) = uVar24;
        *(undefined4 **)(iVar18 + 0x2c) = puStack_34;
        iVar11 = (iStack_38 + uVar5 + 0x3f & 0xffffffc0) - (int)puStack_34;
        *(uint *)(iVar18 + 0x30) = uVar20;
        iVar14 = (uVar8 + iStack_3c + 0x3f & 0xffffffc0) - uVar20;
      }
      *(int *)(iVar18 + 0x18) = iVar11;
      *(int *)(iVar18 + 0x1c) = iVar14;
      *(uint *)(iVar18 + 0x28) = *(int *)(iVar18 + 0x28) + 0x20U & 0xffffffc0;
      *(uint *)(iVar18 + 0x34) = *(int *)(iVar18 + 0x34) + 0x20U & 0xffffffc0;
    }
    uStack_2c = param_3 & 0x800;
    uVar5 = 0;
joined_r0x0c2dd1ac:
    if ((param_3 & 0x10) != 0) goto LAB_0c2dd0dc;
LAB_0c2dd032:
    uVar8 = param_3 & 0x10;
    iVar14 = *(int *)(iVar18 + 0x28);
  }
  else {
LAB_0c2dd100:
    if (((int)(param_3 << 0x1a) < 0) || (-1 < *(int *)*puVar15 << 0x15)) {
LAB_0c2dd2c6:
      iVar14 = *(int *)(param_1 + 8);
    }
    else {
      pcVar21 = (code *)((int *)*puVar15)[8];
      if (pcVar21 == (code *)0x0) {
        uVar6 = 0;
      }
      else {
        puStack_34 = puVar15;
        uVar6 = (*pcVar21)(puVar15,0x2cbf473c);
        puVar15 = puStack_34;
      }
      puStack_34 = puVar15;
      iVar14 = FUN_0ca4ea60(uVar6,0x2cbf4754);
      puVar15 = puStack_34;
      if ((((iVar14 == 0) || (puStack_34[7] != 1)) && ((param_3 << 0xc) >> 0x1c == 1)) &&
         (-1 < *(int *)*puStack_34 << 0x14)) goto LAB_0c2dd2c6;
      iVar14 = *(int *)(param_1 + 8);
      if (((-1 < iVar14 << 0x1c) || (*(int *)(param_1 + 0x2f8) == 0)) ||
         ((*(short *)(param_1 + 0x11e) != 0 ||
          ((*(int *)(param_1 + 0x2ac) != 0 || (*(int *)(param_1 + 0x2b4) != 0))))))
      goto LAB_0c2dd002;
    }
    if ((((-1 < iVar14 << 0x1e) || ((int)(param_3 << 0x1c) < 0)) ||
        (iVar14 = (**(code **)(puVar15[3] + 0x48))
                            (iVar18,*(undefined4 *)(param_1 + 0x58),param_2,param_3 | 0x4000),
        iVar14 != 0)) || (*(int *)(iVar18 + 0x48) != 0x62697473)) {
      iVar14 = *(int *)(param_1 + 0x80);
      puStack_34 = *(undefined4 **)(iVar14 + 0x18);
      *(undefined4 *)(iVar14 + 0x18) = 0;
      uVar5 = (**(code **)(*(int *)(*piVar19 + 0x14) + 0xc))
                        (piVar19,iVar18,*(undefined4 *)(param_1 + 0x58),param_2,param_3);
      *(undefined4 **)(iVar14 + 0x18) = puStack_34;
      goto joined_r0x0c2dd1ac;
    }
LAB_0c2dd02c:
    uVar5 = 0;
    if ((param_3 & 0x10) == 0) goto LAB_0c2dd032;
LAB_0c2dd0dc:
    iVar14 = 0;
    uVar8 = *(uint *)(iVar18 + 0x34);
  }
  *(int *)(iVar18 + 0x40) = iVar14;
  *(uint *)(iVar18 + 0x44) = uVar8;
  if ((-1 < (int)(param_3 << 0x12)) && (*(int *)(param_1 + 8) << 0x1f < 0)) {
    puStack_34 = *(undefined4 **)(param_1 + 0x58);
    uVar6 = FUN_0c2daac8(*(undefined4 *)(iVar18 + 0x38),puStack_34[4],0x40);
    *(undefined4 *)(iVar18 + 0x38) = uVar6;
    uVar6 = FUN_0c2daac8(*(undefined4 *)(iVar18 + 0x3c),puStack_34[5],0x40);
    *(undefined4 *)(iVar18 + 0x3c) = uVar6;
  }
  if (uStack_2c == 0) {
    piVar19 = *(int **)(param_1 + 0x80);
    iVar11 = piVar19[6];
    if (iVar11 != 0) {
      iVar9 = *(int *)(iVar18 + 0x48);
      iVar10 = *(int *)(*(int *)(*(int *)(iVar18 + 4) + 0x60) + 4);
      iVar7 = *(int *)(iVar10 + 0x9c);
      if ((iVar7 == 0) || (iVar9 != *(int *)(iVar7 + 0x10))) {
        for (iVar10 = *(int *)(iVar10 + 0x94); iVar10 != 0; iVar10 = *(int *)(iVar10 + 4)) {
          iVar7 = *(int *)(iVar10 + 8);
          if (iVar9 == *(int *)(iVar7 + 0x10)) goto LAB_0c2dd1e6;
        }
        if (iVar9 == 0x6f75746c) {
          if (iVar11 << 0x1f < 0) {
            FUN_0c2dce70(iStack_30,piVar19);
            iVar11 = piVar19[6];
          }
          if (iVar11 << 0x1e < 0) {
            iVar14 = piVar19[4];
            iVar11 = piVar19[5];
            if (0 < *(short *)(iVar18 + 0x6e)) {
              iVar7 = 0;
              piVar17 = *(int **)(iVar18 + 0x70);
              do {
                iVar7 = iVar7 + 1;
                *piVar17 = *piVar17 + iVar14;
                piVar17[1] = piVar17[1] + iVar11;
                piVar17 = piVar17 + 2;
              } while (iVar7 < *(short *)(iVar18 + 0x6e));
            }
          }
          iVar14 = *(int *)(iVar18 + 0x40);
          uVar8 = *(uint *)(iVar18 + 0x44);
        }
      }
      else {
LAB_0c2dd1e6:
        uVar5 = (**(code **)(*(int *)(iVar7 + 0xc) + 0x2c))(iVar7,iVar18,piVar19,piVar19 + 4);
        iVar14 = *(int *)(iVar18 + 0x40);
        uVar8 = *(uint *)(iVar18 + 0x44);
      }
      lVar1 = (longlong)*piVar19 * (longlong)iVar14 +
              (ulonglong)((int)((longlong)*piVar19 * (longlong)iVar14 >> 0x3f) + 0x8000);
      lVar2 = (longlong)piVar19[1] * (longlong)(int)uVar8 +
              (ulonglong)((int)((longlong)piVar19[1] * (longlong)(int)uVar8 >> 0x3f) + 0x8000);
      lVar3 = (longlong)piVar19[2] * (longlong)iVar14 +
              (ulonglong)((int)((longlong)piVar19[2] * (longlong)iVar14 >> 0x3f) + 0x8000);
      lVar4 = (longlong)piVar19[3] * (longlong)(int)uVar8 +
              (ulonglong)((int)((longlong)piVar19[3] * (longlong)(int)uVar8 >> 0x3f) + 0x8000);
      *(uint *)(iVar18 + 0x40) =
           ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
           ((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
      *(uint *)(iVar18 + 0x44) =
           ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) +
           ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000);
    }
  }
  *(undefined4 *)(iVar18 + 0xc) = param_2;
  *(uint *)(*(int *)(iVar18 + 0x9c) + 0x28) = param_3;
  if ((((uVar5 != 0) || ((int)(param_3 << 0x1f) < 0)) || (*(int *)(iVar18 + 0x48) == 0x62697473)) ||
     (*(int *)(iVar18 + 0x48) == 0x636f6d70)) {
    return uVar5;
  }
  uVar5 = (param_3 << 0xc) >> 0x1c;
  if ((param_3 & 0xf0000) == 0) {
    uVar5 = ((param_3 << 0x13) >> 0x1f) << 1;
  }
  if ((param_3 & 4) == 0) {
    FUN_0c2db630(iVar18);
    return 0;
  }
  if (*(int *)(iVar18 + 4) == 0) {
    return 6;
  }
  iVar14 = *(int *)(*(int *)(*(int *)(iVar18 + 4) + 0x60) + 4);
  iVar11 = *(int *)(iVar18 + 4);
  if (*(int *)(*(int *)(iVar18 + 0x9c) + 0x28) << 0xb < 0) {
    uVar8 = *(uint *)(iVar18 + 0xc);
    uStack_2c = 0;
    if (((iVar11 == 0) || (*(uint *)(iVar11 + 0x10) <= uVar8)) ||
       ((-1 < *(int *)(iVar11 + 8) << 0x1c ||
        ((pcVar21 = *(code **)(*(int *)(iVar11 + 0x21c) + 0x84), pcVar21 == (code *)0x0 ||
         (iVar7 = (*pcVar21)(iVar11,uVar8,&iStack_3c,&iStack_38,&puStack_34), iVar7 == 0))))))
    goto LAB_0c2dd462;
    iVar7 = FUN_0c2db9c0(iVar11,0);
    if (iVar7 == 0) {
      iVar7 = *(int *)(iVar11 + 0x21c);
      do {
        iVar9 = FUN_0c2dcf28(iVar11,iStack_3c,
                             *(uint *)(*(int *)(iVar18 + 0x9c) + 0x28) & 0xffefffff | 4);
        if ((iVar9 != 0) ||
           (iVar9 = (**(code **)(iVar7 + 0x98))
                              (iVar11,iStack_38,iVar18,*(undefined4 *)(iVar11 + 0x54)), iVar9 != 0))
        {
          iVar11 = *(int *)(iVar11 + 0x54);
          if (iVar11 == 0) goto LAB_0c2dd4f4;
          iVar10 = *(int *)(iVar11 + 4);
          iVar22 = *(int *)(*(int *)(iVar10 + 0x60) + 8);
          iVar7 = *(int *)(iVar10 + 0x54);
          if (iVar7 == 0) goto LAB_0c2dd4f4;
          goto LAB_0c2dd5e6;
        }
      } while ((((uVar8 < *(uint *)(iVar11 + 0x10)) && (*(int *)(iVar11 + 8) << 0x1c < 0)) &&
               (pcVar21 = *(code **)(*(int *)(iVar11 + 0x21c) + 0x84), pcVar21 != (code *)0x0)) &&
              (iVar10 = (*pcVar21)(iVar11,uVar8,&iStack_3c,&iStack_38,&puStack_34), iVar10 != 0));
      *(undefined4 *)(iVar18 + 0x48) = 0x62697473;
      iVar11 = *(int *)(iVar11 + 0x54);
      if (iVar11 == 0) {
        return 0;
      }
      iVar10 = *(int *)(iVar11 + 4);
      iVar22 = *(int *)(*(int *)(iVar10 + 0x60) + 8);
      iVar7 = *(int *)(iVar10 + 0x54);
      if (iVar7 == 0) {
        return 0;
      }
LAB_0c2dd5e6:
      if (iVar7 == iVar11) {
        *(undefined4 *)(iVar10 + 0x54) = *(undefined4 *)(iVar11 + 8);
      }
      else {
        do {
          iVar10 = iVar7;
          iVar7 = *(int *)(iVar10 + 8);
          if (iVar7 == 0) goto joined_r0x0c2dd5fe;
        } while (iVar7 != iVar11);
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar11 + 8);
      }
      if (*(code **)(iVar11 + 0x14) != (code *)0x0) {
        (**(code **)(iVar11 + 0x14))(iVar11);
      }
      FUN_0c2db0a0(iVar11);
      (**(code **)(iVar22 + 8))(iVar22,iVar11);
joined_r0x0c2dd5fe:
      if (iVar9 == 0) {
        return 0;
      }
    }
LAB_0c2dd4f4:
    *(undefined4 *)(iVar18 + 0x48) = 0x6f75746c;
  }
  else {
LAB_0c2dd462:
    if (*(int *)(iVar18 + 0x48) != 0x6f75746c) {
      if (iVar14 == 0) {
        return 7;
      }
      iVar11 = *(int *)(iVar14 + 0x94);
      while( true ) {
        if (iVar11 == 0) {
          return 7;
        }
        iVar7 = *(int *)(iVar11 + 8);
        if (*(int *)(iVar18 + 0x48) == *(int *)(iVar7 + 0x10)) break;
        iVar11 = *(int *)(iVar11 + 4);
      }
      goto LAB_0c2dd484;
    }
  }
  iVar7 = *(int *)(iVar14 + 0x9c);
  iVar11 = *(int *)(iVar14 + 0x94);
  if (iVar7 == 0) {
    return 7;
  }
LAB_0c2dd484:
  while( true ) {
    uVar8 = (**(code **)(iVar7 + 0x3c))(iVar7,iVar18,uVar5,0);
    if (uVar8 == 0) {
      return 0;
    }
    if ((uVar8 & 0xff) != 0x13) break;
    if (iVar14 == 0) {
      return uVar8;
    }
    iVar7 = *(int *)(iVar14 + 0x94);
    if (iVar11 != 0) {
      iVar7 = *(int *)(iVar11 + 4);
    }
    while( true ) {
      iVar11 = iVar7;
      if (iVar11 == 0) {
        return uVar8;
      }
      iVar7 = *(int *)(iVar11 + 8);
      if (*(int *)(iVar18 + 0x48) == *(int *)(iVar7 + 0x10)) break;
      iVar7 = *(int *)(iVar11 + 4);
    }
  }
  return uVar8;
}


