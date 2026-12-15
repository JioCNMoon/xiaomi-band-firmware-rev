// FUN_0c40f9a8 @ 0xc40f9a8  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c40fb64 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0c40f9a8(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  uint uStack_7c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar1 = (undefined4 *)FUN_0c407bdc(param_2);
  iVar2 = FUN_0c407bfc(param_2);
  if (iVar2 != 0) {
    puVar14 = puVar1 + 2;
    do {
      uVar3 = (undefined4)((ulonglong)in_d0 >> 0x20);
      uVar13 = (undefined4)((ulonglong)in_d2 >> 0x20);
      switch(*puVar1) {
      case 1:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0xc))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
      default:
LAB_0c40faa0:
        break;
      case 2:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0x10))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
        break;
      case 3:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0x14))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
        break;
      case 0x11:
        pcVar7 = *(code **)(*param_1 + 0x18);
        if (pcVar7 == (code *)&UNK_0c40d659) {
          func_0x0c595e58(*(undefined4 *)(param_1[5] + 0x18));
        }
        else {
LAB_0c4102f8:
          (*pcVar7)(param_1);
        }
        break;
      case 0x12:
        pcVar7 = *(code **)(*param_1 + 0x1c);
        if (pcVar7 != (code *)&UNK_0c40dd11) goto LAB_0c4102f8;
        func_0x0c597548(*(undefined4 *)(param_1[5] + 0x18));
        break;
      case 0x13:
        pcVar7 = *(code **)(*param_1 + 0x38);
        if (pcVar7 != (code *)0xc40f8b1) goto LAB_0c4102f8;
        iVar5 = param_1[5];
        uVar9 = (*(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0x10)) - 1;
        iVar10 = *(int *)(*(int *)(iVar5 + 4) + (uVar9 / 0x38) * 4) + (uVar9 % 0x38) * 0x48;
        FUN_0c40ed1c(*(undefined4 *)(iVar5 + 0x24),iVar10 + 0x30,iVar10,
                     *(undefined4 *)(iVar5 + 0x18),1,0,0);
        break;
      case 0x14:
        (**(code **)(*param_1 + 0x34))(param_1);
        break;
      case 0x15:
        uVar16 = *(undefined8 *)(puVar1 + 4);
        uVar13 = puVar1[2];
        uVar9 = puVar1[3];
        pcVar7 = *(code **)(*param_1 + 0x20);
        if (pcVar7 == (code *)0xc40dd21) {
          uVar11 = uVar9 & 0x7fffffff;
          iVar5 = param_1[5];
          iVar10 = FUN_0ca9d940(uVar13,uVar11,0xffffffff,0x7fefffff);
          if ((iVar10 == 0) &&
             (iVar10 = FUN_0ca9d92c(uVar13,uVar11,0xffffffff,0x7fefffff), iVar10 == 0)) {
            uStack_48 = (undefined4)uVar16;
            uStack_44 = (uint)((ulonglong)uVar16 >> 0x20);
            iVar10 = FUN_0ca9d940(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff);
            if ((iVar10 == 0) &&
               (iVar10 = FUN_0ca9d92c(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff),
               iVar10 == 0)) {
              uStack_38 = FUN_0ca9d9fc(uVar13,uVar9);
              uStack_34 = FUN_0ca9d9fc(uStack_48,uStack_44);
              func_0x0c597038(*(undefined4 *)(iVar5 + 0x18),&uStack_38);
              goto LAB_0c40faa0;
            }
          }
          FUN_0c45f594(1,0x2cc1c120,0x2cc1c108);
        }
        else {
LAB_0c410428:
          (*pcVar7)(uVar13,uVar3,(int)uVar16,param_1);
        }
        break;
      case 0x16:
        uVar16 = *(undefined8 *)(puVar1 + 4);
        uVar13 = puVar1[2];
        uVar9 = puVar1[3];
        pcVar7 = *(code **)(*param_1 + 0x24);
        if (pcVar7 != (code *)0xc40ddd1) goto LAB_0c410428;
        uVar11 = uVar9 & 0x7fffffff;
        iVar5 = param_1[5];
        iVar10 = FUN_0ca9d940(uVar13,uVar11,0xffffffff,0x7fefffff);
        if ((iVar10 == 0) &&
           (iVar10 = FUN_0ca9d92c(uVar13,uVar11,0xffffffff,0x7fefffff), iVar10 == 0)) {
          uStack_48 = (undefined4)uVar16;
          uStack_44 = (uint)((ulonglong)uVar16 >> 0x20);
          iVar10 = FUN_0ca9d940(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff);
          if ((iVar10 == 0) &&
             (iVar10 = FUN_0ca9d92c(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff),
             iVar10 == 0)) {
            uStack_38 = FUN_0ca9d9fc(uVar13,uVar9);
            uStack_34 = FUN_0ca9d9fc(uStack_48,uStack_44);
            func_0x0c596bc0(*(undefined4 *)(iVar5 + 0x18),&uStack_38);
            goto LAB_0c40faa0;
          }
        }
        FUN_0c45f594(1,0x2cc1c128,0x2cc1c108);
        break;
      case 0x17:
        uVar16 = *(undefined8 *)(puVar1 + 4);
        uVar4 = puVar1[2];
        uVar9 = puVar1[3];
        uVar17 = *(undefined8 *)(puVar1 + 6);
        uVar18 = (undefined4)*(undefined8 *)(puVar1 + 8);
        uVar11 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 8) >> 0x20);
        uVar15 = (undefined4)uVar17;
        uStack_48 = (undefined4)uVar16;
        if (*(code **)(*param_1 + 0x28) != (code *)0xc40de81) {
          uVar4 = (undefined4)*(undefined8 *)(puVar1 + 2);
          in_d0 = CONCAT44(uVar3,uVar4);
          (**(code **)(*param_1 + 0x28))
                    (uVar4,uVar3,uStack_48,(int)((ulonglong)in_d1 >> 0x20),uVar15,uVar13,uVar18,
                     param_1);
          goto LAB_0c40faa0;
        }
        uVar12 = uVar9 & 0x7fffffff;
        iVar5 = param_1[5];
        iVar10 = FUN_0ca9d940(uVar4,uVar12,0xffffffff,0x7fefffff);
        if ((iVar10 == 0) &&
           (iVar10 = FUN_0ca9d92c(uVar4,uVar12,0xffffffff,0x7fefffff), iVar10 == 0)) {
          uStack_44 = (uint)((ulonglong)uVar16 >> 0x20);
          iVar10 = FUN_0ca9d940(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff);
          if ((iVar10 == 0) &&
             (iVar10 = FUN_0ca9d92c(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff),
             iVar10 == 0)) {
            uStack_7c = (uint)((ulonglong)uVar17 >> 0x20);
            iVar10 = FUN_0ca9d940(uVar15,uStack_7c & 0x7fffffff,0xffffffff,0x7fefffff);
            if ((iVar10 == 0) &&
               (iVar10 = FUN_0ca9d92c(uVar15,uStack_7c & 0x7fffffff,0xffffffff,0x7fefffff),
               iVar10 == 0)) {
              uVar12 = uVar11 & 0x7fffffff;
              iVar10 = FUN_0ca9d940(uVar18,uVar12,0xffffffff,0x7fefffff);
              if ((iVar10 == 0) &&
                 (iVar10 = FUN_0ca9d92c(uVar18,uVar12,0xffffffff,0x7fefffff), iVar10 == 0)) {
                uStack_40 = FUN_0ca9d9fc(uVar4,uVar9);
                uStack_3c = FUN_0ca9d9fc(uStack_48,uStack_44);
                uStack_38 = FUN_0ca9d9fc(uVar15,uStack_7c);
                uStack_34 = FUN_0ca9d9fc(uVar18,uVar11);
                func_0x0c5963d0(*(undefined4 *)(iVar5 + 0x18),&uStack_40,&uStack_38);
                goto LAB_0c40faa0;
              }
            }
          }
        }
        FUN_0c45f594(1,0x2cc1c150,0x2cc1c130);
        break;
      case 0x18:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0x2c))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
        break;
      case 0x19:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0x30))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
        break;
      case 0x21:
        pcVar7 = *(code **)(*param_1 + 0x3c);
        if (pcVar7 == (code *)&UNK_0c40d2e9) {
          iVar10 = param_1[5];
          uVar9 = (*(int *)(iVar10 + 0x14) + *(int *)(iVar10 + 0x10)) - 1;
          iVar10 = *(int *)(*(int *)(iVar10 + 4) + (uVar9 / 0x38) * 4) + (uVar9 % 0x38) * 0x48;
          uVar3 = puVar1[3];
          *(undefined4 *)(iVar10 + 0x30) = puVar1[2];
          *(undefined4 *)(iVar10 + 0x34) = uVar3;
        }
        else {
LAB_0c41040e:
          (*pcVar7)(param_1,puVar14);
        }
        break;
      case 0x22:
        pcVar7 = *(code **)(*param_1 + 0x40);
        if (pcVar7 != (code *)&UNK_0c40d32d) goto LAB_0c41040e;
        iVar10 = param_1[5];
        uVar9 = (*(int *)(iVar10 + 0x14) + *(int *)(iVar10 + 0x10)) - 1;
        iVar10 = *(int *)(*(int *)(iVar10 + 4) + (uVar9 / 0x38) * 4) + (uVar9 % 0x38) * 0x48;
        uVar3 = puVar1[3];
        *(undefined4 *)(iVar10 + 0x38) = puVar1[2];
        *(undefined4 *)(iVar10 + 0x3c) = uVar3;
        break;
      case 0x23:
        pcVar7 = *(code **)(*param_1 + 0x44);
        if (pcVar7 != (code *)&UNK_0c40dc69) goto LAB_0c41040e;
        iVar10 = param_1[5];
        uVar12 = (*(int *)(iVar10 + 0x14) + *(int *)(iVar10 + 0x10)) - 1;
        iVar5 = *(int *)(*(int *)(iVar10 + 4) + (uVar12 / 0x38) * 4);
        uVar9 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 2) >> 0x20);
        uVar3 = (undefined4)*(undefined8 *)(puVar1 + 2);
        uVar11 = uVar9 & 0x7fffffff;
        iVar10 = FUN_0ca9d940(uVar3,uVar11,0xffffffff,0x7fefffff);
        if (((iVar10 == 0) &&
            (iVar10 = FUN_0ca9d92c(uVar3,uVar11,0xffffffff,0x7fefffff), iVar10 == 0)) &&
           (iVar10 = FUN_0ca9d92c(uVar3,uVar9,0,0), iVar10 != 0)) {
          uVar3 = puVar1[3];
          iVar5 = iVar5 + (uVar12 % 0x38) * 0x48;
          *(undefined4 *)(iVar5 + 0x40) = puVar1[2];
          *(undefined4 *)(iVar5 + 0x44) = uVar3;
          goto LAB_0c40faa0;
        }
        FUN_0c45f594(1,0x2cc1c0fc,0x2cc1c0e8);
        break;
      case 0x31:
        uVar3 = FUN_0ca9d318(puVar1[4]);
        uVar4 = FUN_0ca9d318(puVar1[3]);
        in_d1 = *(undefined8 *)(puVar1 + 8);
        in_d0 = *(undefined8 *)(puVar1 + 6);
        (**(code **)(*param_1 + 0x48))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),uVar4,uVar13,uVar3,param_1,puVar14);
        break;
      case 0x41:
        uVar16 = *(undefined8 *)(puVar1 + 4);
        uVar13 = (undefined4)uVar16;
        uStack_48 = (undefined4)*(undefined8 *)(puVar1 + 2);
        if (*(code **)(*param_1 + 0x54) != (code *)0xc40e291) {
          (**(code **)(*param_1 + 0x54))(uStack_48,uVar3,uVar13,param_1);
          goto LAB_0c40faa0;
        }
        uStack_44 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 2) >> 0x20);
        iVar10 = param_1[5];
        uVar9 = (*(int *)(iVar10 + 0x14) + *(int *)(iVar10 + 0x10)) - 1;
        iVar5 = *(int *)(*(int *)(iVar10 + 4) + (uVar9 / 0x38) * 4);
        iVar10 = FUN_0ca9d940(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff);
        if ((iVar10 == 0) &&
           (iVar10 = FUN_0ca9d92c(uStack_48,uStack_44 & 0x7fffffff,0xffffffff,0x7fefffff),
           iVar10 == 0)) {
          uStack_7c = (uint)((ulonglong)uVar16 >> 0x20);
          iVar10 = FUN_0ca9d940(uVar13,uStack_7c & 0x7fffffff,0xffffffff,0x7fefffff);
          if ((iVar10 == 0) &&
             (iVar10 = FUN_0ca9d92c(uVar13,uStack_7c & 0x7fffffff,0xffffffff,0x7fefffff),
             iVar10 == 0)) {
            FUN_0c4079e8(uStack_48,uVar3,uVar13,iVar5 + (uVar9 % 0x38) * 0x48);
            goto LAB_0c40faa0;
          }
        }
        FUN_0c45f594(1,0x2cc1baf4,0x2cc1c108);
        break;
      case 0x42:
        uVar3 = (undefined4)*(undefined8 *)(puVar1 + 2);
        if (*(code **)(*param_1 + 0x50) != (code *)0xc40e9c1) {
          (**(code **)(*param_1 + 0x50))(uVar3,param_1);
          goto LAB_0c40faa0;
        }
        iVar10 = param_1[5];
        uVar11 = (*(int *)(iVar10 + 0x14) + *(int *)(iVar10 + 0x10)) - 1;
        uVar9 = (uint)((ulonglong)*(undefined8 *)(puVar1 + 2) >> 0x20) & 0x7fffffff;
        iVar5 = *(int *)(*(int *)(iVar10 + 4) + (uVar11 / 0x38) * 4);
        iVar10 = FUN_0ca9d940(uVar3,uVar9,0xffffffff,0x7fefffff);
        if ((iVar10 == 0) && (iVar10 = FUN_0ca9d92c(uVar3,uVar9,0xffffffff,0x7fefffff), iVar10 == 0)
           ) {
          FUN_0c407744(uVar3,iVar5 + (uVar11 % 0x38) * 0x48);
        }
        else {
          FUN_0c45f594(1,0x2cc09110,0x2cc1c0e8);
        }
        break;
      case 0x43:
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0x4c))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,param_1);
        break;
      case 0x44:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0x58))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
        break;
      case 0x45:
        in_d2 = *(undefined8 *)(puVar1 + 6);
        in_d1 = *(undefined8 *)(puVar1 + 4);
        in_d0 = *(undefined8 *)(puVar1 + 2);
        (**(code **)(*param_1 + 0x5c))
                  ((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),(int)in_d1,
                   (int)((ulonglong)in_d1 >> 0x20),(int)in_d2,(int)((ulonglong)in_d2 >> 0x20),
                   (int)*(undefined8 *)(puVar1 + 8),param_1);
        break;
      case 0x46:
        (**(code **)(*param_1 + 0x60))(param_1);
        break;
      case 0x51:
        (**(code **)(*param_1 + 100))(param_1);
        break;
      case 0x52:
        pcVar7 = *(code **)(*param_1 + 0x68);
        if (pcVar7 != (code *)&UNK_0c40d669) goto LAB_0c4102f8;
        iVar10 = param_1[5];
        if (1 < *(uint *)(iVar10 + 0x14)) {
          iVar5 = *(int *)(iVar10 + 8);
          iVar6 = *(uint *)(iVar10 + 0x14) - 1;
          *(int *)(iVar10 + 0x14) = iVar6;
          if (*(int *)(iVar10 + 4) == iVar5) {
            iVar8 = 0;
          }
          else {
            iVar8 = (iVar5 - *(int *)(iVar10 + 4) >> 2) * 0x38 + -1;
          }
          if (0x6f < (uint)(iVar8 - (*(int *)(iVar10 + 0x10) + iVar6))) {
            FUN_0c9c1eac(*(undefined4 *)(iVar5 + -4),0xfc0);
            *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + -4;
          }
        }
        goto LAB_0c40faa0;
      }
      puVar14 = puVar14 + 0xe;
      iVar2 = iVar2 + -1;
      puVar1 = puVar1 + 0xe;
    } while (iVar2 != 0);
  }
  return 0;
}


