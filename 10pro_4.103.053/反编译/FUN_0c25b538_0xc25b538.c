// FUN_0c25b538 @ 0xc25b538  (thumb)

ulonglong FUN_0c25b538(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                      undefined8 *param_6)

{
  int *piVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  undefined4 unaff_r4;
  undefined1 *puVar8;
  undefined4 unaff_r5;
  undefined4 uVar9;
  undefined8 *unaff_r6;
  undefined8 *puVar10;
  undefined8 *unaff_r8;
  int unaff_r9;
  undefined4 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  undefined1 auStack_e0 [36];
  undefined8 uStack_bc;
  undefined8 *puStack_b4;
  int **ppiStack_b0;
  undefined8 *puStack_ac;
  int iStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int *piStack_9c;
  undefined4 uStack_98;
  int *piStack_90;
  int iStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  int *piStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar14 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
  uVar15 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
  uVar12 = CONCAT44(uStack_68._4_4_,(int)uStack_68);
  uStack_84 = param_3;
  iStack_78 = param_4;
  iStack_74 = param_1;
  if ((param_4 == 3) || (param_5 == 0)) {
    FUN_0ca4f97c(&uStack_60,0);
    uVar7 = (int)uStack_58 / 1000;
    lVar13 = FUN_0ca9d3b0((uint)uStack_60 * 1000 + uVar7,
                          ((uStack_60._4_4_ +
                           ((((uStack_60._4_4_ << 5 | (uint)uStack_60 >> 0x1b) - uStack_60._4_4_) -
                            (uint)((uint)uStack_60 * 0x20 < (uint)uStack_60)) * 4 |
                           (uint)uStack_60 * 0x1f >> 0x1e) +
                           (uint)CARRY4((uint)uStack_60 * 0x7c,(uint)uStack_60)) * 8 |
                          (uint)uStack_60 * 0x7d >> 0x1d) +
                          ((int)uVar7 >> 0x1f) + (uint)CARRY4((uint)uStack_60 * 1000,uVar7));
    goto LAB_0c25b67e;
  }
  if (param_5 != 1) {
    iStack_88 = param_5;
    if (6 < param_5) {
      iStack_88 = 7;
    }
    uStack_60 = 0;
    uStack_58 = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_50 = 0;
    uStack_4c = 0x3ff00000;
    uStack_68 = uVar14;
    if (0 < param_5) {
      unaff_r9 = 0;
      unaff_r8 = &uStack_60;
      puVar10 = param_6 + -1;
      uVar12 = CONCAT44(unaff_r5,unaff_r4);
LAB_0c25b59a:
      do {
        unaff_r6 = puVar10 + 1;
        piVar3 = *(int **)unaff_r6;
        uVar7 = *(uint *)((int)puVar10 + 0xc);
        if (uVar7 < 0xfffffff5) {
          if (uVar7 < 3) goto LAB_0c25b5cc;
          if (uVar7 + 0xb < 0x12) goto LAB_0c25b5ae;
          iStack_7c = uVar7 + 0x7ff8000c;
          uVar15 = CONCAT44(iStack_7c,piVar3);
          piStack_80 = piVar3;
        }
        else {
          *piVar3 = *piVar3 + 1;
LAB_0c25b5ae:
          uVar14 = FUN_0c2217d4(iStack_74,param_5,piVar3);
          iVar4 = (int)((ulonglong)uVar14 >> 0x20);
          if (iVar4 == 6) {
            return 0x600000000;
          }
          if (iVar4 + 0xbU < 0x12) {
            if (iVar4 != 0) goto LAB_0c25b95c;
LAB_0c25b5cc:
            uVar15 = FUN_0ca9d338();
          }
          else {
            iStack_8c = iVar4 + 0x7ff8000c;
            uVar15 = CONCAT44(iStack_8c,(int *)uVar14);
            piStack_90 = (int *)uVar14;
          }
        }
        uVar11 = (undefined4)uVar15;
        uVar7 = (uint)((ulonglong)uVar15 >> 0x20) & 0x7fffffff;
        iVar4 = FUN_0ca9d940(uVar11,uVar7,0xffffffff,0x7fefffff);
        if ((iVar4 != 0) || (iVar4 = FUN_0ca9d92c(uVar11,uVar7,0xffffffff,0x7fefffff), iVar4 != 0))
        break;
        uVar12 = FUN_0ca9f950(uVar11);
        *unaff_r8 = uVar12;
        uVar12 = uStack_60;
        unaff_r8 = unaff_r8 + 1;
        puVar10 = unaff_r6;
        if (unaff_r9 == 0) {
          uVar11 = (uint)uStack_60;
          uVar9 = uStack_60._4_4_;
          uVar15 = FUN_0ca9d918((uint)uStack_60,uStack_60._4_4_,0,0);
          param_5 = (int)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 != 0) {
            uVar15 = FUN_0ca9d8f0(uVar11,uVar9,0,0x40590000);
            param_5 = (int)((ulonglong)uVar15 >> 0x20);
            if ((int)uVar15 != 0) {
              uStack_60 = FUN_0ca9d0a0(uVar11,uVar9,0,0x409db000);
              param_5 = (int)((ulonglong)uStack_60 >> 0x20);
            }
          }
          unaff_r9 = 1;
          goto LAB_0c25b59a;
        }
        unaff_r9 = unaff_r9 + 1;
        param_5 = extraout_r1;
        uVar12 = uVar15;
      } while (unaff_r9 < iStack_88);
      if (iStack_88 == unaff_r9) {
        lVar13 = FUN_0c211260(&uStack_60,1);
        goto LAB_0c25b67e;
      }
    }
LAB_0c25b61e:
    lVar13 = 0x7ff8000000000000;
LAB_0c25b67e:
    uVar7 = (uint)((ulonglong)lVar13 >> 0x20);
    iVar4 = (int)lVar13;
    iStack_a0 = 10;
    uStack_70 = lVar13;
    uVar16 = FUN_0c23cc38(iStack_74,10,uStack_84,iStack_78);
    iVar6 = (int)(uVar16 >> 0x20);
    piVar3 = (int *)uVar16;
    uVar18 = uVar16;
    if (iVar6 != 6) {
      iVar5 = FUN_0ca9d96c(iVar4,uVar7);
      lVar17 = FUN_0ca9d338();
      if (lVar13 == lVar17) {
        piStack_9c = (int *)0x0;
        iVar4 = iVar5;
      }
      else if ((uVar7 & 0x7fffffff) < 0x7ff00000 ||
               0x7ff00000 - (uVar7 & 0x7fffffff) < (uint)(iVar4 == 0)) {
        piStack_9c = (int *)(uVar7 + 0x8007fff4);
      }
      else {
        iVar4 = 0;
        piStack_9c = (int *)0xfffffff4;
      }
      iStack_a0 = iVar4;
      FUN_0c22816c(iStack_74,piStack_9c,piVar3,iVar6);
      if (iStack_78 == 3) {
        piStack_9c = (int *)0x0;
        uStack_98 = 0x13;
        iStack_a0 = 0;
        uVar18 = FUN_0c232998(iStack_74,0,piVar3,iVar6);
        if ((0xfffffff4ffffffff < uVar16) && (iVar4 = *piVar3, *piVar3 = iVar4 + -1, iVar4 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(iStack_74 + 0x10),iStack_74,piVar3,iVar6);
        }
      }
    }
    return uVar18;
  }
  uStack_68._4_4_ = *(uint *)((int)param_6 + 4);
  piVar3 = *(int **)param_6;
  uVar19 = *param_6;
  iVar4 = uStack_68._4_4_ + 1;
  if (iVar4 == 0) {
    if (*(short *)((int)piVar3 + 6) != 10) {
LAB_0c25b79c:
      *piVar3 = *piVar3 + 1;
      iStack_a0 = 2;
      uVar15 = FUN_0c2215b0(param_1,2,piVar3,0xffffffff);
      uStack_68._4_4_ = (uint)((ulonglong)uVar15 >> 0x20);
      uVar19 = uVar15;
      if (uStack_68._4_4_ == 0xfffffff9) goto LAB_0c25b7be;
      goto LAB_0c25b8ea;
    }
    piVar1 = piVar3 + 8;
    uVar7 = piVar3[9];
    uVar2 = *(undefined8 *)piVar1;
    uVar19 = *(undefined8 *)piVar1;
    uStack_68 = uVar12;
    if (uVar7 != 0) {
      if (uVar7 + 0xb < 0x12) goto LAB_0c25b79c;
      uVar19 = *(undefined8 *)piVar1;
      uStack_68 = uVar15;
      if (0xfffffff4 < uVar7) {
        *(int *)*piVar1 = *(int *)*piVar1 + 1;
        uVar19 = uVar2;
        uStack_68 = uVar14;
      }
    }
LAB_0c25b7ea:
    iVar4 = FUN_0c221b90(iStack_74,&uStack_70,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    uVar12 = CONCAT44(uStack_70._4_4_,(undefined4)uStack_70);
    if (iVar4 != 0) {
      return 0x600000000;
    }
LAB_0c25b7fa:
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = (undefined4)uVar12;
    iVar4 = FUN_0ca9d918(uVar11,uVar9,0xc2dc0000,0xc33eb208);
    if (iVar4 != 0) {
      iVar4 = FUN_0ca9d904(uVar11,uVar9,0xc2dc0000,0x433eb208);
      if (iVar4 != 0) {
        uVar12 = FUN_0ca9f950(uVar11);
        lVar13 = FUN_0ca9d0a0((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0,0);
        goto LAB_0c25b67e;
      }
    }
    goto LAB_0c25b61e;
  }
  if (uStack_68._4_4_ < 0xfffffff5) {
    uVar15 = CONCAT44(1,piVar3);
LAB_0c25b8ea:
    uStack_68._0_4_ = (int)uVar15;
    if (uStack_68._4_4_ < 3) {
      uVar12 = FUN_0ca9d338((int)uStack_68);
    }
    else {
      if (uStack_68._4_4_ + 0xb < 0x12) goto LAB_0c25b8b4;
      uVar12 = CONCAT44(uStack_68._4_4_ + 0x7ff8000c,(int)uStack_68);
    }
    goto LAB_0c25b7fa;
  }
  uVar15 = CONCAT44(uStack_68._4_4_ + 7,piVar3);
  *piVar3 = *piVar3 + 1;
  if (uStack_68._4_4_ + 7 == 0) {
LAB_0c25b7be:
    piVar3 = (int *)uVar19;
    piStack_9c = (int *)&uStack_68;
    iStack_a0 = 1;
    uStack_68 = uVar19;
    uVar19 = FUN_0c21a6ec(iStack_74,1,0,3);
    iVar4 = *piVar3;
    *piVar3 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(iStack_74 + 0x10),iStack_74,piVar3,0xfffffff9);
    }
    if ((int)((ulonglong)uVar19 >> 0x20) == 6) {
      return 0x600000000;
    }
    goto LAB_0c25b7ea;
  }
LAB_0c25b8b4:
  uStack_68._0_4_ = (int)uVar15;
  uVar12 = CONCAT44((int)uStack_68,iVar4);
  uVar15 = FUN_0c2217d4(iStack_74,(int)((ulonglong)uVar15 >> 0x20),(int)uStack_68);
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  if (iVar4 == 6) {
    return 0x600000000;
  }
  if (0x11 < iVar4 + 0xbU) {
    uVar12 = CONCAT44(iVar4 + 0x7ff8000c,(int)uVar15);
    goto LAB_0c25b7fa;
  }
  if (iVar4 == 0) {
    uVar12 = FUN_0ca9d338();
    goto LAB_0c25b7fa;
  }
LAB_0c25b95c:
  uVar11 = 0xc25b961;
  uVar15 = FUN_0ca47fd4();
  iVar4 = (int)uVar15;
  piVar3 = (int *)*piStack_9c;
  uVar7 = piStack_9c[1];
  puStack_b4 = unaff_r6;
  ppiStack_b0 = &piStack_90;
  puStack_ac = unaff_r8;
  iStack_a8 = unaff_r9;
  uStack_a4 = uVar11;
  uStack_bc = uVar12;
  if (0x11 < uVar7 + 0xb) {
    uVar12 = FUN_0c231a50(piVar3,iVar4,10,0);
    goto LAB_0c25b9c4;
  }
  if (uVar7 < 7) {
    switch(uVar7) {
    case 0:
      FUN_0ca46938(auStack_e0,0x20,0x2cc8e008,piVar3);
      puVar8 = auStack_e0;
      uVar12 = uStack_bc;
      goto code_r0x0c25b9ec;
    case 1:
      if (piVar3 == (int *)0x0) {
        uVar11 = 2;
      }
      else {
        uVar11 = 3;
      }
      uVar12 = FUN_0c231374(iVar4,uVar11,1);
      break;
    case 2:
      uVar12 = FUN_0c231374(iVar4,1);
      break;
    case 3:
      uVar12 = FUN_0c231374(iVar4,0x47,1);
      break;
    default:
      goto LAB_0c25b9ea;
    case 6:
      goto LAB_0c25ba24;
    }
    goto LAB_0c25b9c4;
  }
  switch(uVar7) {
  case 0xfffffff8:
    uVar12 = FUN_0c22687c(iVar4,0x2cbe1cac);
    break;
  case 0xfffffff9:
    *piVar3 = *piVar3 + 1;
    goto code_r0x0c25b9cc;
  default:
LAB_0c25b9ea:
    puVar8 = (undefined1 *)0x2cbe1c98;
    goto code_r0x0c25b9ec;
  case 0xfffffffe:
    puVar8 = (undefined1 *)0x2cbe18a8;
code_r0x0c25b9ec:
    uStack_bc = uVar12;
    uVar11 = func_0x0c5975d8(puVar8);
    uVar12 = FUN_0c2310e4(iVar4,puVar8,uVar11);
    break;
  case 0xffffffff:
    *piVar3 = *piVar3 + 1;
    uVar18 = FUN_0c2215b0(iVar4,(int)((ulonglong)uVar15 >> 0x20),piVar3,uVar7,0);
    iVar6 = (int)(uVar18 >> 0x20);
    piVar3 = (int *)uVar18;
    if (iVar6 == 6) {
      return 0x600000000;
    }
    uVar12 = FUN_0c21a550(iVar4,iVar6,piVar3,iVar6,0);
    if ((0xfffffff4ffffffff < uVar18) && (iVar5 = *piVar3, *piVar3 = iVar5 + -1, iVar5 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(iVar4 + 0x10),(int)((ulonglong)uVar12 >> 0x20),piVar3,iVar6);
    }
  }
LAB_0c25b9c4:
  piVar3 = (int *)uVar12;
  if ((int)((ulonglong)uVar12 >> 0x20) != 6) {
code_r0x0c25b9cc:
    iVar5 = *(int *)(iVar4 + 0x10);
    iVar6 = FUN_0c213b6c(iVar5,piVar3,2);
    if (iVar6 != 0) {
      return CONCAT44(0xfffffff8,*(undefined4 *)(*(int *)(iVar5 + 0x38) + iVar6 * 4));
    }
    iVar6 = *(int *)(iVar4 + 0x10);
    if (*(char *)(iVar6 + 0x88) == '\0') {
      *(undefined1 *)(iVar6 + 0x88) = 1;
      FUN_0c22c384(iVar4,0x2cbf6e20);
      *(undefined1 *)(iVar6 + 0x88) = 0;
      if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar6 + 0xdc))(iVar4);
      }
    }
  }
LAB_0c25ba24:
  return 0x600000000;
}


