// FUN_0c5a0040 @ 0xc5a0040  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c5a03ba) */

int FUN_0c5a0040(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  char *pcVar16;
  uint uVar17;
  int *piVar18;
  byte bVar19;
  char *pcVar20;
  uint uVar21;
  int *piVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  char *pcVar26;
  char *pcStack_60;
  uint uStack_5c;
  int iStack_58;
  char *pcStack_54;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  char cStack_3c;
  undefined1 uStack_3b;
  byte bStack_3a;
  uint uStack_39;
  undefined1 uStack_35;
  undefined4 uStack_34;
  int *piStack_30;
  char *pcStack_2c;
  
  uStack_48 = 0;
  uStack_44 = FUN_0c9c4dc0();
  pcVar16 = pcRam200d7784;
  uStack_40 = 0;
  cStack_3c = '\0';
  uStack_3b = 0;
  bStack_3a = 0;
  uStack_39 = 0;
  uStack_35 = 0;
  pcVar12 = pcRam200d7784;
  if (*pcRam200d7784 != '\0') {
    do {
      pcVar12 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    piVar18 = (int *)(pcVar12 + -(int)pcRam200d7784);
    if (piVar18 != (int *)0x0) {
      pcStack_60 = (char *)((int)&uStack_40 + 1);
      cVar1 = (char)piVar18;
      if ((pcRam200d7784 < pcStack_60) || ((char *)((int)&uStack_40 + 2) <= pcRam200d7784)) {
        if (piVar18 < (int *)0xb) {
          uStack_35 = 0;
          uStack_39 = 0;
          uStack_40 = 0;
        }
        else {
          if ((char *)0xffffffe4 < (char *)((int)piVar18 + -10) && piVar18 != (int *)0xffffffef)
          goto LAB_0c5a0636;
          piVar23 = piVar18;
          if (piVar18 < (int *)0x14) {
            piVar23 = (int *)0x14;
          }
          pcStack_60 = (char *)FUN_0c9c1e5c((uint)(piVar23 + 4) & 0xfffffff0);
          uStack_40 = (uint)(piVar23 + 4) & 0xfffffff0 | 1;
          uStack_39 = (int)pcStack_60 << 8;
          uStack_35 = (undefined1)((uint)pcStack_60 >> 0x18);
        }
        bStack_3a = 0;
        uStack_3b = 0;
        cStack_3c = '\0';
        pcVar6 = pcStack_60;
        if (pcVar12 != pcVar16) {
          if (((char *)((int)piVar18 + -1) < (char *)0x6) ||
             ((uint)((int)pcStack_60 - (int)(pcVar16 + 1)) < 3)) {
            pcVar16 = pcVar16 + -1;
            pcVar6 = pcStack_60 + (int)piVar18;
            do {
              pcVar16 = pcVar16 + 1;
              pcVar12 = pcStack_60 + 1;
              *pcStack_60 = *pcVar16;
              pcStack_60 = pcVar12;
            } while (pcVar6 != pcVar12);
          }
          else {
            piVar23 = (int *)((uint)piVar18 & 0xfffffffc);
            pcVar6 = pcVar16;
            pcVar20 = pcStack_60;
            do {
              pcVar11 = pcVar20;
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar20 = pcVar11 + 4;
            } while (pcVar11 + 4 != pcStack_60 + (int)piVar23);
            pcVar6 = pcVar16 + (int)piVar23;
            if ((piVar23 != piVar18) &&
               (pcStack_60[((uint)piVar18 >> 2) * 4] = pcVar16[((uint)piVar18 >> 2) * 4],
               pcVar12 != pcVar6 + 1)) {
              pcVar11[5] = pcVar6[1];
              pcVar16 = pcVar6 + 2;
              if (pcVar12 != pcVar16) {
                pcVar6 = (char *)(uint)(byte)pcVar6[2];
              }
              if (pcVar12 != pcVar16) {
                pcVar11[6] = (char)pcVar6;
              }
            }
            pcVar6 = pcStack_60 + (int)piVar18;
          }
        }
        *pcVar6 = '\0';
        if ((int)(uStack_40 << 0x1f) < 0) {
          uStack_3b = (undefined1)((uint)piVar18 >> 8);
          bStack_3a = (byte)((uint)piVar18 >> 0x10);
          uStack_39._0_1_ = (undefined1)((uint)piVar18 >> 0x18);
          cStack_3c = cVar1;
        }
        else {
          uStack_40 = CONCAT31(uStack_40._1_3_,cVar1 * '\x02');
        }
      }
      else {
        if ((int *)0xffffffef < piVar18) {
LAB_0c5a0636:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (piVar18 < (int *)0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,cVar1 * '\x02');
          pcVar6 = (char *)((int)&uStack_34 + 1);
          bVar19 = 0;
        }
        else {
          pcVar6 = (char *)FUN_0c9c1e5c((uint)(piVar18 + 4) & 0xfffffff0);
          uStack_34 = (uint)(piVar18 + 4) & 0xfffffff0 | 1;
          bVar19 = (byte)uStack_40 & 1;
          piStack_30 = piVar18;
          pcStack_2c = pcVar6;
        }
        pcVar20 = pcVar6;
        if (pcVar12 != pcVar16) {
          if (((char *)((int)piVar18 + -1) < (char *)0x6) ||
             ((uint)((int)pcVar6 - (int)(pcVar16 + 1)) < 3)) {
            pcVar16 = pcVar16 + -1;
            pcVar20 = pcVar6 + (int)piVar18;
            do {
              pcVar16 = pcVar16 + 1;
              pcVar12 = pcVar6 + 1;
              *pcVar6 = *pcVar16;
              pcVar6 = pcVar12;
            } while (pcVar12 != pcVar20);
          }
          else {
            piVar23 = (int *)((uint)piVar18 & 0xfffffffc);
            pcVar26 = (char *)((int)piVar23 + (int)pcVar6);
            pcVar20 = pcVar16;
            pcVar11 = pcVar6;
            do {
              pcVar10 = pcVar11 + 4;
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar20;
              pcVar20 = pcVar20 + 4;
              pcVar11 = pcVar10;
            } while (pcVar26 != pcVar10);
            pcVar11 = pcVar16 + (int)piVar23;
            if (piVar23 == piVar18) {
              pcVar20 = (char *)((int)piVar23 + (int)pcVar6);
            }
            else {
              pcVar6[((uint)piVar18 >> 2) * 4] = pcVar16[((uint)piVar18 >> 2) * 4];
              if ((pcVar12 == pcVar11 + 1) || (pcVar26[1] = pcVar11[1], pcVar12 == pcVar11 + 2)) {
                pcVar20 = pcVar6 + (int)piVar18;
              }
              else {
                pcVar20 = pcVar6 + (int)piVar18;
                pcVar26[2] = pcVar11[2];
              }
            }
          }
        }
        *pcVar20 = '\0';
        uVar13 = uStack_34 & 1;
        if ((uStack_34 & 1) == 0) {
          pcStack_54 = (char *)((int)&uStack_34 + 1);
          piVar18 = (int *)(uStack_34 >> 1 & 0x7f);
        }
        else {
          pcStack_54 = pcStack_2c;
          piVar18 = piStack_30;
        }
        if (bVar19 == 0) {
          uVar4 = uStack_40 >> 1 & 0x7f;
          if ((int *)(10 - uVar4) < piVar18) {
            piVar23 = (int *)((int)piVar18 + uVar4);
            if ((char *)0xffffffe3 < (char *)((int)piVar23 + -10) && piVar23 != (int *)0xffffffee)
            goto LAB_0c5a0636;
            piVar14 = piVar23;
            if (piVar23 < (int *)0x14) {
              piVar14 = (int *)0x14;
            }
            uVar21 = 10;
            uVar17 = 0xb;
LAB_0c5a04da:
            uVar7 = (uint)(piVar14 + 4) & 0xfffffff0;
            uStack_5c = uVar7 >> 1;
LAB_0c5a04e4:
            iStack_58 = FUN_0c9c1e5c(uVar7);
            if (uVar4 != 0) {
LAB_0c5a060a:
              func_0x0c595c58(iStack_58,pcStack_60,uVar4);
            }
            func_0x0c595e30(iStack_58 + uVar4,pcStack_54,piVar18);
            if (uVar21 != 10) goto LAB_0c5a05f6;
            goto LAB_0c5a0506;
          }
          if (piVar18 != (int *)0x0) goto LAB_0c5a03ce;
        }
        else {
          uVar4 = CONCAT13((undefined1)uStack_39,CONCAT12(bStack_3a,CONCAT11(uStack_3b,cStack_3c)));
          uVar17 = uStack_40 & 0xfffffffe;
          uVar21 = uVar17 - 1;
          if ((int *)(uVar21 - uVar4) < piVar18) {
            piVar23 = (int *)((int)piVar18 + uVar4);
            if (-uVar21 - 0x12 < (int)piVar23 - uVar21) goto LAB_0c5a0636;
            pcStack_60 = (char *)CONCAT13(uStack_35,uStack_39._1_3_);
            if (uVar21 < 0x7fffffe7) {
              piVar14 = (int *)(uVar21 * 2);
              if ((int *)(uVar21 * 2) < piVar23) {
                piVar14 = piVar23;
              }
              if ((int *)0xa < piVar14) goto LAB_0c5a04da;
              uVar7 = 0xb;
              uStack_5c = 5;
              goto LAB_0c5a04e4;
            }
            iStack_58 = FUN_0c9c1e5c(0xffffffef);
            if (uVar4 != 0) {
              uStack_5c = 0x7ffffff7;
              goto LAB_0c5a060a;
            }
            func_0x0c595e30(iStack_58,pcStack_54,piVar18);
            uStack_5c = 0x7ffffff7;
            piVar23 = piVar18;
LAB_0c5a05f6:
            FUN_0c9c1eac(pcStack_60,uVar17);
LAB_0c5a0506:
            uStack_40 = uStack_5c << 1 | 1;
            cStack_3c = (char)piVar23;
            uStack_3b = (undefined1)((uint)piVar23 >> 8);
            bStack_3a = (byte)((uint)piVar23 >> 0x10);
            uStack_39._1_3_ = (undefined3)iStack_58;
            uStack_39 = CONCAT31(uStack_39._1_3_,(char)((uint)piVar23 >> 0x18));
            uStack_35 = (undefined1)((uint)iStack_58 >> 0x18);
            *(char *)(iStack_58 + (int)piVar23) = '\0';
          }
          else if (piVar18 != (int *)0x0) {
            pcStack_60 = (char *)CONCAT13(uStack_35,uStack_39._1_3_);
LAB_0c5a03ce:
            func_0x0c595c58(pcStack_60 + uVar4,pcStack_54,piVar18);
            pcVar12 = (char *)((int)piVar18 + uVar4);
            if ((int)(uStack_40 << 0x1f) < 0) {
              uStack_3b = (undefined1)((uint)pcVar12 >> 8);
              bStack_3a = (byte)((uint)pcVar12 >> 0x10);
              uStack_39._0_1_ = (undefined1)((uint)pcVar12 >> 0x18);
              cStack_3c = (char)pcVar12;
            }
            else {
              uStack_40 = CONCAT31(uStack_40._1_3_,(char)pcVar12 * '\x02');
            }
            pcStack_60[(int)pcVar12] = '\0';
          }
        }
        if (uVar13 != 0) {
          FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
        }
      }
    }
  }
  FUN_0c9c6168(&uStack_34,&uStack_40,0,&uStack_48);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_35,uStack_39._1_3_),uStack_40 & 0xfffffffe);
  }
  uVar13 = uStack_48;
  if (uStack_48 == 0) {
    if (uStack_34 != 0) {
      iVar15 = 0;
      do {
        uStack_40 = uVar13;
        cStack_3c = '\0';
        uStack_3b = 0;
        bStack_3a = 0;
        uStack_39 = uVar13;
        uVar2 = FUN_0c9c6a64(&uStack_34);
        iVar3 = FUN_0c560390(uVar2,&uStack_40);
        if (iVar3 != 0) {
          uVar4 = (uint)cStack_3c;
          iVar15 = iVar15 + 1;
          iVar8 = (int)uVar4 >> 0x1f;
          iVar3 = uVar4 * 900 + uStack_40;
          iVar8 = ((iVar8 + ((((iVar8 << 3 | uVar4 >> 0x1d) - iVar8) - (uint)(uVar4 * 8 < uVar4)) *
                             0x20 | uVar4 * 7 >> 0x1b) + (uint)CARRY4(uVar4 * 0xe0,uVar4)) * 4 |
                  uVar4 * 0xe1 >> 0x1e) + (uint)CARRY4(uVar4 * 900,uStack_40);
          if (iVar8 < (int)(uint)(iVar3 == 0)) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0ca9dcb8(iVar3,iVar8,0x15180,0);
          }
          iVar8 = FUN_0c560a34(&uStack_40,*(undefined4 *)(param_1 + 0x18));
          piVar23 = (int *)*param_2;
          piVar18 = (int *)param_2[1];
          if (piVar18 == piVar23) {
            piVar14 = (int *)param_2[2];
            if (piVar14 <= piVar23) {
              uVar17 = 0;
              uVar4 = uVar17;
              goto LAB_0c5a02a4;
            }
            if (piVar18 != (int *)0x0) goto LAB_0c5a034a;
            piVar23 = (int *)0x8;
LAB_0c5a035a:
            param_2[1] = piVar23;
            piVar14 = piVar18;
          }
          else {
            piVar14 = piVar23;
            do {
              if ((*piVar14 == iVar3) && (*(byte *)((int)piVar14 + 6) == bStack_3a >> 2))
              goto LAB_0c5a0242;
              piVar14 = piVar14 + 2;
            } while (piVar18 != piVar14);
            uVar4 = (int)piVar18 - (int)piVar23;
            if (0xff8 < uVar4) {
              FUN_0ca4ef40(4,0,0x2cc36bd8,0x2cc36b88);
              goto LAB_0c5a0198;
            }
            piVar14 = (int *)param_2[2];
            if (piVar18 < piVar14) {
LAB_0c5a034a:
              piVar23 = piVar18 + 2;
              *piVar18 = iVar3;
              *(byte *)((int)piVar18 + 6) = bStack_3a >> 2;
              *(undefined2 *)(piVar18 + 1) = 0;
              goto LAB_0c5a035a;
            }
            uVar17 = (int)uVar4 >> 3;
LAB_0c5a02a4:
            bVar19 = bStack_3a >> 2;
            if ((uint)((int)piVar14 - (int)piVar23) < 0x7ffffff1) {
              uVar21 = ((int)piVar14 - (int)piVar23 >> 3) << 1;
              if (uVar21 < uVar17 + 1) {
                uVar21 = uVar17 + 1;
              }
              iVar9 = uVar21 << 3;
            }
            else {
              iVar9 = -8;
            }
            iVar5 = FUN_0c9c1e5c(iVar9);
            piVar14 = (int *)(iVar5 + uVar4);
            if (piVar14 != (int *)0x0) {
              *(int *)(iVar5 + uVar4) = iVar3;
              *(byte *)((int)piVar14 + 6) = bVar19;
              *(undefined2 *)(piVar14 + 1) = 0;
            }
            piVar25 = (int *)*param_2;
            piVar22 = (int *)param_2[1];
            piVar18 = piVar14;
            piVar23 = piVar22;
            if (piVar22 != piVar25) {
              do {
                piVar24 = piVar23;
                piVar23 = piVar24 + -2;
                iVar3 = piVar24[-1];
                piVar18[-2] = *piVar23;
                piVar18[-1] = iVar3;
                piVar18 = piVar18 + -2;
              } while (piVar25 != piVar23);
              piVar18 = (int *)(~((int)piVar22 - (int)piVar24 & 0xfffffff8U ^ 7) + (int)piVar14);
            }
            *param_2 = piVar18;
            param_2[1] = piVar14 + 2;
            iVar3 = param_2[2];
            param_2[2] = iVar5 + iVar9;
            if (piVar25 != (int *)0x0) {
              FUN_0c9c1eac(piVar25,iVar3 - (int)piVar25);
              piVar14 = (int *)(param_2[1] + -8);
            }
          }
LAB_0c5a0242:
          if (iVar8 != 0) {
            *(short *)(piVar14 + 1) = (short)piVar14[1] + 1;
          }
        }
LAB_0c5a0198:
        FUN_0c9c76dc(&uStack_34,0);
      } while (uStack_34 != 0);
      goto LAB_0c5a0264;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc36bc0,0x2cc36b88,pcRam200d7784,uStack_48);
  }
  iVar15 = 0;
LAB_0c5a0264:
  piVar18 = piStack_30;
  if ((piStack_30 != (int *)0x0) && (iVar3 = piStack_30[1], piStack_30[1] = iVar3 + -1, iVar3 == 0))
  {
    if (*(code **)(*piStack_30 + 8) == (code *)&UNK_0c5210d9) {
      if ((int)((uint)*(byte *)(piStack_30 + 9) << 0x1f) < 0) {
        FUN_0c9c1eac(piStack_30[0xb],piStack_30[9] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar18 + 6) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar18[8],piVar18[6] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar18 + 3) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar18[5],piVar18[3] & 0xfffffffe);
      }
    }
    else {
      (**(code **)(*piStack_30 + 8))(piStack_30);
    }
    FUN_0c9c1c5c(piVar18);
    return iVar15;
  }
  return iVar15;
}


