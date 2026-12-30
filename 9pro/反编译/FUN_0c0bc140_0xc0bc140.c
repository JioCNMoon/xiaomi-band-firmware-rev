// FUN_0c0bc140 @ 0xc0bc140  (thumb)

uint FUN_0c0bc140(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  code *pcVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 auStack_3c [2];
  undefined4 uStack_34;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x58) == 0)) ||
     (iVar12 = *(int *)(param_1 + 0x54), iVar12 == 0)) {
    return 0x23;
  }
  FUN_0c0b6ae4(iVar12);
  func_0x0c4349c0(iVar12 + 0x18,0,0x20);
  iVar7 = iVar12 + 0x6c;
  func_0x0c4349c0(iVar7,0,0x14);
  *(undefined4 *)(iVar12 + 0x4c) = 0;
  *(undefined4 *)(iVar12 + 0x50) = 0;
  *(undefined4 *)(iVar12 + 100) = 0;
  *(undefined4 *)(iVar12 + 0x68) = 0;
  *(undefined4 *)(iVar12 + 0x80) = 0;
  *(undefined4 *)(iVar12 + 0x84) = 0;
  *(undefined4 *)(iVar12 + 0x88) = 0;
  *(undefined4 *)(iVar12 + 0x8c) = 0;
  *(undefined4 *)(iVar12 + 0x38) = 0;
  *(undefined4 *)(iVar12 + 0x3c) = 0;
  *(undefined4 *)(iVar12 + 0x90) = 0;
  *(undefined4 *)(iVar12 + 0x94) = 0;
  *(undefined4 *)(iVar12 + 0x54) = 0;
  *(undefined1 *)(iVar12 + 0x5e) = 0;
  *(undefined4 *)(iVar12 + 0x98) = 0;
  *(undefined4 *)(iVar12 + 0x48) = 0;
  puVar16 = *(undefined4 **)(param_1 + 0x60);
  bVar19 = (int)(param_3 << 0x15) < 0;
  if (bVar19) {
    param_3 = param_3 | 0x800;
  }
  if (bVar19) {
    param_3 = param_3 | 1;
  }
  piVar13 = *(int **)(puVar16[1] + 0xa0);
  if ((int)(param_3 << 0x1f) < 0) {
    param_3 = param_3 & 0xfffffffb | 10;
  }
  if ((int)(param_3 << 9) < 0) {
    param_3 = param_3 & 0xfffffffb;
  }
  if (((piVar13 == (int *)0x0) || ((param_3 & 0x8002) != 0)) ||
     ((*(uint *)(param_1 + 8) & 0x2001) != 1)) goto LAB_0c0bc20e;
  if ((int)(param_3 << 0x14) < 0) {
LAB_0c0bc256:
    if ((-1 < (int)(param_3 << 0x1a)) && (*(int *)*puVar16 << 0x15 < 0)) {
      pcVar14 = (code *)((int *)*puVar16)[8];
      if (pcVar14 == (code *)0x0) {
        uVar10 = 0;
      }
      else {
        uVar10 = (*pcVar14)(puVar16,0x2c63622d);
      }
      iVar8 = FUN_0c06683a(uVar10,0x2c636239);
      if (((((iVar8 != 0) && (puVar16[7] == 1)) || ((param_3 << 0xc) >> 0x1c != 1)) ||
          (*(int *)*puVar16 << 0x14 < 0)) &&
         (((-1 < *(int *)(param_1 + 8) << 0x1c || (*(int *)(param_1 + 0x2f8) == 0)) ||
          ((*(short *)(param_1 + 0x11e) != 0 ||
           ((*(int *)(param_1 + 0x2ac) != 0 || (*(int *)(param_1 + 0x2b4) != 0))))))))
      goto LAB_0c0bc20e;
    }
    if ((((*(int *)(param_1 + 8) << 0x1e < 0) && (-1 < (int)(param_3 << 0x1c))) &&
        (iVar8 = (**(code **)(puVar16[3] + 0x48))
                           (iVar12,*(undefined4 *)(param_1 + 0x58),param_2,param_3 | 0x4000),
        iVar8 == 0)) && (iVar8 = *(int *)(iVar12 + 0x48), iVar8 == 0x62697473)) goto LAB_0c0bc50c;
    iVar3 = *(int *)(param_1 + 0x80);
    uVar10 = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x18) = 0;
    iVar8 = *(int *)(param_1 + 0x58);
    uVar1 = (**(code **)(*(int *)(*piVar13 + 0x14) + 0xc))(piVar13,iVar12,iVar8,param_2,param_3);
    *(undefined4 *)(iVar3 + 0x18) = uVar10;
  }
  else {
    iVar8 = **(int **)(param_1 + 0x80);
    if ((*(int **)(param_1 + 0x80))[2] == 0) {
      if (iVar8 != 0) goto LAB_0c0bc256;
    }
    else if (iVar8 == 0) goto LAB_0c0bc256;
LAB_0c0bc20e:
    uVar1 = (**(code **)(puVar16[3] + 0x48))(iVar12,*(undefined4 *)(param_1 + 0x58),param_2,param_3)
    ;
    if (uVar1 != 0) {
      return uVar1;
    }
    iVar8 = *(int *)(iVar12 + 0x48);
    if (iVar8 == 0x6f75746c) {
      iVar9 = (int)*(short *)(iVar12 + 0x6e);
      iVar3 = (int)*(short *)(iVar12 + 0x6c);
      if (iVar9 == 0) {
        if (iVar3 != 0) {
          return 6;
        }
      }
      else {
        if (iVar9 < 1) {
          return 6;
        }
        if (iVar3 < 1) {
          return 6;
        }
        iVar2 = 0;
        iVar5 = -1;
        do {
          iVar8 = (int)*(short *)(*(int *)(iVar12 + 0x78) + iVar2 * 2);
          if (iVar8 <= iVar5) {
            return 6;
          }
          if (iVar9 <= iVar8) {
            return 6;
          }
          iVar2 = iVar2 + 1;
          iVar5 = iVar8;
        } while (iVar2 < iVar3);
        if (iVar8 != iVar9 + -1) {
          return 6;
        }
      }
      if ((param_3 & 2) == 0) {
        iVar8 = *(int *)(iVar12 + 0x24);
        uVar1 = *(uint *)(iVar12 + 0x2c);
        uVar4 = *(uint *)(iVar12 + 0x30);
        uVar11 = *(uint *)(iVar12 + 0x20);
        uVar15 = uVar1 & 0xffffffc0;
        uVar18 = uVar4 & 0xffffffc0;
        uVar17 = uVar11 & 0xffffffc0;
        uVar6 = iVar8 + 0x3fU & 0xffffffc0;
        if ((param_3 & 0x10) == 0) {
          *(uint *)(iVar12 + 0x20) = uVar17;
          *(uint *)(iVar12 + 0x24) = uVar6;
          *(uint *)(iVar12 + 0x2c) = uVar15;
          *(uint *)(iVar12 + 0x30) = uVar18;
          iVar3 = (uVar11 + *(int *)(iVar12 + 0x18) + 0x3f & 0xffffffc0) - uVar17;
          iVar8 = uVar6 - (iVar8 - *(int *)(iVar12 + 0x1c) & 0xffffffc0U);
        }
        else {
          *(uint *)(iVar12 + 0x20) = uVar17;
          *(uint *)(iVar12 + 0x24) = uVar6;
          *(uint *)(iVar12 + 0x2c) = uVar15;
          *(uint *)(iVar12 + 0x30) = uVar18;
          iVar3 = (uVar1 + *(int *)(iVar12 + 0x18) + 0x3f & 0xffffffc0) - uVar15;
          iVar8 = (uVar4 + *(int *)(iVar12 + 0x1c) + 0x3f & 0xffffffc0) - uVar18;
        }
        *(int *)(iVar12 + 0x18) = iVar3;
        *(int *)(iVar12 + 0x1c) = iVar8;
        *(uint *)(iVar12 + 0x28) = *(int *)(iVar12 + 0x28) + 0x20U & 0xffffffc0;
        *(uint *)(iVar12 + 0x34) = *(int *)(iVar12 + 0x34) + 0x20U & 0xffffffc0;
        uVar1 = 0;
        goto LAB_0c0bc292;
      }
    }
LAB_0c0bc50c:
    uVar1 = 0;
  }
LAB_0c0bc292:
  bVar19 = (param_3 & 0x10) != 0;
  if (!bVar19) {
    iVar8 = *(int *)(iVar12 + 0x28);
  }
  uVar10 = 0;
  if (bVar19) {
    *(undefined4 *)(iVar12 + 0x40) = 0;
    uVar10 = *(undefined4 *)(iVar12 + 0x34);
  }
  if (!bVar19) {
    *(int *)(iVar12 + 0x40) = iVar8;
  }
  *(undefined4 *)(iVar12 + 0x44) = uVar10;
  if ((-1 < (int)(param_3 << 0x12)) && (*(int *)(param_1 + 8) << 0x1f < 0)) {
    iVar8 = *(int *)(param_1 + 0x58);
    uVar10 = FUN_0c0b52e8(*(undefined4 *)(iVar12 + 0x38),*(undefined4 *)(iVar8 + 0x10),0x40);
    *(undefined4 *)(iVar12 + 0x38) = uVar10;
    uVar10 = FUN_0c0b52e8(*(undefined4 *)(iVar12 + 0x3c),*(undefined4 *)(iVar8 + 0x14),0x40);
    *(undefined4 *)(iVar12 + 0x3c) = uVar10;
  }
  if ((int)(param_3 << 0x14) < 0) goto LAB_0c0bc320;
  iVar8 = *(int *)(param_1 + 0x80);
  uVar4 = *(uint *)(iVar8 + 0x18);
  if (uVar4 == 0) goto LAB_0c0bc320;
  iVar9 = *(int *)(*(int *)(*(int *)(iVar12 + 4) + 0x60) + 4);
  iVar3 = *(int *)(iVar9 + 0x9c);
  if ((iVar3 == 0) || (*(int *)(iVar3 + 0x10) != *(int *)(iVar12 + 0x48))) {
    uVar20 = FUN_0c0b5b0c(iVar9,*(int *)(iVar12 + 0x48),0);
    iVar3 = (int)uVar20;
    if (iVar3 != 0) goto LAB_0c0bc306;
    if ((int)((ulonglong)uVar20 >> 0x20) == 0x6f75746c) {
      if ((uVar4 & 1) != 0) {
        FUN_0c0b6174(iVar7,iVar8);
      }
      if (*(int *)(iVar8 + 0x18) << 0x1e < 0) {
        FUN_0c0b6140(iVar7,*(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14));
      }
    }
  }
  else {
LAB_0c0bc306:
    uVar1 = (**(code **)(*(int *)(iVar3 + 0xc) + 0x2c))(iVar3,iVar12,iVar8,iVar8 + 0x10);
  }
  FUN_0c0b5134(iVar12 + 0x40,iVar8);
LAB_0c0bc320:
  *(undefined4 *)(iVar12 + 0xc) = param_2;
  *(uint *)(*(int *)(iVar12 + 0x9c) + 0x28) = param_3;
  if (uVar1 != 0) {
    return uVar1;
  }
  if ((int)(param_3 << 0x1f) < 0) {
    return 0;
  }
  if (*(int *)(iVar12 + 0x48) == 0x62697473) {
    return 0;
  }
  if (*(int *)(iVar12 + 0x48) == 0x636f6d70) {
    return 0;
  }
  uVar1 = (param_3 << 0xc) >> 0x1c;
  if ((param_3 & 0xf0000) == 0) {
    uVar1 = ((param_3 << 0x13) >> 0x1f) << 1;
  }
  if ((param_3 & 4) == 0) {
    FUN_0c0b5eec(iVar12,uVar1,0);
    return 0;
  }
  iVar7 = *(int *)(iVar12 + 4);
  if (iVar7 == 0) {
    return 6;
  }
  iVar8 = *(int *)(*(int *)(iVar7 + 0x60) + 4);
  if (*(int *)(*(int *)(iVar12 + 0x9c) + 0x28) << 0xb < 0) {
    uVar4 = *(uint *)(iVar12 + 0xc);
    uStack_34 = 0;
    if ((((uVar4 < *(uint *)(iVar7 + 0x10)) && (*(int *)(iVar7 + 8) << 0x1c < 0)) &&
        (pcVar14 = *(code **)(*(int *)(iVar7 + 0x21c) + 0x84), pcVar14 != (code *)0x0)) &&
       (iVar3 = (*pcVar14)(iVar7,uVar4,&uStack_44,&uStack_40,auStack_3c), iVar3 != 0)) {
      iVar3 = FUN_0c44f7e2(iVar7);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar7 + 0x21c);
        do {
          iVar9 = FUN_0c0bc140(iVar7,uStack_44,
                               *(uint *)(*(int *)(iVar12 + 0x9c) + 0x28) & 0xffefffff | 4);
          if ((iVar9 != 0) ||
             (iVar9 = (**(code **)(iVar3 + 0x98))
                                (iVar7,uStack_40,iVar12,*(undefined4 *)(iVar7 + 0x54)), iVar9 != 0))
          goto LAB_0c0bc434;
        } while (((uVar4 < *(uint *)(iVar7 + 0x10)) &&
                 ((*(int *)(iVar7 + 8) << 0x1c < 0 &&
                  (pcVar14 = *(code **)(*(int *)(iVar7 + 0x21c) + 0x84), pcVar14 != (code *)0x0))))
                && (iVar2 = (*pcVar14)(iVar7,uVar4,&uStack_44,&uStack_40,auStack_3c), iVar2 != 0));
        *(undefined4 *)(iVar12 + 0x48) = 0x62697473;
LAB_0c0bc434:
        FUN_0c0b6bb6(*(undefined4 *)(iVar7 + 0x54));
        if (iVar9 == 0) {
          return 0;
        }
      }
      *(undefined4 *)(iVar12 + 0x48) = 0x6f75746c;
    }
  }
  auStack_3c[0] = 0;
  if (*(int *)(iVar12 + 0x48) == 0x6f75746c) {
    auStack_3c[0] = *(undefined4 *)(iVar8 + 0x94);
    iVar7 = *(int *)(iVar8 + 0x9c);
  }
  else {
    iVar7 = FUN_0c0b5b0c(iVar8,*(int *)(iVar12 + 0x48),auStack_3c);
  }
  uVar4 = 7;
  while( true ) {
    if (iVar7 == 0) {
      return uVar4;
    }
    uVar4 = (**(code **)(iVar7 + 0x3c))(iVar7,iVar12,uVar1,0);
    if (uVar4 == 0) break;
    if ((uVar4 & 0xff) != 0x13) {
      return uVar4;
    }
    iVar7 = FUN_0c0b5b0c(iVar8,*(undefined4 *)(iVar12 + 0x48),auStack_3c);
  }
  return 0;
}


