// FUN_0c2625f8 @ 0xc2625f8  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c2625f8(int *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  undefined2 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iStack_b0;
  int iStack_ac;
  uint uStack_a0;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  uint uStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_50;
  int iStack_4c;
  
  iVar10 = param_1[4];
  iVar12 = *param_1;
  if (iVar10 == -0x7d) {
    if (param_1[10] != 0) {
LAB_0c26275a:
      FUN_0c26107c(param_1);
      return 0xffffffff;
    }
    iStack_68 = param_1[0xe];
    iVar10 = FUN_0c212414(&iStack_68,0);
    if (iVar10 == 0x3a) {
      iVar19 = param_1[8];
      if (0xd3 < iVar19) {
        piVar11 = *(int **)(*(int *)(*(int *)(iVar12 + 0x10) + 0x38) + iVar19 * 4);
        *piVar11 = *piVar11 + 1;
      }
      for (piVar11 = *(int **)(param_1[0x10] + 0x130); piVar11 != (int *)0x0;
          piVar11 = (int *)*piVar11) {
        if (iVar19 == piVar11[1]) {
          FUN_0c25ede8(param_1,0x2cbe3678);
          goto LAB_0c26280a;
        }
      }
      iVar10 = FUN_0c25fc14(param_1);
      if (iVar10 != 0) goto LAB_0c26280a;
      if (param_1[4] == 0x3a) {
        iVar4 = FUN_0c25fc14(param_1);
      }
      else {
        iVar4 = FUN_0c25ede8(param_1,0x2cbe32c4,0x3a);
      }
      if (iVar4 != 0) goto LAB_0c26280a;
      iVar10 = param_1[4];
      if (iVar10 + 0x47U < 3) goto LAB_0c262626;
      uVar5 = FUN_0c22d1f4(param_1[0x10]);
      iVar10 = param_1[0x10];
      iStack_68 = *(int *)(iVar10 + 0x130);
      *(int **)(iVar10 + 0x130) = &iStack_68;
      uStack_58 = 0xffffffff00000000;
      uStack_60 = CONCAT44(0xffffffff,uVar5);
      iStack_50 = *(int *)(iVar10 + 0xbc);
      uVar8 = 0;
      if ((-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f)) && ((param_2 & 2) != 0)) {
        uVar8 = 3;
      }
      iStack_64 = iVar19;
      iStack_4c = iVar4;
      iVar10 = FUN_0c2625f8(param_1,uVar8);
      if (iVar10 != 0) goto LAB_0c26280a;
      goto code_r0x0c2628e4;
    }
    iVar10 = param_1[4];
    if (0x3b < iVar10) goto LAB_0c26276c;
    if (iVar10 + 0x52 < 0 == SCARRY4(iVar10,0x52)) {
      iVar19 = 0;
      goto LAB_0c262626;
    }
    if (iVar10 == -0x7d) {
      if (param_1[10] != 0) goto LAB_0c26275a;
      iVar10 = FUN_0c260554(param_1,param_2);
      if (iVar10 != 0) {
        if (iVar10 != 1) {
          return 0xffffffff;
        }
        iVar10 = -0x2d;
        iVar19 = 0;
        goto code_r0x0c262864;
      }
      if (((param_1[4] == -0x7d) && (param_1[8] == 0x87)) && (param_1[9] == 0)) {
        iStack_68 = param_1[0xe];
        iVar10 = FUN_0c212414(&iStack_68,1);
        if (iVar10 == -0x3b) {
          if ((param_2 & 4) == 0) {
            FUN_0c25ede8(param_1,0x2cbe38cc);
            return 0xffffffff;
          }
          iVar19 = 0;
          goto LAB_0c262de8;
        }
      }
    }
LAB_0c262902:
    iVar19 = 0;
LAB_0c262908:
    iVar10 = FUN_0c268408(param_1,1);
    if (iVar10 != 0) goto LAB_0c26280a;
    if (*(int *)(param_1[0x10] + 0xa4) < 0) {
      uVar8 = 0xe;
LAB_0c262d7a:
      FUN_0c210694(param_1,uVar8);
    }
    else {
      FUN_0c210694(param_1,0x59);
      iStack_68 = CONCAT22(iStack_68._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xa4));
      FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_68,2);
    }
    goto LAB_0c262942;
  }
  if (0x3b < iVar10) {
LAB_0c26276c:
    if (iVar10 == 0x7b) {
      iVar10 = FUN_0c26baa0(param_1);
      if (iVar10 != 0) {
        return 0xffffffff;
      }
      return 0;
    }
    goto LAB_0c262902;
  }
  if (iVar10 + 0x52 < 0 != SCARRY4(iVar10,0x52)) goto LAB_0c262902;
  iVar19 = 0;
LAB_0c262626:
  switch(iVar10) {
  case 0x3b:
    iVar10 = FUN_0c25fc14(param_1);
    break;
  case -0x52:
    iVar10 = FUN_0c25fc14(param_1);
    if (iVar10 == 0) {
      FUN_0c22e57c(param_1);
      if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
        FUN_0c211f98(param_1);
      }
      iVar10 = FUN_0c2687cc(param_1);
      if (iVar10 == 0) {
        uVar8 = FUN_0c22d5b0(param_1,0x69);
        bVar15 = ~*(byte *)(param_1[0x10] + 0x6e) & 1;
        iVar10 = FUN_0c2625f8(param_1,bVar15);
        if (iVar10 == 0) {
          uVar5 = uVar8;
          if (param_1[4] == -0x51) {
            uVar5 = FUN_0c22d5b0(param_1,0x6b);
            iVar10 = FUN_0c25fc14(param_1);
            if (iVar10 != 0) goto LAB_0c26280a;
            FUN_0c211f18(param_1,uVar8);
            iVar10 = FUN_0c2625f8(param_1,bVar15);
            if (iVar10 != 0) goto LAB_0c26280a;
          }
          FUN_0c211f18(param_1,uVar5);
          FUN_0c212180(param_1);
          goto LAB_0c2627ba;
        }
      }
    }
    goto LAB_0c26280a;
  default:
    goto LAB_0c262908;
  case -0x50:
    if (*(int *)(param_1[0x10] + 0x20) != 0) {
      FUN_0c25ede8(param_1,0x2cbe3690);
      goto LAB_0c26280a;
    }
    iVar10 = FUN_0c25fc14();
    if (iVar10 != 0) goto LAB_0c26280a;
    if (((param_1[4] == 0x3b) || (param_1[4] == 0x7d)) || (param_1[0xc] != 0)) {
      FUN_0c22da14(param_1,0);
    }
    else {
      iVar10 = FUN_0c268408(param_1,1);
      if (iVar10 != 0) goto LAB_0c26280a;
      FUN_0c22da14(param_1,1);
    }
    goto LAB_0c262942;
  case -0x4f:
    goto LAB_0c26277c;
  case -0x47:
    uVar8 = FUN_0c22d1f4(param_1[0x10]);
    uVar5 = FUN_0c22d1f4(param_1[0x10]);
    uVar6 = FUN_0c22d1f4(param_1[0x10]);
    iVar10 = param_1[0x10];
    iStack_68 = *(int *)(iVar10 + 0x130);
    *(int **)(iVar10 + 0x130) = &iStack_68;
    uStack_58 = 0xffffffff00000000;
    uStack_60 = CONCAT44(uVar8,uVar5);
    iStack_50 = *(int *)(iVar10 + 0xbc);
    iStack_4c = 0;
    iStack_64 = iVar19;
    iVar10 = FUN_0c25fc14(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    FUN_0c211f18(param_1,uVar6);
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c211f98(param_1);
    }
    iVar10 = FUN_0c2625f8(param_1,0);
    if (iVar10 != 0) goto LAB_0c26280a;
    FUN_0c211f18(param_1,uVar8);
    iVar10 = FUN_0c261d8c(param_1,0xffffffba);
    if (((iVar10 != 0) || (iVar10 = FUN_0c2687cc(param_1), iVar10 != 0)) ||
       ((param_1[4] == 0x3b && (iVar10 = FUN_0c25fc14(param_1), iVar10 != 0)))) goto LAB_0c26280a;
    FUN_0c22d8d4(param_1,0x6a,uVar6);
    goto code_r0x0c2628e4;
  case -0x46:
    uVar8 = FUN_0c22d1f4(param_1[0x10]);
    uVar5 = FUN_0c22d1f4(param_1[0x10]);
    iVar10 = param_1[0x10];
    iStack_68 = *(int *)(iVar10 + 0x130);
    *(int **)(iVar10 + 0x130) = &iStack_68;
    uStack_58 = 0xffffffff00000000;
    uStack_60 = CONCAT44(uVar8,uVar5);
    iStack_50 = *(int *)(iVar10 + 0xbc);
    iStack_4c = 0;
    iStack_64 = iVar19;
    iVar10 = FUN_0c25fc14(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c211f98(param_1);
    }
    FUN_0c211f18(param_1,uVar8);
    iVar10 = FUN_0c2687cc(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    FUN_0c22d8d4(param_1,0x69,uVar5);
    iVar10 = FUN_0c2625f8(param_1,0);
    if (iVar10 != 0) goto LAB_0c26280a;
    FUN_0c22d8d4(param_1,0x6b,uVar8);
code_r0x0c2628e4:
    FUN_0c211f18(param_1,uVar5);
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    goto LAB_0c2627ba;
  case -0x45:
    iVar10 = FUN_0c25fc14(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c211f98(param_1);
    }
    uStack_80 = 0;
    bVar1 = false;
    if (param_1[4] == 0x28) {
      FUN_0c260a24(param_1,&uStack_80);
    }
    else if (param_1[4] == -0x26) {
      if (-1 < (int)((uint)*(byte *)(param_1[0x10] + 0x6c) << 0x1e)) {
        FUN_0c25ede8(param_1,0x2cbe3714);
        goto LAB_0c26280a;
      }
      iVar10 = FUN_0c25fc14();
      if (iVar10 != 0) goto LAB_0c26280a;
      bVar1 = true;
    }
    iVar10 = FUN_0c261d8c(param_1,0x28);
    if (iVar10 != 0) goto LAB_0c26280a;
    puVar17 = (undefined4 *)param_1[0x10];
    iVar10 = puVar17[0x2f];
    if ((uStack_80 & 1) == 0) {
      iVar4 = puVar17[0x4b];
      iVar23 = *param_1;
      iVar20 = iVar4 + 1;
      if ((int)puVar17[0x4a] < iVar20) {
        iVar4 = FUN_0c22cbf0(*puVar17,puVar17 + 0x49,0x14,puVar17 + 0x4a,iVar20);
        if (iVar4 == 0) {
          iVar4 = puVar17[0x4b];
          iVar20 = iVar4 + 1;
          goto code_r0x0c262b30;
        }
        iVar4 = -1;
      }
      else {
code_r0x0c262b30:
        puVar17[0x4b] = iVar20;
        iVar20 = puVar17[0x49] + iVar4 * 0x14;
        *(undefined4 *)(puVar17[0x49] + iVar4 * 0x14) = 0;
        *(undefined4 *)(iVar20 + 4) = 0xffffffff;
        *(undefined4 *)(iVar20 + 8) = 0xffffffff;
        *(undefined4 *)(iVar20 + 0x10) = 0;
        *(undefined4 *)(iVar20 + 0xc) = 0xffffffff;
      }
      puVar21 = (undefined4 *)param_1[0x10];
      iStack_98 = puVar21[0x4b];
      iVar20 = iStack_98 + 1;
      if ((int)puVar21[0x4a] < iVar20) {
        iVar20 = FUN_0c22cbf0(*puVar21,puVar21 + 0x49,0x14,puVar21 + 0x4a,iVar20);
        if (iVar20 == 0) {
          iStack_98 = puVar21[0x4b];
          iVar20 = iStack_98 + 1;
          goto code_r0x0c262b6e;
        }
        iStack_98 = -1;
      }
      else {
code_r0x0c262b6e:
        puVar21[0x4b] = iVar20;
        iVar20 = puVar21[0x49] + iStack_98 * 0x14;
        *(undefined4 *)(puVar21[0x49] + iStack_98 * 0x14) = 0;
        *(undefined4 *)(iVar20 + 4) = 0xffffffff;
        *(undefined4 *)(iVar20 + 8) = 0xffffffff;
        *(undefined4 *)(iVar20 + 0x10) = 0;
        *(undefined4 *)(iVar20 + 0xc) = 0xffffffff;
      }
      puVar21 = (undefined4 *)param_1[0x10];
      iStack_94 = puVar21[0x4b];
      iVar20 = iStack_94 + 1;
      if ((int)puVar21[0x4a] < iVar20) {
        iVar20 = FUN_0c22cbf0(*puVar21,puVar21 + 0x49,0x14,puVar21 + 0x4a,iVar20);
        if (iVar20 == 0) {
          iStack_94 = puVar21[0x4b];
          iVar20 = iStack_94 + 1;
          goto code_r0x0c262bae;
        }
        iStack_94 = -1;
      }
      else {
code_r0x0c262bae:
        puVar21[0x4b] = iVar20;
        iVar20 = puVar21[0x49] + iStack_94 * 0x14;
        *(undefined4 *)(puVar21[0x49] + iStack_94 * 0x14) = 0;
        *(undefined4 *)(iVar20 + 4) = 0xffffffff;
        *(undefined4 *)(iVar20 + 8) = 0xffffffff;
        *(undefined4 *)(iVar20 + 0x10) = 0;
        *(undefined4 *)(iVar20 + 0xc) = 0xffffffff;
      }
      puVar21 = (undefined4 *)param_1[0x10];
      iStack_90 = puVar21[0x4b];
      iVar20 = iStack_90 + 1;
      if ((int)puVar21[0x4a] < iVar20) {
        iVar20 = FUN_0c22cbf0(*puVar21,puVar21 + 0x49,0x14,puVar21 + 0x4a,iVar20);
        if (iVar20 == 0) {
          iStack_90 = puVar21[0x4b];
          iVar20 = iStack_90 + 1;
          goto code_r0x0c262bee;
        }
        iStack_90 = -1;
      }
      else {
code_r0x0c262bee:
        puVar21[0x4b] = iVar20;
        iVar20 = puVar21[0x49] + iStack_90 * 0x14;
        *(undefined4 *)(puVar21[0x49] + iStack_90 * 0x14) = 0;
        *(undefined4 *)(iVar20 + 4) = 0xffffffff;
        *(undefined4 *)(iVar20 + 8) = 0xffffffff;
        *(undefined4 *)(iVar20 + 0x10) = 0;
        *(undefined4 *)(iVar20 + 0xc) = 0xffffffff;
      }
      FUN_0c22e57c(param_1);
      iStack_68 = *(int *)(param_1[0x10] + 0x130);
      *(int **)(param_1[0x10] + 0x130) = &iStack_68;
      uStack_60 = CONCAT44(iVar4,iStack_94);
      uStack_58 = 0xffffffff00000001;
      iStack_4c = 0;
      iStack_64 = iVar19;
      iStack_50 = iVar10;
      uVar8 = FUN_0c22d5b0(param_1,0x6b);
      iVar20 = *(int *)(param_1[0x10] + 0x104);
      FUN_0c211f18(param_1,iStack_90);
      uStack_a0 = param_1[4];
      if (uStack_a0 != 0xffffff83) {
        if (uStack_a0 != 0xffffffb1) {
          if (uStack_a0 == 0xffffffd3) goto code_r0x0c263f96;
          uVar24 = uStack_a0;
          if (uStack_a0 != 0xffffffcb) {
code_r0x0c264204:
            if (((uVar24 & 0xffffffdf) != 0x5b) ||
               ((iVar14 = FUN_0c260a24(param_1,&uStack_70,0), iVar14 != -0x49 && (iVar14 != -0x25)))
               ) goto code_r0x0c2638b8;
            iVar14 = FUN_0c268c30(param_1,0,0,1,uStack_70 & 2,1);
            if (iVar14 < 0) goto LAB_0c26280a;
            goto code_r0x0c263904;
          }
        }
code_r0x0c262c82:
        iVar14 = FUN_0c25fc14(param_1);
        if (iVar14 != 0) goto LAB_0c26280a;
        if (param_1[4] == 0xffffff83) {
          if (param_1[10] == 0) {
            iStack_b0 = param_1[8];
            iStack_7c = iStack_b0;
            if (iStack_b0 < 0xd4) {
              iVar14 = FUN_0c25fc14(param_1);
              if ((iVar14 != 0) || (iVar14 = FUN_0c261740(param_1,iStack_b0,uStack_a0), iVar14 != 0)
                 ) goto LAB_0c26280a;
            }
            else {
              FUN_0c21111c(*(undefined4 *)(iVar23 + 0x10),iStack_b0);
              iVar14 = FUN_0c25fc14(param_1);
              if (iVar14 != 0) {
                FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),iStack_b0);
                goto LAB_0c26280a;
              }
              iVar14 = FUN_0c261740(param_1,iStack_b0,uStack_a0);
              if (iVar14 != 0) {
                FUN_0c212368(*(undefined4 *)(*param_1 + 0x10),iStack_b0);
                goto LAB_0c26280a;
              }
            }
            if (uStack_a0 == 0xffffffcb) {
              uVar5 = 0xbb;
            }
            else if (uStack_a0 == 0xffffffd3) {
              uVar5 = 0xbb;
            }
            else {
              uVar5 = 0xb7;
            }
            FUN_0c210694(param_1,uVar5);
            FUN_0c211dbc(param_1,iStack_b0);
            uStack_6c = CONCAT22(uStack_6c._2_2_,(short)puVar17[0x2f]);
            FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
            FUN_0c22d8d4(param_1,0x6b,iStack_98);
            iStack_ac = *(int *)(param_1[0x10] + 0x104);
            FUN_0c211f18(param_1,uVar8);
            bVar3 = false;
            if (param_1[4] == 0x3d) goto code_r0x0c263d6a;
            bVar3 = false;
            bVar2 = false;
            goto code_r0x0c263e74;
          }
        }
        else if ((param_1[4] & 0xffffffdfU) == 0x5b) {
          iVar14 = FUN_0c268c30(param_1,uStack_a0,0,1,0xffffffff,0);
          if (iVar14 < 0) goto LAB_0c26280a;
          bVar3 = true;
          goto code_r0x0c26390a;
        }
        iVar10 = FUN_0c25ede8(param_1,0x2cbe3748);
        break;
      }
      if ((param_1[8] == 0x29) && (param_1[9] == 0)) {
        iVar18 = param_1[5];
        iVar22 = param_1[6];
        iVar13 = param_1[1];
        iVar9 = param_1[0xc];
        iVar14 = FUN_0c25fc14(param_1);
        if (iVar14 != 0) {
          param_1[5] = iVar13;
          param_1[2] = iVar18;
          param_1[0xe] = iVar22;
          param_1[0xc] = iVar9;
          FUN_0c25fc14(param_1);
          goto LAB_0c26280a;
        }
        uVar24 = param_1[4];
        if ((uVar24 & 0xffffffdf) == 0x5b) {
code_r0x0c264176:
          param_1[5] = iVar13;
          param_1[2] = iVar18;
          param_1[0xe] = iVar22;
          param_1[0xc] = iVar9;
          iVar14 = FUN_0c25fc14(param_1);
          if (iVar14 != 0) goto LAB_0c26280a;
        }
        else {
          if (uVar24 == 0xffffff83) {
            if (param_1[10] == 0) goto code_r0x0c264176;
          }
          else if ((uVar24 == 0xffffffd3) || (uVar24 == 0xffffffd9)) goto code_r0x0c264176;
          param_1[5] = iVar13;
          param_1[2] = iVar18;
          param_1[0xe] = iVar22;
          param_1[0xc] = iVar9;
          iVar14 = FUN_0c25fc14(param_1);
          if (iVar14 != 0) goto LAB_0c26280a;
          if (uVar24 != 0xffffffda) {
            uVar24 = param_1[4];
            goto code_r0x0c264204;
          }
        }
code_r0x0c263f96:
        uStack_a0 = 0xffffffd3;
        goto code_r0x0c262c82;
      }
code_r0x0c2638b8:
      iVar14 = FUN_0c2656b4(param_1,2);
      if ((iVar14 != 0) ||
         (iVar14 = FUN_0c260d44(param_1,&uStack_78,&uStack_74,&iStack_7c,&uStack_6c,0,0,0xffffffbb),
         iVar14 != 0)) goto LAB_0c26280a;
      FUN_0c213104(param_1,uStack_78,uStack_74,iStack_7c,uStack_6c,4,0);
code_r0x0c263904:
      bVar3 = false;
code_r0x0c26390a:
      iStack_7c = 0;
      FUN_0c22d8d4(param_1,0x6b,iStack_98);
      iStack_ac = *(int *)(param_1[0x10] + 0x104);
      FUN_0c211f18(param_1,uVar8);
      iVar14 = param_1[4];
      if (iVar14 == 0x3d) {
        iStack_b0 = 0;
code_r0x0c263d6a:
        iVar14 = FUN_0c25fc14(param_1);
        if ((iVar14 != 0) || (iVar14 = FUN_0c267b24(param_1,0), iVar14 != 0)) {
          if (0xd3 < iStack_b0) {
            FUN_0c212368(*(undefined4 *)(iVar23 + 0x10),iStack_b0);
          }
          goto LAB_0c26280a;
        }
        if (iStack_b0 != 0) {
          FUN_0c210694(param_1,0xb7);
          FUN_0c211dbc(param_1,iStack_b0);
          uStack_6c = CONCAT22(uStack_6c._2_2_,(short)puVar17[0x2f]);
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
          bVar2 = true;
code_r0x0c263e74:
          if (0xd3 < iStack_b0) {
            FUN_0c212368(*(undefined4 *)(iVar23 + 0x10),iStack_b0);
          }
          iVar14 = param_1[4];
          goto code_r0x0c26392e;
        }
        if (param_1[4] != -0x7d) {
          if (param_1[4] == -0x49) {
            if (!bVar1) goto code_r0x0c263da0;
            goto code_r0x0c2640ce;
          }
          goto code_r0x0c263cf6;
        }
        bVar2 = true;
code_r0x0c263d1e:
        if ((param_1[8] != 0x45) || (param_1[9] != 0)) {
code_r0x0c263cf6:
          iVar10 = FUN_0c25ede8(param_1,0x2cbe37d4);
          break;
        }
        bVar3 = true;
        iStack_4c = 1;
        uStack_58 = CONCAT44(uStack_58._4_4_,(int)uStack_58 + 2);
        if (bVar2) {
          uVar8 = 0x2cbf8d04;
code_r0x0c263db8:
          iVar10 = FUN_0c25ede8(param_1,0x2cbe378c,uVar8);
          break;
        }
        iVar23 = FUN_0c25fc14(param_1);
        if ((iVar23 != 0) || (iVar23 = FUN_0c267b24(param_1,1), iVar23 != 0)) goto LAB_0c26280a;
        iVar23 = param_1[0x10];
        iVar14 = *(int *)(iVar23 + 0xbc);
        if (iVar10 < iVar14) {
code_r0x0c263974:
          do {
            iVar22 = iVar23 + 0x100;
            if (*(int *)(iVar23 + 0x11c) != param_1[1]) {
              FUN_0c276e3c(iVar22,0xc0);
              uStack_6c = param_1[1];
              FUN_0c276d7c(iVar22,&uStack_6c,4);
              *(int *)(iVar23 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar23 + 0x118) = *(undefined4 *)(iVar23 + 0x104);
            FUN_0c276e3c(iVar22,0xb3);
            uStack_6c = CONCAT22(uStack_6c._2_2_,(short)iVar14);
            FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
            iVar23 = param_1[0x10];
            iVar14 = *(int *)(*(int *)(iVar23 + 0xcc) + iVar14 * 8);
          } while (iVar10 < iVar14);
          if (!bVar3) goto code_r0x0c26409a;
        }
        if (bVar1) {
          FUN_0c210694(param_1,0x7e);
        }
        else {
          FUN_0c210694(param_1,0x7d);
        }
        bVar3 = true;
      }
      else {
        bVar2 = false;
code_r0x0c26392e:
        if (iVar14 == -0x7d) goto code_r0x0c263d1e;
        if (iVar14 != -0x49) goto code_r0x0c263cf6;
        if (bVar1) {
code_r0x0c2640ce:
          iVar10 = FUN_0c25ede8(param_1,0x2cbe3760);
          break;
        }
        if (bVar2) {
code_r0x0c263da0:
          if (((uStack_a0 == 0xffffffb1) &&
              (-1 < (int)((uint)*(byte *)((int)puVar17 + 0x6e) << 0x1f))) && (!bVar3))
          goto code_r0x0c26394a;
          uVar8 = 0x2ccce8e8;
          goto code_r0x0c263db8;
        }
code_r0x0c26394a:
        iVar23 = FUN_0c25fc14(param_1);
        if ((iVar23 != 0) || (iVar23 = FUN_0c268408(param_1,1), iVar23 != 0)) goto LAB_0c26280a;
        iVar23 = param_1[0x10];
        iVar14 = *(int *)(iVar23 + 0xbc);
        bVar3 = false;
        if (iVar10 < iVar14) goto code_r0x0c263974;
code_r0x0c26409a:
        FUN_0c210694(param_1,0x7c);
        bVar3 = false;
      }
      FUN_0c22d8d4(param_1,0x6b,iVar4);
      if (param_1[4] == 0x29) {
        iVar23 = FUN_0c25fc14(param_1);
      }
      else {
        iVar23 = FUN_0c25ede8(param_1,0x2cbe32c4,0x29);
      }
      if (iVar23 != 0) goto LAB_0c26280a;
      iVar23 = param_1[0x10];
      iVar14 = iStack_ac - iVar20;
      iVar22 = *(int *)(iVar23 + 0x104);
      FUN_0c276d3c(iVar23 + 0x100,iVar22 + iVar14);
      FUN_0c276d7c(iVar23 + 0x100,*(int *)(iVar23 + 0x100) + iVar20,iVar14);
      func_0x0c596e18(*(int *)(iVar23 + 0x100) + iVar20,0xb1,iVar14);
      *(int *)(param_1[0x10] + 0x118) = *(int *)(iVar23 + 0x104) + -5;
      iVar14 = param_1[0x10];
      iVar13 = *(int *)(iVar14 + 300);
      iVar23 = iVar4;
      if (iVar4 < iVar13) {
        do {
          iVar9 = *(int *)(iVar14 + 0x124) + iVar23 * 0x14;
          iVar18 = *(int *)(iVar9 + 4);
          iVar23 = iVar23 + 1;
          if ((iVar20 <= iVar18) && (iVar18 < iStack_ac)) {
            *(int *)(iVar9 + 4) = iVar18 + (iVar22 - iVar20);
            iVar14 = param_1[0x10];
            iVar13 = *(int *)(iVar14 + 300);
          }
        } while (iVar23 < iVar13);
      }
      FUN_0c211f18(param_1,iStack_98);
      iVar23 = FUN_0c2625f8(param_1,0);
      if (iVar23 != 0) goto LAB_0c26280a;
      iVar20 = param_1[0x10];
      iVar23 = *(int *)(iVar20 + 0xbc);
      if (iVar10 < iVar23) {
        do {
          iVar14 = iVar20 + 0x100;
          if (*(int *)(iVar20 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar14,0xc0);
            uStack_6c = param_1[1];
            FUN_0c276d7c(iVar14,&uStack_6c,4);
            *(int *)(iVar20 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar20 + 0x118) = *(undefined4 *)(iVar20 + 0x104);
          FUN_0c276e3c(iVar14,0xb3);
          uStack_6c = CONCAT22(uStack_6c._2_2_,(short)iVar23);
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
          iVar20 = param_1[0x10];
          iVar23 = *(int *)(*(int *)(iVar20 + 0xcc) + iVar23 * 8);
        } while (iVar10 < iVar23);
      }
      FUN_0c211f18(param_1,iVar4);
      if (bVar3) {
        if (bVar1) {
          FUN_0c210694(param_1,0x14);
          FUN_0c210694(param_1,0xe);
          FUN_0c210694(param_1,0x24);
          uStack_6c = uStack_6c & 0xffff0000;
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
          FUN_0c210694(param_1,0x8b);
          FUN_0c210694(param_1,0x82);
        }
        else {
          FUN_0c210694(param_1,0x80);
          FUN_0c276e3c(param_1[0x10] + 0x100,0);
        }
      }
      else {
        FUN_0c210694(param_1,0x7f);
      }
      FUN_0c22d8d4(param_1,0x69,iStack_90);
      iVar4 = param_1[0x10];
      iVar10 = iVar4 + 0x100;
      if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
        FUN_0c276e3c(iVar10,0xc0);
        uStack_6c = param_1[1];
        FUN_0c276d7c(iVar10,&uStack_6c,4);
        *(int *)(iVar4 + 0x11c) = param_1[1];
      }
      *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
      FUN_0c276e3c(iVar10,0xe);
      FUN_0c211f18(param_1,iStack_94);
      if (!bVar3) goto code_r0x0c263be6;
      FUN_0c210694(param_1,0x83);
    }
    else {
      FUN_0c22e57c(param_1);
      iVar4 = param_1[4];
      if (iVar4 != 0x3b) {
        iVar23 = FUN_0c260554(param_1,4);
        if (iVar23 == 0) {
          if (((iVar4 == -0x4f) || (iVar4 == -0x2d)) || (iVar4 == -0x35)) goto code_r0x0c263330;
          iVar4 = FUN_0c268408(param_1,0);
          if (iVar4 != 0) goto LAB_0c26280a;
          FUN_0c210694(param_1,0xe);
        }
        else {
          if (iVar23 != 1) goto LAB_0c26280a;
          iVar4 = -0x2d;
code_r0x0c263330:
          iVar23 = FUN_0c25fc14(param_1);
          if ((iVar23 != 0) || (iVar4 = FUN_0c269ac4(param_1,0,iVar4,0), iVar4 != 0))
          goto LAB_0c26280a;
        }
        iVar4 = param_1[0x10];
        iVar23 = *(int *)(iVar4 + 0xbc);
        if (iVar10 < iVar23) {
          do {
            iVar20 = iVar4 + 0x100;
            if (*(int *)(iVar4 + 0x11c) != param_1[1]) {
              FUN_0c276e3c(iVar20,0xc0);
              iStack_68 = param_1[1];
              FUN_0c276d7c(iVar20,&iStack_68,4);
              *(int *)(iVar4 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar4 + 0x118) = *(undefined4 *)(iVar4 + 0x104);
            FUN_0c276e3c(iVar20,0xb3);
            iStack_68 = CONCAT22(iStack_68._2_2_,(short)iVar23);
            FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_68,2);
            iVar4 = param_1[0x10];
            iVar23 = *(int *)(*(int *)(iVar4 + 0xcc) + iVar23 * 8);
          } while (iVar10 < iVar23);
        }
      }
      iVar4 = FUN_0c261d8c(param_1,0x3b);
      if (iVar4 != 0) goto LAB_0c26280a;
      iVar20 = FUN_0c22d1f4(param_1[0x10]);
      iVar23 = FUN_0c22d1f4(param_1[0x10]);
      iVar14 = FUN_0c22d1f4(param_1[0x10]);
      uVar8 = FUN_0c22d1f4(param_1[0x10]);
      iVar22 = param_1[0x10];
      iStack_68 = *(int *)(iVar22 + 0x130);
      *(int **)(iVar22 + 0x130) = &iStack_68;
      uStack_58 = 0xffffffff00000000;
      uStack_60 = CONCAT44(iVar23,uVar8);
      iStack_50 = *(int *)(iVar22 + 0xbc);
      iStack_94 = iVar14;
      iStack_64 = iVar19;
      iStack_4c = iVar4;
      if (param_1[4] != 0x3b) {
        FUN_0c211f18(param_1,iVar20);
        iVar4 = FUN_0c268408(param_1,1);
        if (iVar4 != 0) goto LAB_0c26280a;
        FUN_0c22d8d4(param_1,0x69,uVar8);
        iStack_94 = iVar20;
      }
      iVar4 = FUN_0c261d8c(param_1,0x3b);
      if (iVar4 != 0) goto LAB_0c26280a;
      if (param_1[4] == 0x29) {
        uStack_60 = CONCAT44(iStack_94,(undefined4)uStack_60);
        iStack_90 = 0;
        iVar23 = iStack_94;
      }
      else {
        FUN_0c22d8d4(param_1,0x6b,iVar14);
        iStack_90 = *(int *)(param_1[0x10] + 0x104);
        FUN_0c211f18(param_1,iVar23);
        iVar4 = FUN_0c268408(param_1,1);
        if (iVar4 != 0) goto LAB_0c26280a;
        FUN_0c210694(param_1,0xe);
        if (iStack_94 != iVar14) {
          FUN_0c22d8d4(param_1,0x6b,iStack_94);
        }
      }
      iVar4 = FUN_0c261d8c(param_1,0x29);
      if (iVar4 != 0) goto LAB_0c26280a;
      iVar20 = *(int *)(param_1[0x10] + 0x104);
      FUN_0c211f18(param_1,iVar14);
      iVar4 = FUN_0c2625f8(param_1,0);
      if (iVar4 != 0) goto LAB_0c26280a;
      iVar22 = param_1[0x10];
      iVar4 = *(int *)(iVar22 + 0xbc);
      if (iVar10 < iVar4) {
        do {
          iVar13 = iVar22 + 0x100;
          if (*(int *)(iVar22 + 0x11c) != param_1[1]) {
            FUN_0c276e3c(iVar13,0xc0);
            uStack_6c = param_1[1];
            FUN_0c276d7c(iVar13,&uStack_6c,4);
            *(int *)(iVar22 + 0x11c) = param_1[1];
          }
          *(undefined4 *)(iVar22 + 0x118) = *(undefined4 *)(iVar22 + 0x104);
          FUN_0c276e3c(iVar13,0xb3);
          uStack_6c = CONCAT22(uStack_6c._2_2_,(short)iVar4);
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
          iVar22 = param_1[0x10];
          iVar4 = *(int *)(*(int *)(iVar22 + 0xcc) + iVar4 * 8);
        } while (iVar10 < iVar4);
      }
      if ((iStack_94 == iVar14) || (iVar23 == iStack_94)) {
        FUN_0c22d8d4(param_1,0x6b,iVar23);
      }
      else {
        iVar14 = *(int *)(iVar22 + 0x104);
        iVar10 = iVar20 - iStack_90;
        FUN_0c276d3c(iVar22 + 0x100,iVar14 + iVar10);
        FUN_0c276d7c(iVar22 + 0x100,*(int *)(iVar22 + 0x100) + iStack_90,iVar10);
        func_0x0c596e18(*(int *)(iVar22 + 0x100) + iStack_90,0xb1,iVar10);
        *(int *)(param_1[0x10] + 0x118) = *(int *)(iVar22 + 0x104) + -5;
        iVar4 = param_1[0x10];
        iVar10 = *(int *)(iVar4 + 300);
        if (iVar23 < iVar10) {
          do {
            iVar13 = *(int *)(iVar4 + 0x124) + iVar23 * 0x14;
            iVar22 = *(int *)(iVar13 + 4);
            iVar23 = iVar23 + 1;
            if ((iStack_90 <= iVar22) && (iVar22 < iVar20)) {
              *(int *)(iVar13 + 4) = iVar22 + (iVar14 - iStack_90);
              iVar4 = param_1[0x10];
              iVar10 = *(int *)(iVar4 + 300);
            }
          } while (iVar23 < iVar10);
        }
      }
      FUN_0c211f18(param_1,uVar8);
    }
    goto code_r0x0c26359a;
  case -0x44:
  case -0x43:
    iVar4 = FUN_0c25fc14(param_1);
    if (iVar4 != 0) goto LAB_0c26280a;
    piVar11 = *(int **)(param_1[0x10] + 0x130);
    iVar4 = *(int *)(param_1[0x10] + 0xbc);
    if (((param_1[0xc] == 0) && (param_1[4] == -0x7d)) && (param_1[10] == 0)) {
      iVar23 = param_1[8];
      iVar20 = iVar4;
      goto joined_r0x0c2631dc;
    }
    if (piVar11 != (int *)0x0) {
      iVar23 = 0;
code_r0x0c2629c0:
      do {
        iVar20 = piVar11[6];
        if (iVar20 < iVar4) {
          iVar14 = param_1[0x10];
          do {
            iVar22 = iVar14 + 0x100;
            if (*(int *)(iVar14 + 0x11c) != param_1[1]) {
              FUN_0c276e3c(iVar22,0xc0);
              iStack_68 = param_1[1];
              FUN_0c276d7c(iVar22,&iStack_68,4);
              *(int *)(iVar14 + 0x11c) = param_1[1];
            }
            *(undefined4 *)(iVar14 + 0x118) = *(undefined4 *)(iVar14 + 0x104);
            FUN_0c276e3c(iVar22,0xb3);
            iStack_68 = CONCAT22(iStack_68._2_2_,(short)iVar4);
            FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_68,2);
            iVar14 = param_1[0x10];
            iVar4 = *(int *)(*(int *)(iVar14 + 0xcc) + iVar4 * 8);
          } while (iVar20 < iVar4);
          iVar20 = piVar11[6];
        }
        if (iVar10 == -0x44) {
          if (piVar11[2] != -1) goto code_r0x0c262a22;
          iVar4 = piVar11[7];
        }
        else {
          if (piVar11[3] != -1) {
code_r0x0c262a22:
            if ((iVar23 == 0) || (iVar23 == piVar11[1])) {
              FUN_0c22d8d4(param_1,0x6b);
              if (iVar23 != 0) goto code_r0x0c2632f6;
              goto LAB_0c262942;
            }
          }
          iVar4 = piVar11[7];
        }
        if (iVar4 != 0) {
          FUN_0c210694(param_1,0x83);
          iVar4 = 3;
        }
        if (iVar4 < piVar11[4]) {
          do {
            iVar14 = param_1[0x10];
            iVar22 = iVar14 + 0x100;
            if (*(int *)(iVar14 + 0x11c) == param_1[1]) {
              uVar8 = *(undefined4 *)(iVar14 + 0x104);
            }
            else {
              FUN_0c276e3c(iVar22,0xc0);
              iStack_68 = param_1[1];
              FUN_0c276d7c(iVar22,&iStack_68,4);
              *(int *)(iVar14 + 0x11c) = param_1[1];
              uVar8 = *(undefined4 *)(iVar14 + 0x104);
            }
            *(undefined4 *)(iVar14 + 0x118) = uVar8;
            FUN_0c276e3c(iVar22,0xe);
            iVar4 = iVar4 + 1;
          } while (iVar4 < piVar11[4]);
        }
        if (piVar11[5] != -1) {
          FUN_0c210694(param_1,6);
          FUN_0c22d8d4(param_1,0x6d,piVar11[5]);
          FUN_0c210694(param_1,0xe);
          piVar11 = (int *)*piVar11;
joined_r0x0c2631dc:
          iVar4 = iVar20;
          if (piVar11 == (int *)0x0) break;
          goto code_r0x0c2629c0;
        }
        piVar11 = (int *)*piVar11;
        iVar4 = iVar20;
      } while (piVar11 != (int *)0x0);
      if (iVar23 != 0) {
        iVar10 = FUN_0c25ede8(param_1,0x2cbe3848);
        if (iVar10 != 0) goto LAB_0c26280a;
code_r0x0c2632f6:
        iVar10 = FUN_0c25fc14(param_1);
        goto joined_r0x0c262e0c;
      }
    }
    if (iVar10 == -0x44) {
      iVar10 = FUN_0c25ede8(param_1,0x2cbe3824);
    }
    else {
      iVar10 = FUN_0c25ede8(param_1,0x2cbe3804);
    }
    goto joined_r0x0c262e0c;
  case -0x42:
    iVar10 = FUN_0c25fc14(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c211f98(param_1);
    }
    iVar10 = FUN_0c2687cc(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    FUN_0c22e57c(param_1);
    uVar8 = FUN_0c22d1f4(param_1[0x10]);
    iVar23 = -1;
    iVar4 = param_1[0x10];
    iStack_68 = *(int *)(iVar4 + 0x130);
    *(int **)(iVar4 + 0x130) = &iStack_68;
    uStack_58 = 0xffffffff00000001;
    uStack_60 = CONCAT44(0xffffffff,uVar8);
    iStack_50 = *(int *)(iVar4 + 0xbc);
    iStack_64 = iVar19;
    iStack_4c = iVar10;
    iVar10 = FUN_0c261d8c(param_1,0x7b);
    if (iVar10 != 0) goto LAB_0c26280a;
    iVar10 = param_1[4];
    if (iVar10 == 0x7d) {
      iVar10 = FUN_0c261d8c(param_1);
      if (iVar10 != 0) goto LAB_0c26280a;
      iVar4 = -1;
code_r0x0c264020:
      FUN_0c211f18(param_1,iVar4);
    }
    else {
      iVar4 = -1;
      do {
        if (iVar10 == -0x41) {
          if (iVar4 < 0) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = FUN_0c22d5b0(param_1,0x6b);
          }
          FUN_0c211f18(param_1,iVar4);
          while( true ) {
            iVar10 = FUN_0c25fc14(param_1);
            if (iVar10 != 0) goto LAB_0c26280a;
            FUN_0c210694(param_1,0x11);
            iVar10 = FUN_0c268408(param_1,1);
            if (iVar10 != 0) goto LAB_0c26280a;
            if (param_1[4] == 0x3a) {
              iVar10 = FUN_0c25fc14(param_1);
            }
            else {
              iVar10 = FUN_0c25ede8(param_1,0x2cbe32c4,0x3a);
            }
            if (iVar10 != 0) goto LAB_0c26280a;
            FUN_0c210694(param_1,0xab);
            if (param_1[4] != -0x41) break;
            uVar5 = FUN_0c22d8d4(param_1,0x6a,uVar5);
          }
          iVar4 = FUN_0c22d5b0(param_1,0x69);
          FUN_0c211f18(param_1,uVar5);
        }
        else if (iVar10 == -0x40) {
          iVar10 = FUN_0c25fc14(param_1);
          if ((iVar10 != 0) || (iVar10 = FUN_0c261d8c(param_1,0x3a), iVar10 != 0))
          goto LAB_0c26280a;
          if (-1 < iVar23) {
            FUN_0c25ede8(param_1,0x2cbe3868);
            goto LAB_0c26280a;
          }
          if (iVar4 < 0) {
            iVar4 = FUN_0c22d5b0(param_1,0x6b);
          }
          FUN_0c210694(param_1,0xb4);
          uStack_6c = 0;
          FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,4);
          iVar23 = *(int *)(param_1[0x10] + 0x104) + -4;
        }
        else {
          if (iVar4 < 0) {
            FUN_0c25ede8(param_1,0x2cbe387c);
            goto LAB_0c26280a;
          }
          iVar10 = FUN_0c2625f8(param_1,7);
          if (iVar10 != 0) goto LAB_0c26280a;
        }
        iVar10 = param_1[4];
      } while (iVar10 != 0x7d);
      iVar10 = FUN_0c261d8c(param_1);
      if (iVar10 != 0) goto LAB_0c26280a;
      if (iVar23 < 0) goto code_r0x0c264020;
      *(int *)(*(int *)(param_1[0x10] + 0x100) + iVar23) = iVar4;
      *(int *)(*(int *)(param_1[0x10] + 0x124) + iVar4 * 0x14 + 4) = iVar23 + 4;
    }
    FUN_0c211f18(param_1,uVar8);
code_r0x0c263be6:
    FUN_0c210694(param_1,0xe);
code_r0x0c26359a:
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    FUN_0c212180(param_1);
    goto LAB_0c2627ba;
  case -0x3f:
    iVar10 = FUN_0c25fc14(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    if (param_1[0xc] != 0) {
      FUN_0c25ede8(param_1,0x2cbe36ac);
      goto LAB_0c26280a;
    }
    iVar10 = FUN_0c268408(param_1,1);
    if (iVar10 != 0) goto LAB_0c26280a;
    uVar8 = 0x2f;
    goto LAB_0c262d7a;
  case -0x3e:
    if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
      FUN_0c211f98(param_1);
    }
    iVar10 = FUN_0c25fc14(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    uVar8 = FUN_0c22d1f4(param_1[0x10]);
    uVar5 = FUN_0c22d1f4(param_1[0x10]);
    uVar6 = FUN_0c22d1f4(param_1[0x10]);
    uVar7 = FUN_0c22d1f4(param_1[0x10]);
    FUN_0c22d8d4(param_1,0x6c,uVar8);
    iVar4 = param_1[0x10];
    iStack_68 = *(int *)(iVar4 + 0x130);
    *(int **)(iVar4 + 0x130) = &iStack_68;
    uStack_60 = 0xffffffffffffffff;
    iStack_50 = *(int *)(iVar4 + 0xbc);
    uStack_58 = CONCAT44(uVar6,1);
    iStack_64 = iVar10;
    iStack_4c = iVar10;
    iVar10 = FUN_0c26baa0(param_1);
    if (iVar10 != 0) goto LAB_0c26280a;
    *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
    iVar10 = FUN_0c2111c8(param_1[0x10]);
    if (iVar10 != 0) {
      FUN_0c210694(param_1,0xe);
      FUN_0c210694(param_1,6);
      FUN_0c22d8d4(param_1,0x6d,uVar6);
      FUN_0c210694(param_1,0xe);
      FUN_0c22d8d4(param_1,0x6b,uVar7);
    }
    if (param_1[4] == -0x3d) {
      iVar10 = FUN_0c25fc14(param_1);
      if (iVar10 != 0) goto LAB_0c26280a;
      FUN_0c22e57c(param_1);
      FUN_0c211f18(param_1,uVar8);
      if (param_1[4] != 0x7b) {
        iVar10 = FUN_0c261d8c(param_1,0x28);
        if (iVar10 != 0) goto LAB_0c26280a;
        if (param_1[4] == 0xffffff83) {
          if (param_1[10] == 0) {
            uVar24 = param_1[8];
            if ((int)uVar24 < 0xd4) {
              iVar10 = FUN_0c25fc14(param_1);
              if ((iVar10 != 0) || (iVar10 = FUN_0c261740(param_1,uVar24,0xffffffc3), iVar10 < 0))
              goto LAB_0c26280a;
            }
            else {
              FUN_0c21111c(*(undefined4 *)(iVar12 + 0x10),uVar24);
              iVar10 = FUN_0c25fc14(param_1);
              if ((iVar10 != 0) || (iVar10 = FUN_0c261740(param_1,uVar24,0xffffffc3), iVar10 < 0)) {
                FUN_0c212368(*(undefined4 *)(iVar12 + 0x10),uVar24);
                goto LAB_0c26280a;
              }
            }
            FUN_0c210694(param_1,0xb7);
            uStack_6c = uVar24;
            FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,4);
            uStack_6c = CONCAT22(uStack_6c._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xbc));
            FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
            goto code_r0x0c263c6a;
          }
        }
        else if ((param_1[4] & 0xffffffdfU) == 0x5b) {
          iVar10 = FUN_0c268c30(param_1,0xffffffd3,0,1,0xffffffff,1);
          if (iVar10 < 0) goto LAB_0c26280a;
code_r0x0c263c6a:
          iVar10 = FUN_0c261d8c(param_1,0x29);
          if (iVar10 != 0) goto LAB_0c26280a;
          goto code_r0x0c263c78;
        }
        FUN_0c25ede8(param_1,0x2cbe3664);
        goto LAB_0c26280a;
      }
      FUN_0c210694(param_1,0xe);
code_r0x0c263c78:
      FUN_0c22d8d4(param_1,0x6c,uVar5);
      FUN_0c22e57c(param_1);
      iVar10 = param_1[0x10];
      iStack_68 = *(int *)(iVar10 + 0x130);
      *(int **)(iVar10 + 0x130) = &iStack_68;
      uStack_60 = 0xffffffffffffffff;
      iStack_64 = 0;
      iStack_50 = *(int *)(iVar10 + 0xbc);
      iStack_4c = 0;
      uStack_58 = CONCAT44(uVar6,1);
      iVar10 = FUN_0c26baa0(param_1);
      if (iVar10 != 0) goto LAB_0c26280a;
      *(undefined4 *)(param_1[0x10] + 0x130) = **(undefined4 **)(param_1[0x10] + 0x130);
      FUN_0c212180(param_1);
      FUN_0c212180(param_1);
      iVar10 = FUN_0c2111c8(param_1[0x10]);
      uVar8 = uVar5;
      if (iVar10 != 0) {
        FUN_0c210694(param_1,0xe);
        FUN_0c210694(param_1,6);
        FUN_0c22d8d4(param_1,0x6d,uVar6);
        FUN_0c210694(param_1,0xe);
        FUN_0c22d8d4(param_1,0x6b,uVar7);
      }
    }
    else if (param_1[4] != -0x3c) {
      FUN_0c25ede8(param_1,0x2cbe3898);
      goto LAB_0c26280a;
    }
    FUN_0c211f18(param_1,uVar8);
    FUN_0c22d8d4(param_1,0x6d,uVar6);
    FUN_0c210694(param_1,0x2f);
    FUN_0c211f18(param_1,uVar6);
    if (param_1[4] == -0x3c) {
      iVar10 = FUN_0c25fc14(param_1);
      if (iVar10 != 0) goto LAB_0c26280a;
      iVar4 = param_1[0x10];
      iStack_68 = *(int *)(iVar4 + 0x130);
      *(int **)(iVar4 + 0x130) = &iStack_68;
      uStack_60 = 0xffffffffffffffff;
      uStack_58 = 0xffffffff00000002;
      iStack_50 = *(int *)(iVar4 + 0xbc);
      iStack_64 = iVar10;
      iStack_4c = iVar10;
      if (*(int *)(param_1[0x10] + 0xa4) < 0) {
        uVar16 = 0;
      }
      else {
        iVar10 = FUN_0c22ef74(*param_1,param_1[0x10],0x53);
        if (iVar10 < 0) goto LAB_0c26280a;
        FUN_0c210694(param_1,0x58);
        uStack_6c._0_2_ = (short)*(undefined4 *)(param_1[0x10] + 0xa4);
        FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
        FUN_0c210694(param_1,0x59);
        uVar16 = (undefined2)iVar10;
        uStack_6c = CONCAT22(uStack_6c._2_2_,uVar16);
        FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
        if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
          FUN_0c211f98(param_1);
        }
      }
      iVar10 = FUN_0c26baa0(param_1);
      if (iVar10 != 0) goto LAB_0c26280a;
      iVar10 = param_1[0x10];
      if (-1 < *(int *)(iVar10 + 0xa4)) {
        FUN_0c210694(param_1,0x58);
        uStack_6c._0_2_ = uVar16;
        FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
        FUN_0c210694(param_1,0x59);
        uStack_6c = CONCAT22(uStack_6c._2_2_,(short)*(undefined4 *)(param_1[0x10] + 0xa4));
        FUN_0c276d7c(param_1[0x10] + 0x100,&uStack_6c,2);
        iVar10 = param_1[0x10];
      }
      *(undefined4 *)(iVar10 + 0x130) = **(undefined4 **)(iVar10 + 0x130);
    }
    FUN_0c210694(param_1,0x6e);
    FUN_0c211f18(param_1,uVar7);
    goto LAB_0c2627ba;
  case -0x3b:
    if ((param_2 & 1) == 0) {
code_r0x0c26411a:
      FUN_0c25ede8(param_1,0x2cbe38cc);
      goto LAB_0c26280a;
    }
    if ((param_2 & 4) == 0) {
      iStack_68 = param_1[0xe];
      iVar10 = FUN_0c212414(&iStack_68);
      if (iVar10 == 0x2a) goto code_r0x0c26411a;
    }
LAB_0c262de8:
    iVar10 = FUN_0c26433c(param_1,1,0,param_1[6],param_1[5],0,0);
    break;
  case -0x3a:
    iVar10 = FUN_0c25fc14(param_1);
joined_r0x0c262e0c:
    if (iVar10 != 0) goto LAB_0c26280a;
LAB_0c262942:
    iVar10 = FUN_0c260d04(param_1);
    break;
  case -0x39:
    if ((int)((uint)*(byte *)(param_1[0x10] + 0x6e) << 0x1f) < 0) {
      FUN_0c25ede8(param_1,0x2cbe38b4);
    }
    else {
      iVar10 = FUN_0c25fc14();
      if ((iVar10 == 0) && (iVar10 = FUN_0c2687cc(param_1), iVar10 == 0)) {
        FUN_0c22e57c(param_1);
        iVar10 = FUN_0c2612b0(param_1,param_1[0x10],0x56,0);
        if (-1 < iVar10) {
          FUN_0c210694(param_1,0x6f);
          FUN_0c210694(param_1,0x59);
          iStack_68 = CONCAT22(iStack_68._2_2_,(short)iVar10);
          FUN_0c276d7c(param_1[0x10] + 0x100,&iStack_68,2);
          if (-1 < *(int *)(param_1[0x10] + 0xa4)) {
            FUN_0c211f98(param_1);
          }
          iVar10 = FUN_0c2625f8(param_1,0);
          if (iVar10 == 0) {
            FUN_0c212180(param_1);
            goto LAB_0c2627ba;
          }
        }
      }
    }
    goto LAB_0c26280a;
  case -0x36:
    if ((param_2 & 4) == 0) {
      FUN_0c25ede8(param_1,0x2cbe390c);
      goto LAB_0c26280a;
    }
    iVar10 = FUN_0c26a264(param_1,0);
    if (iVar10 != 0) {
      return 0xffffffff;
    }
    goto LAB_0c2627ba;
  case -0x35:
  case -0x2d:
code_r0x0c262864:
    if ((param_2 & 4) == 0) {
      FUN_0c25ede8(param_1,0x2cbe36d4);
      goto LAB_0c26280a;
    }
LAB_0c26277c:
    iVar4 = FUN_0c25fc14(param_1);
    if ((iVar4 != 0) || (iVar10 = FUN_0c269ac4(param_1,1,iVar10,0), iVar10 != 0)) goto LAB_0c26280a;
    iVar10 = param_1[4];
    if (iVar10 == 0x3b) {
      iVar10 = FUN_0c25fc14(param_1);
    }
    else {
      if (((iVar10 == -0x56) || (iVar10 == 0x7d)) || (param_1[0xc] != 0)) goto LAB_0c2627ba;
      iVar10 = FUN_0c25ede8(param_1,0x2cbe32c4,0x3b);
    }
    break;
  case -0x34:
  case -0x33:
  case -0x32:
    uVar8 = FUN_0c211018(*(undefined4 *)(*param_1 + 0x10),&iStack_68,param_1[8]);
    FUN_0c25ede8(param_1,0x2cbe3948,uVar8);
    goto LAB_0c26280a;
  }
  if (iVar10 == 0) {
LAB_0c2627ba:
    if (0xd3 < iVar19) {
      FUN_0c212368(*(undefined4 *)(iVar12 + 0x10),iVar19);
    }
    return 0;
  }
LAB_0c26280a:
  if (0xd3 < iVar19) {
    FUN_0c212368(*(undefined4 *)(iVar12 + 0x10),iVar19);
  }
  return 0xffffffff;
}


