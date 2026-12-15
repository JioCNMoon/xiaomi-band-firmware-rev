// FUN_0c245a60 @ 0xc245a60  (thumb)

undefined8 FUN_0c245a60(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint extraout_r1_01;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  int *piVar18;
  bool bVar19;
  ulonglong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  uint uStack_94;
  int *piStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined8 uStack_50;
  undefined1 auStack_48 [28];
  
  uVar20 = FUN_0c23f2f4();
  iVar8 = (int)(uVar20 >> 0x20);
  piVar1 = (int *)uVar20;
  uVar21 = FUN_0c2244bc(param_1,&uStack_68,piVar1,iVar8);
  uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 == 0) {
    uVar21 = FUN_0c2220f4(param_1,&uStack_60,*in_stack_00000004,in_stack_00000004[1],0,uStack_68,
                          uStack_64,uStack_68,uStack_64);
    uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
    if ((int)uVar21 != 0) goto LAB_0c245c18;
    if (in_stack_00000008 != 0) {
      if (in_stack_00000000 == 0) {
        uStack_50 = 0;
        if ((int)uStack_64 < 0x200000) goto LAB_0c245ada;
      }
      else {
        uStack_74 = uStack_68 - uStack_60;
        uVar10 = (uStack_64 - uStack_5c) - (uint)(uStack_68 < uStack_60);
        if (in_stack_00000000 == 1) {
          uStack_50 = CONCAT44(uVar10,uStack_74);
          uStack_94 = 0;
          uVar7 = uStack_5c;
        }
        else {
          uStack_94 = in_stack_00000000 - 2;
          uVar21 = FUN_0c2220f4(param_1,&uStack_50,in_stack_00000004[2],in_stack_00000004[3],0,
                                uStack_74,uVar10,0);
          uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 != 0) goto LAB_0c245c18;
          uVar7 = ((uStack_64 + CARRY4(uStack_94,uStack_68)) - uStack_50._4_4_) -
                  (uint)(uStack_94 + uStack_68 < (uint)uStack_50);
          uStack_74 = (uint)uStack_50;
          uVar10 = uStack_50._4_4_;
        }
        if ((int)uVar7 < 0x200000) goto LAB_0c245c6e;
      }
      FUN_0c22687c(param_1,0x2cbe2acc);
      uVar5 = extraout_r1;
      if (uVar20 < 0xfffffff500000000) goto LAB_0c245bd8;
      goto LAB_0c245c1e;
    }
    uStack_58 = uStack_68;
    uStack_54 = uStack_64;
    uVar5 = uStack_68;
    if (in_stack_00000004[3] != 3) {
      uVar21 = FUN_0c2220f4(param_1,&uStack_58,in_stack_00000004[2],in_stack_00000004[3],0,uStack_68
                            ,uStack_64,uStack_68,uStack_64);
      uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 != 0) goto LAB_0c245c18;
    }
    uStack_74 = uStack_58 - uStack_60;
    uVar10 = (uStack_54 - uStack_5c) - (uint)(uStack_58 < uStack_60);
    if ((int)uVar10 < (int)(uint)(uStack_74 == 0)) {
LAB_0c245ada:
      uVar7 = 0;
      uStack_94 = 0;
      uStack_74 = 0;
      uVar16 = 0;
      uVar10 = 0;
LAB_0c245ae4:
      uVar21 = FUN_0c245914(param_1,uVar5,piVar1,iVar8,uVar16,uVar7);
      uStack_70 = (uint)((ulonglong)uVar21 >> 0x20);
    }
    else {
      uStack_94 = 0;
LAB_0c245c6e:
      if (uVar10 == (int)uStack_74 >> 0x1f) {
        uVar7 = 0;
        uVar16 = uStack_74;
        uVar10 = (int)uStack_74 >> 0x1f;
        goto LAB_0c245ae4;
      }
      uVar21 = FUN_0ca9d3b0(uStack_74,uVar10);
      uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
      piVar18 = (int *)uVar21;
      if (0x7fefffff < (uVar5 & 0x7fffffff) &&
          (uint)(piVar18 == (int *)0x0) <= 0x7ff00000 - (uVar5 & 0x7fffffff)) {
        uVar7 = 0xfffffff4;
        uVar16 = 0;
        goto LAB_0c245ae4;
      }
      uVar16 = uVar5 + 0x8007fff4;
      uVar7 = uVar16;
      uVar21 = FUN_0c245914(param_1,uVar5,piVar1,iVar8,piVar18,uVar16);
      uStack_70 = (uint)((ulonglong)uVar21 >> 0x20);
      if ((0xfffffff4 < uVar16) && (iVar15 = *piVar18, *piVar18 = iVar15 + -1, iVar15 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uStack_70,piVar18,uVar16);
        uVar21 = CONCAT44(extraout_r1_02,(int)uVar21);
      }
    }
    uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
    piStack_78 = (int *)uVar21;
    if (uStack_70 == 6) goto LAB_0c245c18;
    uVar4 = uStack_60 + uStack_74;
    iVar15 = uVar10 + uStack_5c + CARRY4(uStack_60,uStack_74);
    uVar5 = uVar4;
    uVar16 = uStack_60;
    uVar11 = uStack_5c;
    uStack_58 = uVar4;
    uStack_54 = iVar15;
    if (iVar8 == -1) {
      if ((piVar1[1] & 0xffff0800U) == 0x20800) {
        uVar3 = piVar1[10];
        if ((uStack_70 != 0xffffffff) || ((piStack_78[1] & 0xffff0800U) != 0x20800))
        goto LAB_0c245fcc;
        uVar5 = uStack_5c;
        if ((int)((uStack_5c - iVar15) - (uint)(uStack_60 < uVar4)) < 0 ==
            (SBORROW4(uStack_5c,iVar15) != SBORROW4(uStack_5c - iVar15,(uint)(uStack_60 < uVar4))))
        goto LAB_0c246160;
        if ((int)(uint)(uStack_60 < uVar3) <= (int)uStack_5c) goto LAB_0c245fda;
        uVar13 = 0;
        uVar12 = 0;
        puVar14 = (undefined4 *)(piVar1[9] + (uStack_60 + 0x1fffffff) * 8);
        do {
          uVar5 = uVar12;
          uVar11 = uVar13;
          piVar18 = (int *)puVar14[2];
          uVar16 = puVar14[3];
          if (0xfffffff4 < uVar16) {
            *piVar18 = *piVar18 + 1;
          }
          uVar7 = uVar5;
          uVar21 = FUN_0c225a80(param_1,0x4007,piStack_78,0xffffffff,uVar11,uVar5,piVar18,uVar16,
                                0x4007);
          uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
          if ((int)uVar21 < 0) {
            iVar15 = *piVar1;
            *piVar1 = iVar15 + -1;
            if (0 < iVar15 + -1) goto LAB_0c245bc2;
            uVar5 = 0xffffffff;
            goto LAB_0c245e2a;
          }
          uVar13 = uVar11 + 1;
          uVar12 = uVar5 + (0xfffffffe < uVar11);
        } while ((uVar12 != uVar10 || uVar13 != uStack_74) &&
                (puVar14 = puVar14 + 2,
                uVar12 != -uStack_5c - (uint)(uVar3 < uStack_60) || uVar13 != uVar3 - uStack_60));
        uVar16 = uStack_60 + 1 + uVar11;
        uVar11 = uVar5 + uStack_5c + (0xfffffffe < uStack_60) + (uint)CARRY4(uStack_60 + 1,uVar11);
        if ((int)((uVar11 - iVar15) - (uint)(uVar16 < uVar4)) < 0 !=
            (SBORROW4(uVar11,iVar15) != SBORROW4(uVar11 - iVar15,(uint)(uVar16 < uVar4))))
        goto LAB_0c245b56;
        goto LAB_0c245e66;
      }
LAB_0c245fcc:
      if ((int)((uStack_5c - iVar15) - (uint)(uStack_60 < uVar4)) < 0 !=
          (SBORROW4(uStack_5c,iVar15) != SBORROW4(uStack_5c - iVar15,(uint)(uStack_60 < uVar4)))) {
LAB_0c245fda:
        uVar13 = 0;
        uVar12 = 0;
        goto LAB_0c245b56;
      }
LAB_0c246160:
      uVar13 = 0;
      uVar10 = 0;
    }
    else {
      if ((int)((uStack_5c - iVar15) - (uint)(uStack_60 < uVar4)) < 0 ==
          (SBORROW4(uStack_5c,iVar15) != SBORROW4(uStack_5c - iVar15,(uint)(uStack_60 < uVar4))))
      goto LAB_0c246160;
      uVar13 = 0;
      uVar12 = 0;
LAB_0c245b56:
      do {
        if (uVar11 == 0 && (0x7fffffff < uVar16) <= uVar11) {
          uVar21 = FUN_0c22af5c(param_1,uVar5,piVar1,iVar8,uVar16 | 0x80000000);
          if ((int)uVar21 < 1) goto joined_r0x0c245dc2;
          uVar21 = FUN_0c2242c0(param_1,(int)((ulonglong)uVar21 >> 0x20),piVar1,iVar8,uVar16);
          uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
          if (uVar6 == 6) goto LAB_0c245bb4;
LAB_0c245b8c:
          uVar5 = uVar13;
          uVar7 = uVar12;
          if (uVar12 != (int)uVar13 >> 0x1f) {
            uVar22 = FUN_0ca9d3b0(uVar13,uVar12);
            uVar10 = (uint)((ulonglong)uVar22 >> 0x20);
            uVar5 = uVar10 & 0x7fffffff;
            if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)((uint)uVar22 == 0)) {
              uVar5 = (uint)uVar22;
              uVar7 = uVar10 + 0x8007fff4;
            }
            else {
              uVar5 = 0;
              uVar7 = 0xfffffff4;
            }
          }
          uVar21 = FUN_0c225a80(param_1,uVar7,piStack_78,uStack_70,uVar5,uVar7,uVar21,0x4007);
          uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
          uVar5 = uVar6;
          if ((int)uVar21 < 0) goto LAB_0c245bb4;
        }
        else {
          uVar7 = uVar11;
          FUN_0ca46938(auStack_48,0x18,0x2cbe9dcc,uVar11 - (0x7fffffff >= uVar16),uVar16);
          uVar9 = func_0x0c5975d8(auStack_48);
          uVar21 = FUN_0c2310e4(param_1,auStack_48,uVar9);
          uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
          if (uVar6 == 6) goto LAB_0c245bb4;
          uVar21 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar21,1);
          uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
          iVar2 = (int)uVar21;
          if (iVar2 == 0) goto LAB_0c245bb4;
          uVar21 = FUN_0c22af5c(param_1,uVar6,piVar1,iVar8,iVar2);
          if (0 < (int)uVar21) {
            uVar21 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar21 >> 0x20),piVar1,iVar8,iVar2,uVar7,
                                  uVar20,0);
            if ((int)((ulonglong)uVar21 >> 0x20) != 6) {
              if (0xd3 < iVar2) {
                FUN_0c212368(*(undefined4 *)(param_1 + 0x10));
              }
              goto LAB_0c245b8c;
            }
            uVar6 = 6;
            if (0xd3 < iVar2) {
              FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar2);
              uVar6 = extraout_r1_03;
            }
            goto LAB_0c245bb4;
          }
          if (0xd3 < iVar2) {
            FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar2);
            uVar21 = CONCAT44(extraout_r1_00,(int)uVar21);
          }
joined_r0x0c245dc2:
          uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
          uVar5 = uVar6;
          if ((int)uVar21 != 0) goto LAB_0c245bb4;
        }
        uVar10 = uVar16 + 1;
        uVar11 = uVar11 + (0xfffffffe < uVar16);
        bVar19 = 0xfffffffe < uVar13;
        uVar13 = uVar13 + 1;
        uVar12 = uVar12 + bVar19;
        uVar16 = uVar10;
      } while ((int)((uVar11 - iVar15) - (uint)(uVar10 < uVar4)) < 0 !=
               (SBORROW4(uVar11,iVar15) != SBORROW4(uVar11 - iVar15,(uint)(uVar10 < uVar4))));
LAB_0c245e66:
      uVar10 = (int)uVar13 >> 0x1f;
      if (uVar12 != uVar10) {
        uVar21 = FUN_0ca9d3b0(uVar13,uVar12);
        uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
        uVar13 = (uint)uVar21;
        if ((uVar5 & 0x7fffffff) < 0x7ff00000 ||
            0x7ff00000 - (uVar5 & 0x7fffffff) < (uint)(uVar13 == 0)) {
          uVar10 = uVar5 + 0x8007fff4;
        }
        else {
          uVar13 = 0;
          uVar10 = 0xfffffff4;
        }
      }
    }
    uVar21 = FUN_0c23b1cc(param_1,uVar5,piStack_78,uStack_70,0x32,uVar7,uVar13,uVar10,0x4000);
    uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
    if (-1 < (int)uVar21) {
      if (in_stack_00000008 == 0) {
LAB_0c246014:
        if ((0xfffffff4ffffffff < uVar20) &&
           (iVar15 = *piVar1, *piVar1 = iVar15 + -1, iVar15 + -1 < 1)) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar1,iVar8);
        }
        goto LAB_0c245be0;
      }
      uVar5 = (uStack_68 + uStack_94) - (uint)uStack_50;
      uVar10 = ((uStack_64 + CARRY4(uStack_68,uStack_94)) - uStack_50._4_4_) -
               (uint)(uStack_68 + uStack_94 < (uint)uStack_50);
      uVar6 = uVar10;
      if (uStack_50._4_4_ == 0 && uStack_94 == (uint)uStack_50) {
LAB_0c245f60:
        if (uStack_94 != 0) {
          uVar16 = uStack_60;
          uVar11 = uStack_5c;
          puVar14 = in_stack_00000004 + 2;
          do {
            puVar17 = (uint *)puVar14[2];
            uVar4 = puVar14[3];
            if (0xfffffff4 < uVar4) {
              uVar6 = *puVar17 + 1;
              *puVar17 = uVar6;
            }
            uVar7 = uVar11;
            uVar21 = FUN_0c23bfd0(param_1,uVar6,piVar1,iVar8,uVar16,uVar11,puVar17,uVar4);
            uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
            if ((int)uVar21 < 0) goto LAB_0c245bb4;
            bVar19 = 0xfffffffe < uVar16;
            uVar16 = uVar16 + 1;
            uVar11 = uVar11 + bVar19;
            puVar14 = puVar14 + 2;
          } while (uStack_5c + CARRY4(uStack_94,uStack_60) != uVar11 ||
                   uStack_94 + uStack_60 != uVar16);
        }
        if (uVar10 == (int)uVar5 >> 0x1f) {
          iVar15 = 0;
        }
        else {
          uVar21 = FUN_0ca9d3b0(uVar5,uVar10);
          uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
          uVar5 = (uint)uVar21;
          if ((uVar6 & 0x7fffffff) < 0x7ff00000 ||
              0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(uVar5 == 0)) {
            iVar15 = uVar6 + 0x8007fff4;
          }
          else {
            uVar5 = 0;
            iVar15 = -0xc;
          }
        }
        uVar21 = FUN_0c23b1cc(param_1,uVar6,piVar1,iVar8,0x32,uVar7,uVar5,iVar15,0x4000);
        uVar6 = (uint)((ulonglong)uVar21 >> 0x20);
        if (-1 < (int)uVar21) goto LAB_0c246014;
      }
      else {
        uVar7 = uStack_5c + CARRY4(uStack_94,uStack_60);
        uVar16 = (uint)uStack_50 + uStack_60;
        iVar15 = uStack_50._4_4_ + uStack_5c + CARRY4((uint)uStack_50,uStack_60);
        if ((int)uStack_50._4_4_ < (int)(uint)((uint)uStack_50 < uStack_94)) {
          uVar9 = 0xffffffff;
        }
        else {
          uVar9 = 1;
        }
        uVar21 = FUN_0c241d04(param_1,uStack_94,piVar1,iVar8,uStack_94 + uStack_60,uVar7,uVar16,
                              iVar15,uStack_68 - uVar16,
                              (uStack_64 - iVar15) - (uint)(uStack_68 < uVar16),uVar9);
        uVar16 = uStack_68;
        while (uVar6 = (uint)((ulonglong)uVar21 >> 0x20), -1 < (int)uVar21) {
          uVar11 = uStack_64 - (uVar16 == 0);
          uVar6 = uVar5;
          if ((int)((uVar10 - uStack_64) - (uint)(uVar5 < uVar16)) < 0 ==
              (SBORROW4(uVar10,uStack_64) != SBORROW4(uVar10 - uStack_64,(uint)(uVar5 < uVar16))))
          goto LAB_0c245f60;
          uVar7 = uVar11;
          uVar21 = FUN_0c23f4bc(param_1,uVar5,piVar1,iVar8,uVar16 - 1,uVar11,0x4000);
          uVar16 = uVar16 - 1;
          uStack_64 = uVar11;
        }
      }
    }
LAB_0c245bb4:
    uVar5 = uStack_70;
    if ((0xfffffff4ffffffff < uVar20) && (iVar15 = *piVar1, *piVar1 = iVar15 + -1, iVar15 + -1 < 1))
    {
LAB_0c245e2a:
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar1,iVar8);
      uVar6 = extraout_r1_01;
    }
    if (0xfffffff4 < uVar5) {
LAB_0c245bc2:
      iVar8 = *piStack_78;
      *piStack_78 = iVar8 + -1;
      if (iVar8 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piStack_78,uStack_70);
      }
    }
  }
  else {
LAB_0c245c18:
    if (0xfffffff4ffffffff < uVar20) {
LAB_0c245c1e:
      iVar15 = *piVar1;
      *piVar1 = iVar15 + -1;
      if (iVar15 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar1,iVar8);
      }
    }
  }
LAB_0c245bd8:
  piStack_78 = (int *)0x0;
  uStack_70 = 6;
LAB_0c245be0:
  return CONCAT44(uStack_70,piStack_78);
}


