// FUN_0c257c60 @ 0xc257c60  (thumb)

uint FUN_0c257c60(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
  byte bVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  int *piStack_80;
  uint uStack_7c;
  undefined8 uStack_78;
  ulonglong uStack_70;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int aiStack_48 [6];
  uint uStack_30;
  
  piVar3 = (int *)FUN_0c22c3a8(param_1,&piStack_80,param_3,param_4,0x68);
  if (piVar3 == (int *)0x0) {
    return 0xffffffff;
  }
  iVar10 = *piVar3;
  if (uStack_7c == 3) {
    while( true ) {
      iVar6 = *(int *)(iVar10 + 0x10);
      uVar12 = *(uint *)(iVar6 + ((*(uint *)(iVar6 + 0x18) & param_5) + 1) * -4);
      while( true ) {
        if (uVar12 == 0) {
          bVar14 = *(byte *)(iVar10 + 5);
          if ((bVar14 & 4) == 0) {
            return bVar14 & 4;
          }
          if ((int)((uint)bVar14 << 0x1c) < 0) {
            if (((int)param_5 < 0) &&
               (uStack_30 = param_5 & 0x7fffffff, uStack_30 < *(uint *)(iVar10 + 0x28))) {
              if (param_2 == (uint *)0x0) {
                return 1;
              }
              param_2[4] = 0;
              param_2[5] = 3;
              param_2[6] = 0;
              param_2[7] = 3;
              *param_2 = 7;
              uVar17 = FUN_0c224460(param_1,7,iVar10,0xffffffff);
              *(undefined8 *)(param_2 + 2) = uVar17;
              return 1;
            }
            return 0;
          }
          puVar2 = *(undefined4 **)
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x44) +
                     (uint)*(ushort *)(iVar10 + 6) * 0x18 + 0x14);
          if (puVar2 == (undefined4 *)0x0) {
            return 0;
          }
          pcVar13 = (code *)*puVar2;
          if (pcVar13 == (code *)0x0) {
            return 0;
          }
          uStack_30 = param_5;
          uVar12 = (*pcVar13)(param_1,param_2,iVar10,0xffffffff);
          return uVar12;
        }
        iVar8 = uVar12 + 0x1fffffff;
        iVar15 = iVar6 + 0x30 + iVar8 * 8;
        if (param_5 == *(uint *)(iVar15 + 4)) break;
        uVar12 = *(uint *)(iVar6 + 0x30 + iVar8 * 8) & 0x3ffffff;
      }
      iVar6 = *(int *)(iVar10 + 0x14);
      iVar11 = iVar8 * 8 + iVar6;
      uVar12 = (uint)(*(byte *)(iVar15 + 3) >> 2);
      if (param_2 == (uint *)0x0) {
        if ((uVar12 & 0x30) != 0x20) {
          return 1;
        }
        if (*(int *)(*(int *)(*(int *)(iVar6 + iVar8 * 8) + 0x10) + 4) == 4) {
          FUN_0c22af2c(param_1,param_5);
          return 0xffffffff;
        }
        return 1;
      }
      param_2[4] = 0;
      param_2[5] = 3;
      param_2[6] = 0;
      param_2[7] = 3;
      param_2[2] = 0;
      param_2[3] = 3;
      uVar12 = uVar12 & 7;
      *param_2 = uVar12;
      if (*(byte *)(iVar15 + 3) < 0x40) break;
      bVar14 = *(byte *)(iVar15 + 3) >> 2 & 0x30;
      if (bVar14 == 0x10) {
        *param_2 = uVar12 | 0x10;
        piVar3 = *(int **)(iVar6 + iVar8 * 8);
        if (piVar3 != (int *)0x0) {
          *piVar3 = *piVar3 + 1;
          param_2[4] = (uint)piVar3;
          param_2[5] = 0xffffffff;
        }
        piVar3 = *(int **)(iVar11 + 4);
        if (piVar3 == (int *)0x0) {
          return 1;
        }
        *piVar3 = *piVar3 + 1;
        param_2[6] = (uint)piVar3;
        param_2[7] = 0xffffffff;
        return 1;
      }
      if (bVar14 == 0x20) {
        puVar9 = *(uint **)(*(int *)(iVar6 + iVar8 * 8) + 0x10);
        piVar3 = (int *)*puVar9;
        uVar12 = puVar9[1];
        if (uVar12 == 4) {
          FUN_0c22af2c(param_1,*(undefined4 *)(iVar15 + 4));
          return 0xffffffff;
        }
        goto LAB_0c236f60;
      }
      if (bVar14 != 0x30) {
        return 1;
      }
      uStack_30 = iVar15;
      iVar6 = FUN_0c236e00(param_1,iVar10,param_5);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
    }
    uVar12 = *(uint *)(iVar11 + 4);
    piVar3 = *(int **)(iVar6 + iVar8 * 8);
LAB_0c236f60:
    if (0xfffffff4 < uVar12) {
      *piVar3 = *piVar3 + 1;
    }
    param_2[2] = (uint)piVar3;
    param_2[3] = uVar12;
    return 1;
  }
  uVar16 = FUN_0c232d74(param_1,param_5);
  iVar6 = (int)(uVar16 >> 0x20);
  piVar4 = (int *)uVar16;
  if (iVar6 == 6) {
    if (uStack_7c < 0xfffffff5) {
      return 0xffffffff;
    }
    iVar10 = *piStack_80;
    *piStack_80 = iVar10 + -1;
    if (0 < iVar10 + -1) {
      return 0xffffffff;
    }
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),6,piStack_80,uStack_7c);
    return 0xffffffff;
  }
  uStack_78 = *(undefined8 *)piVar3;
  uStack_70 = uVar16;
  uVar17 = FUN_0c21b9d8(param_1,2,piStack_80,uStack_7c,*(undefined8 *)(piVar3 + 2),0x300000000,2,
                        &uStack_78,2);
  iVar15 = (int)((ulonglong)uVar17 >> 0x20);
  piVar5 = (int *)uVar17;
  iVar8 = iVar15;
  if ((0xfffffff4 < uStack_7c) && (iVar11 = *piStack_80, *piStack_80 = iVar11 + -1, iVar11 + -1 < 1)
     ) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar15,piStack_80,uStack_7c);
    iVar8 = extraout_r1_00;
  }
  if ((0xfffffff4ffffffff < uVar16) && (iVar11 = *piVar4, *piVar4 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar4,iVar6);
    iVar8 = extraout_r1;
  }
  if (iVar15 == 6) {
    return 0xffffffff;
  }
  if ((iVar15 == -1) || (iVar15 == 3)) {
    uVar17 = FUN_0c236ee8(param_1,aiStack_48,iVar10,param_5);
    uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
    iVar6 = (int)uVar17;
    if (iVar6 < 0) {
LAB_0c257e8a:
      FUN_0c214a60(param_1,uVar7,piVar5,iVar15);
      return 0xffffffff;
    }
    if (iVar6 == 0) {
      if (iVar15 == 3) {
        return 0;
      }
    }
    else {
      FUN_0c215384(param_1,aiStack_48);
      if (iVar15 == 3) {
        if ((aiStack_48[0] << 0x1f < 0) && ((int)((uint)*(byte *)(iVar10 + 5) << 0x1f) < 0)) {
          return 0;
        }
        goto LAB_0c257dfa;
      }
    }
    if (piVar3[1] == -1) {
      if (*(short *)(*piVar3 + 6) == 0x29) {
        uVar17 = FUN_0c224910(param_1);
        uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
        uVar12 = (uint)uVar17;
        if ((int)uVar12 < 0) goto LAB_0c257e8a;
      }
      else {
        uVar12 = *(byte *)(*piVar3 + 5) & 1;
      }
      uVar17 = FUN_0c22b130(param_1,&uStack_68,piVar5,iVar15);
    }
    else {
      uVar17 = FUN_0c22b130(param_1,&uStack_68,piVar5,iVar15);
      uVar12 = 0;
    }
    iVar10 = *piVar5;
    *piVar5 = iVar10 + -1;
    if (iVar10 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar17 >> 0x20),piVar5,iVar15);
    }
    uVar1 = uStack_68;
    if ((int)uVar17 < 0) {
      return 0xffffffff;
    }
    if (iVar6 == 0) {
      if ((uVar12 != 0) && ((int)(uStack_68 << 0x1f) < 0)) goto LAB_0c257d86;
    }
    else {
      if ((int)(uStack_68 << 0x1b) < 0) {
        uVar12 = uStack_68 | 0x1d00;
      }
      else {
        uVar12 = uStack_68 | 0x2700;
      }
      iVar10 = FUN_0c210858(aiStack_48[0],uVar12);
      if ((iVar10 != 0) &&
         (((int)(uVar1 << 0x1f) < 0 ||
          ((-1 < aiStack_48[0] << 0x1f && (((uVar1 & 0x12) != 0 || (-1 < aiStack_48[0] << 0x1e))))))
         )) {
LAB_0c257d86:
        if (param_2 == (uint *)0x0) {
          FUN_0c215384(param_1,&uStack_68);
        }
        else {
          *param_2 = uStack_68;
          param_2[1] = uStack_64;
          param_2[2] = uStack_60;
          param_2[3] = uStack_5c;
          param_2[4] = uStack_58;
          param_2[5] = uStack_54;
          param_2[6] = uStack_50;
          param_2[7] = uStack_4c;
        }
        return 1;
      }
    }
    FUN_0c215384(param_1,&uStack_68);
  }
  else {
    FUN_0c214a60(param_1,iVar8,piVar5,iVar15);
  }
LAB_0c257dfa:
  FUN_0c22687c(param_1,0x2cbe2f18);
  return 0xffffffff;
}


