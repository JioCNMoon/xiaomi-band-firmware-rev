// FUN_0c1ffef8 @ 0xc1ffef8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1ffef8(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  longlong lVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar9;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  int extraout_r1_04;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int extraout_r1_05;
  int extraout_r1_06;
  uint extraout_r1_07;
  uint extraout_r1_08;
  undefined4 extraout_r1_09;
  int extraout_r1_10;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  int iVar23;
  int iVar24;
  undefined4 uStack_68;
  int *piStack_5c;
  uint uStack_50;
  int *piStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar18 = FUN_0c1e452c();
  iVar8 = (int)(uVar18 >> 0x20);
  piVar4 = (int *)uVar18;
  uVar19 = FUN_0c1c7df4(param_1,&piStack_48,piVar4);
  iVar16 = (int)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 == 0) {
    if (in_stack_00000008 == 0) {
      if (0 < in_stack_00000000) {
        if (in_stack_00000004[1] != 3) {
          uVar22 = FUN_0c1bdc28(param_1,0,*in_stack_00000004,in_stack_00000004[1],0);
          iVar16 = (int)(uVar22 >> 0x20);
          if (iVar16 == 6) goto LAB_0c20001a;
          if (*(int *)((int)uVar22 + 4) == 1) {
            uStack_50 = (uint)*(byte *)((int)uVar22 + 0x10);
          }
          else {
            uStack_50 = 0xffffffff;
          }
          goto LAB_0c1fff46;
        }
      }
      uStack_50 = 0x2c;
      uVar22 = 0x300000000;
    }
    else {
      uStack_50 = 0x2c;
      uVar22 = 0x300000000;
    }
LAB_0c1fff46:
    uStack_68 = (undefined4)(uVar22 >> 0x20);
    piStack_5c = (int *)uVar22;
    uStack_38 = 0;
    uStack_30 = 0;
    iStack_40 = param_1;
    uVar20 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x11)
    ;
    uVar10 = (uint)(uVar20 >> 0x20);
    puVar5 = (undefined4 *)uVar20;
    if (puVar5 == (undefined4 *)0x0) {
      iVar16 = *(int *)(param_1 + 0x10);
      if (*(char *)(iVar16 + 0x88) == '\0') {
        *(undefined1 *)(iVar16 + 0x88) = 1;
        FUN_0c1cfd50(param_1,0x2cb4f760);
        *(undefined1 *)(iVar16 + 0x88) = 0;
        uVar10 = extraout_r1_07;
        if (*(code **)(iVar16 + 0xdc) != (code *)0x0) {
          (**(code **)(iVar16 + 0xdc))(param_1);
          uVar10 = extraout_r1_08;
        }
      }
      uVar20 = (ulonglong)uVar10 << 0x20;
      uStack_30 = CONCAT44(0xffffffff,(int)uStack_30);
    }
    else {
      puVar5[2] = 0;
      puVar5[3] = 0;
      *puVar5 = 1;
      puVar5[1] = 0;
    }
    iStack_3c = (int)uVar20;
    if (iStack_44 < (int)(uint)(piStack_48 == (int *)0x0)) {
LAB_0c20057a:
      if ((0xfffffff4ffffffff < uVar22) &&
         (iVar16 = *piStack_5c, *piStack_5c = iVar16 + -1, iVar16 + -1 < 1)) {
LAB_0c20060e:
        iStack_3c = (int)uVar20;
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar20 >> 0x20),piStack_5c,uStack_68);
        uVar20 = CONCAT44(extraout_r1_09,iStack_3c);
      }
      iStack_3c = (int)uVar20;
      if (0xfffffff4ffffffff < uVar18) {
LAB_0c200302:
        iStack_3c = (int)uVar20;
        iVar16 = *piVar4;
        *piVar4 = iVar16 + -1;
        if (iVar16 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)(uVar20 >> 0x20),piVar4,iVar8);
        }
      }
      uVar7 = FUN_0c1b636c(&iStack_40);
      return uVar7;
    }
    uVar1 = (undefined1)uStack_50;
    uVar2 = (undefined2)uStack_50;
    if (iVar8 != -1) {
      if (in_stack_00000008 != 0) {
        piVar14 = (int *)0x0;
        iVar16 = 0;
        do {
          iStack_3c = (int)uVar20;
          iVar13 = FUN_0c1bea80(param_1,(int)(uVar20 >> 0x20),piVar14,0);
LAB_0c200466:
          if (iVar13 == 0) goto LAB_0c1ffffa;
          uVar7 = 0;
          iVar23 = iVar13;
          iVar24 = iVar8;
          uVar20 = FUN_0c1c7794(param_1);
          iVar12 = (int)(uVar20 >> 0x20);
          piVar15 = (int *)uVar20;
          iVar6 = iVar12;
          if (0xd3 < iVar13) {
            FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar13);
            iVar6 = extraout_r1_10;
          }
          if (iVar12 == 6) goto LAB_0c1ffffa;
          if (1 < iVar12 - 2U) {
            iVar23 = 0x3a;
            uVar19 = FUN_0c1ffe60(param_1,iVar6,piVar15,iVar12,0x3a,0,0,iVar24,uVar7);
            uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
            if ((0xfffffff4ffffffff < uVar20) &&
               (iVar13 = *piVar15, *piVar15 = iVar13 + -1, iVar13 + -1 < 1)) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar7,piVar15,iVar12);
            }
            uVar19 = FUN_0c1d239c(&iStack_40,uVar7,(int)uVar19,uVar7);
            iVar6 = (int)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 != 0) goto LAB_0c1ffffa;
          }
          uVar20 = CONCAT44(iVar6,iStack_3c);
          bVar17 = (int *)0xfffffffe < piVar14;
          piVar14 = (int *)((int)piVar14 + 1);
          iVar16 = iVar16 + (uint)bVar17;
          if (iStack_44 == iVar16 && piStack_48 == piVar14) goto LAB_0c20057a;
          if (uStack_50 == 0xffffffff) {
            FUN_0c1d22f4(&iStack_40,piStack_5c,0,piStack_5c[1] & 0x7fffffff,iVar23);
            iVar13 = extraout_r1_06;
          }
          else {
            iVar13 = (int)uStack_38;
            if (uStack_38._4_4_ <= (int)uStack_38) {
              uVar19 = FUN_0c1d20bc(&iStack_40,(int)uStack_38 + 1,uStack_50);
              iVar13 = (int)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 != 0) goto LAB_0c2004fc;
              iVar13 = (int)uStack_38;
            }
            if ((int)uStack_30 == 0) {
              uStack_38 = CONCAT44(uStack_38._4_4_,iVar13 + 1);
              *(undefined1 *)(iStack_3c + iVar13 + 0x10) = uVar1;
            }
            else {
              uStack_38 = CONCAT44(uStack_38._4_4_,iVar13 + 1);
              iVar13 = iVar13 + 8;
              *(undefined2 *)(iStack_3c + iVar13 * 2) = uVar2;
            }
          }
LAB_0c2004fc:
          uVar20 = CONCAT44(iVar13,iStack_3c);
        } while (-1 < (int)piVar14);
        uVar19 = FUN_0c67ddb8(piVar14);
        uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
        piVar15 = (int *)uVar19;
        uVar11 = uVar10 & 0x7fffffff;
        if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(piVar15 == (int *)0x0)) {
          uVar10 = uVar10 + 0x8007fff4;
          uVar19 = FUN_0c1bea80(param_1,0x7ff00000,piVar15,uVar10);
          iVar13 = (int)uVar19;
          if ((0xfffffff4 < uVar10) && (iVar6 = *piVar15, *piVar15 = iVar6 + -1, iVar6 + -1 < 1)) {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar19 >> 0x20),piVar15,
                         uVar10);
          }
        }
        else {
          iVar13 = FUN_0c1bea80(param_1,0x7ff00000,0,0xfffffff4);
        }
        goto LAB_0c200466;
      }
      piVar14 = (int *)0x0;
      iVar16 = 0;
      do {
        iStack_3c = (int)uVar20;
        iVar13 = FUN_0c1bea80(param_1,(int)(uVar20 >> 0x20),piVar14,0);
LAB_0c200380:
        if (iVar13 == 0) goto LAB_0c1ffffa;
        iVar6 = iVar13;
        uVar19 = FUN_0c1c7794(param_1);
        iVar23 = (int)((ulonglong)uVar19 >> 0x20);
        if (0xd3 < iVar13) {
          FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar13,(int)uVar19,iVar23,iVar6);
        }
        if (iVar23 == 6) goto LAB_0c1ffffa;
        uVar10 = iVar23 - 2;
        if (1 < uVar10) {
          uVar19 = FUN_0c1d239c(&iStack_40,uVar10,(int)uVar19);
          uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) goto LAB_0c1ffffa;
        }
        uVar20 = CONCAT44(uVar10,iStack_3c);
        bVar17 = (int *)0xfffffffe < piVar14;
        piVar14 = (int *)((int)piVar14 + 1);
        iVar16 = iVar16 + (uint)bVar17;
        if (iStack_44 == iVar16 && piStack_48 == piVar14) goto LAB_0c20057a;
        if (uStack_50 == 0xffffffff) {
          FUN_0c1d22f4(&iStack_40,piStack_5c,0,piStack_5c[1] & 0x7fffffff);
          iVar13 = extraout_r1_05;
        }
        else {
          iVar13 = (int)uStack_38;
          if (uStack_38._4_4_ <= (int)uStack_38) {
            uVar19 = FUN_0c1d20bc(&iStack_40,(int)uStack_38 + 1,uStack_50);
            iVar13 = (int)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 != 0) goto LAB_0c2003f4;
            iVar13 = (int)uStack_38;
          }
          iVar6 = iVar13 + 1;
          if ((int)uStack_30 == 0) {
            uStack_38 = CONCAT44(uStack_38._4_4_,iVar6);
            *(undefined1 *)(iStack_3c + iVar13 + 0x10) = uVar1;
          }
          else {
            iVar13 = iVar13 + 8;
            uStack_38 = CONCAT44(uStack_38._4_4_,iVar6);
            *(undefined2 *)(iStack_3c + iVar13 * 2) = uVar2;
          }
        }
LAB_0c2003f4:
        uVar20 = CONCAT44(iVar13,iStack_3c);
      } while (-1 < (int)piVar14);
      uVar19 = FUN_0c67ddb8(piVar14);
      uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
      piVar15 = (int *)uVar19;
      uVar11 = uVar10 & 0x7fffffff;
      iVar13 = (0x7ff00000 - uVar11) - (uint)(piVar15 != (int *)0x0);
      if (uVar11 < 0x7ff00000 || 0x7ff00000 - uVar11 < (uint)(piVar15 == (int *)0x0)) {
        iVar13 = FUN_0c1bea80(param_1,iVar13);
        if ((0xfffffff4 < uVar10 + 0x8007fff4) &&
           (iVar6 = *piVar15, *piVar15 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10));
        }
      }
      else {
        iVar13 = FUN_0c1bea80(param_1,iVar13,0,0xfffffff4);
      }
      goto LAB_0c200380;
    }
    piVar14 = (int *)0x0;
    uVar20 = uVar20 & 0xffffffff00000000;
    iVar16 = 0;
LAB_0c1fffa6:
    do {
      uVar7 = (undefined4)(uVar20 >> 0x20);
      uVar10 = (uint)uVar20;
      if (uVar10 < (uint)piVar4[10]) {
        switch(*(undefined2 *)((int)piVar4 + 6)) {
        case 2:
        case 8:
          iVar13 = piVar4[9] + uVar10 * 8;
          uVar11 = *(uint *)(iVar13 + 4);
          piVar15 = *(int **)(piVar4[9] + uVar10 * 8);
          lVar21 = CONCAT44(iVar13,piVar15);
          if (uVar11 < 0xfffffff5) goto LAB_0c20006e;
          *piVar15 = *piVar15 + 1;
          uVar10 = uVar11;
          if (in_stack_00000008 == 0) goto LAB_0c200080;
          lVar21 = FUN_0c1ffe60(param_1,iVar13,piVar15,uVar11,0x3a,0,0);
          goto LAB_0c200192;
        default:
          goto LAB_0c200038;
        case 0x15:
        case 0x17:
          uVar11 = 0;
          lVar3 = CONCAT44(uVar7,(uint)*(byte *)(piVar4[9] + uVar10));
          goto joined_r0x0c20012e;
        case 0x16:
          uVar11 = 0;
          lVar3 = CONCAT44(uVar7,(int)*(char *)(piVar4[9] + uVar10));
          goto joined_r0x0c20012e;
        case 0x18:
          uVar11 = 0;
          lVar3 = CONCAT44(uVar7,(int)*(short *)(piVar4[9] + uVar10 * 2));
          goto joined_r0x0c20012e;
        case 0x19:
          uVar11 = 0;
          lVar3 = CONCAT44(uVar7,(uint)*(ushort *)(piVar4[9] + uVar10 * 2));
          goto joined_r0x0c20012e;
        case 0x1a:
          uVar11 = 0;
          lVar3 = CONCAT44(uVar7,*(undefined4 *)(piVar4[9] + uVar10 * 4));
          goto joined_r0x0c20012e;
        case 0x1b:
          iVar13 = *(int *)(piVar4[9] + uVar10 * 4);
          lVar3 = CONCAT44(uVar7,iVar13);
          if (-1 < iVar13) {
            uVar11 = 0;
            goto joined_r0x0c20012e;
          }
          uVar19 = FUN_0c67ddb8();
          break;
        case 0x1c:
          uVar19 = FUN_0c67ddfc(*(undefined4 *)(piVar4[9] + uVar10 * 4));
          break;
        case 0x1d:
          uVar9 = *(uint *)(piVar4[9] + uVar10 * 8);
          lVar3 = (ulonglong)uVar9 << 0x20;
          lVar21 = CONCAT44(uVar9,uVar9);
          uVar11 = *(uint *)(piVar4[9] + uVar10 * 8 + 4);
          uVar10 = uVar11 & 0x7fffffff;
          if (_FUN_0c200228 <= uVar10 && (uint)(uVar9 == 0) <= _FUN_0c200228 - uVar10) {
            uVar11 = 0xfffffff4;
            goto joined_r0x0c20012e;
          }
          uVar11 = uVar11 + 0x8007fff4;
          goto LAB_0c20006e;
        }
        uVar11 = (uint)((ulonglong)uVar19 >> 0x20);
        iVar13 = (int)uVar19;
        uVar10 = uVar11 & 0x7fffffff;
        uVar9 = (_FUN_0c200228 - uVar10) - (uint)(iVar13 != 0);
        lVar21 = CONCAT44(uVar9,iVar13);
        if (_FUN_0c200228 <= uVar10 && (uint)(iVar13 == 0) <= _FUN_0c200228 - uVar10) {
          uVar11 = 0xfffffff4;
          lVar3 = (ulonglong)uVar9 << 0x20;
          goto joined_r0x0c20012e;
        }
        uVar11 = uVar11 + 0x8007fff4;
        goto LAB_0c20006e;
      }
LAB_0c200038:
      uVar19 = FUN_0c1bea80(param_1,uVar7,uVar10,0);
LAB_0c200042:
      iVar13 = (int)uVar19;
      if (iVar13 == 0) goto LAB_0c1ffffa;
      lVar21 = FUN_0c1c7794(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar4,0xffffffff,iVar13);
      uVar11 = (uint)((ulonglong)lVar21 >> 0x20);
      if (0xd3 < iVar13) {
        FUN_0c1b64b4(*(undefined4 *)(param_1 + 0x10),iVar13);
        lVar21 = CONCAT44(extraout_r1_03,(int)lVar21);
      }
LAB_0c20006e:
      uVar7 = (undefined4)((ulonglong)lVar21 >> 0x20);
      if (uVar11 == 6) goto LAB_0c1ffffa;
      lVar3 = lVar21;
      if (1 < uVar11 - 2) {
joined_r0x0c20012e:
        piVar15 = (int *)lVar3;
        uVar10 = uVar11;
        lVar21 = lVar3;
        if (in_stack_00000008 != 0) {
          lVar21 = FUN_0c1ffe60(param_1,(int)((ulonglong)lVar3 >> 0x20),piVar15,uVar11,0x3a,0,0);
          uVar10 = (uint)((ulonglong)lVar21 >> 0x20);
          if (0xfffffff4 < uVar11) {
LAB_0c200192:
            uVar10 = (uint)((ulonglong)lVar21 >> 0x20);
            uVar7 = (undefined4)lVar21;
            iVar13 = *piVar15 + -1;
            lVar21 = CONCAT44(iVar13,uVar7);
            *piVar15 = iVar13;
            if (iVar13 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uVar11);
              lVar21 = CONCAT44(extraout_r1_01,uVar7);
            }
          }
        }
LAB_0c200080:
        uVar19 = FUN_0c1d239c(&iStack_40,(int)((ulonglong)lVar21 >> 0x20),(int)lVar21,uVar10);
        uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 != 0) goto LAB_0c1ffffa;
      }
      bVar17 = (int *)0xfffffffe < piVar14;
      piVar14 = (int *)((int)piVar14 + 1);
      iVar16 = iVar16 + (uint)bVar17;
      if (iVar16 == iStack_44 && piVar14 == piStack_48) {
        uVar20 = CONCAT44(uVar7,iStack_3c);
        if ((uVar22 < 0xfffffff500000000) ||
           (iVar16 = *piStack_5c, *piStack_5c = iVar16 + -1, uVar20 = CONCAT44(uVar7,iStack_3c),
           0 < iVar16 + -1)) goto LAB_0c200302;
        goto LAB_0c20060e;
      }
      if (uStack_50 == 0xffffffff) {
        FUN_0c1d22f4(&iStack_40,piStack_5c,0,piStack_5c[1] & 0x7fffffff);
        iVar13 = extraout_r1_02;
      }
      else {
        iVar13 = (int)uStack_38;
        if (uStack_38._4_4_ <= (int)uStack_38) {
          uVar19 = FUN_0c1d20bc(&iStack_40,(int)uStack_38 + 1,uStack_50);
          iVar13 = (int)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 != 0) goto LAB_0c2000cc;
          iVar13 = (int)uStack_38;
        }
        iVar6 = iVar13 + 1;
        if ((int)uStack_30 == 0) {
          uStack_38 = CONCAT44(uStack_38._4_4_,iVar6);
          *(undefined1 *)(iStack_3c + iVar13 + 0x10) = uVar1;
        }
        else {
          iVar13 = iVar13 + 8;
          uStack_38 = CONCAT44(uStack_38._4_4_,iVar6);
          *(undefined2 *)(iStack_3c + iVar13 * 2) = uVar2;
        }
      }
LAB_0c2000cc:
      uVar20 = CONCAT44(iVar13,piVar14);
      if ((int)piVar14 < 0) {
        uVar20 = FUN_0c67ddb8(piVar14);
        uVar10 = (uint)(uVar20 >> 0x20);
        piVar15 = (int *)uVar20;
        if ((uVar10 & 0x7fffffff) < _FUN_0c200228 ||
            _FUN_0c200228 - (uVar10 & 0x7fffffff) < (uint)(piVar15 == (int *)0x0)) {
          uVar11 = uVar10 + 0x8007fff4;
          if (uVar11 == 0) goto LAB_0c1fffa6;
          uVar19 = FUN_0c1bea80(param_1,uVar10,piVar15,uVar11);
          if ((0xfffffff4 < uVar11) && (iVar13 = *piVar15, *piVar15 = iVar13 + -1, iVar13 + -1 < 1))
          {
            FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar15,uVar11);
            uVar19 = CONCAT44(extraout_r1_00,(int)uVar19);
          }
        }
        else {
          uVar19 = FUN_0c1bea80(param_1,uVar10,0,0xfffffff4);
        }
        goto LAB_0c200042;
      }
    } while( true );
  }
  goto LAB_0c20001a;
LAB_0c1ffffa:
  (**(code **)(*(int *)(iStack_40 + 0x10) + 4))(*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
  iVar16 = extraout_r1;
  if ((0xfffffff4ffffffff < uVar22) &&
     (iVar13 = *piStack_5c, *piStack_5c = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),extraout_r1,piStack_5c,uStack_68);
    iVar16 = extraout_r1_04;
  }
LAB_0c20001a:
  if ((0xfffffff4ffffffff < uVar18) && (iVar13 = *piVar4, *piVar4 = iVar13 + -1, iVar13 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),iVar16,piVar4,iVar8);
  }
  return 0;
}


