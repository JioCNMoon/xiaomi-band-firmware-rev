// FUN_0c5a0728 @ 0xc5a0728  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c5a0a62) */

int FUN_0c5a0728(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  byte bVar13;
  int *piVar14;
  char *pcVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  char *pcStack_6c;
  uint uStack_68;
  int iStack_64;
  char *pcStack_60;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined4 uStack_40;
  char cStack_3c;
  undefined1 uStack_3b;
  byte bStack_3a;
  uint uStack_39;
  undefined1 uStack_35;
  undefined4 uStack_34;
  uint uStack_30;
  char *pcStack_2c;
  
  uStack_54 = 0;
  uStack_50 = FUN_0c9c4dc0();
  pcVar15 = pcRam200d7784;
  cStack_3c = '\0';
  uStack_3b = 0;
  bStack_3a = 0;
  uStack_39 = 0;
  uStack_35 = 0;
  uStack_40 = 0;
  pcVar12 = pcRam200d7784;
  if (*pcRam200d7784 != '\0') {
    do {
      pcVar12 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    uVar17 = (int)pcVar12 - (int)pcRam200d7784;
    if (uVar17 != 0) {
      pcStack_6c = (char *)((int)&uStack_40 + 1);
      cVar1 = (char)uVar17;
      if ((pcRam200d7784 < pcStack_6c) || ((char *)((int)&uStack_40 + 2) <= pcRam200d7784)) {
        if (uVar17 < 0xb) {
          uStack_35 = 0;
          uStack_39 = 0;
          uStack_40 = 0;
        }
        else {
          if (0xffffffe4 < uVar17 - 10 && uVar17 != 0xffffffef) goto LAB_0c5a0cae;
          uVar4 = uVar17;
          if (uVar17 < 0x14) {
            uVar4 = 0x14;
          }
          uVar4 = uVar4 + 0x10 & 0xfffffff0;
          pcStack_6c = (char *)FUN_0c9c1e5c(uVar4);
          uStack_40 = uVar4 | 1;
          uStack_39 = (int)pcStack_6c << 8;
          uStack_35 = (undefined1)((uint)pcStack_6c >> 0x18);
        }
        bStack_3a = 0;
        uStack_3b = 0;
        cStack_3c = '\0';
        pcVar8 = pcStack_6c;
        if (pcVar12 != pcVar15) {
          if ((uVar17 - 1 < 6) || ((uint)((int)pcStack_6c - (int)(pcVar15 + 1)) < 3)) {
            pcVar15 = pcVar15 + -1;
            pcVar8 = pcStack_6c + uVar17;
            do {
              pcVar15 = pcVar15 + 1;
              pcVar12 = pcStack_6c + 1;
              *pcStack_6c = *pcVar15;
              pcStack_6c = pcVar12;
            } while (pcVar12 != pcVar8);
          }
          else {
            uVar4 = uVar17 & 0xfffffffc;
            pcVar10 = pcVar15;
            do {
              pcVar22 = pcVar10;
              pcVar10 = pcVar22 + 4;
              *(undefined4 *)pcVar8 = *(undefined4 *)pcVar22;
              pcVar8 = pcVar8 + 4;
            } while (pcVar10 != pcVar15 + uVar4);
            pcVar8 = pcStack_6c + uVar4;
            if (uVar17 != uVar4) {
              pcStack_6c[(uVar17 >> 2) * 4] = pcVar15[(uVar17 >> 2) * 4];
              if (pcVar12 != pcVar22 + 5) {
                pcVar8[1] = pcVar22[5];
                if (pcVar12 != pcVar22 + 6) {
                  pcVar10 = (char *)(uint)(byte)pcVar22[6];
                }
                if (pcVar12 != pcVar22 + 6) {
                  pcVar8[2] = (char)pcVar10;
                }
              }
              pcVar8 = pcStack_6c + uVar17;
            }
          }
        }
        *pcVar8 = '\0';
        if ((int)(uStack_40 << 0x1f) < 0) {
          uStack_3b = (undefined1)(uVar17 >> 8);
          bStack_3a = (byte)(uVar17 >> 0x10);
          uStack_39._0_1_ = (undefined1)(uVar17 >> 0x18);
          cStack_3c = cVar1;
        }
        else {
          uStack_40 = CONCAT31(uStack_40._1_3_,cVar1 * '\x02');
        }
      }
      else {
        if (0xffffffef < uVar17) {
LAB_0c5a0cae:
          FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (uVar17 < 0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,cVar1 * '\x02');
          pcVar8 = (char *)((int)&uStack_34 + 1);
          bVar13 = 0;
        }
        else {
          uVar4 = uVar17 + 0x10 & 0xfffffff0;
          pcVar8 = (char *)FUN_0c9c1e5c(uVar4);
          uStack_34 = uVar4 | 1;
          bVar13 = (byte)uStack_40 & 1;
          uStack_30 = uVar17;
          pcStack_2c = pcVar8;
        }
        pcVar10 = pcVar8;
        if (pcVar12 != pcVar15) {
          if ((uVar17 - 1 < 6) || ((uint)((int)pcVar8 - (int)(pcVar15 + 1)) < 3)) {
            pcVar15 = pcVar15 + -1;
            pcVar10 = pcVar8 + uVar17;
            do {
              pcVar15 = pcVar15 + 1;
              pcVar12 = pcVar8 + 1;
              *pcVar8 = *pcVar15;
              pcVar8 = pcVar12;
            } while (pcVar10 != pcVar12);
          }
          else {
            uVar4 = uVar17 & 0xfffffffc;
            pcVar22 = pcVar15;
            do {
              pcVar7 = pcVar10;
              *(undefined4 *)pcVar7 = *(undefined4 *)pcVar22;
              pcVar10 = pcVar7 + 4;
              pcVar22 = pcVar22 + 4;
            } while (pcVar7 + 4 != pcVar8 + uVar4);
            if (uVar4 == uVar17) {
              pcVar10 = pcVar8 + uVar4;
            }
            else {
              pcVar8[(uVar17 >> 2) * 4] = pcVar15[(uVar17 >> 2) * 4];
              if ((pcVar12 == pcVar15 + uVar4 + 1) ||
                 (pcVar7[5] = pcVar15[uVar4 + 1], pcVar12 == pcVar15 + uVar4 + 2)) {
                pcVar10 = pcVar8 + uVar17;
              }
              else {
                pcVar10 = pcVar8 + uVar17;
                pcVar7[6] = pcVar15[uVar4 + 2];
              }
            }
          }
        }
        *pcVar10 = '\0';
        uVar17 = uStack_34 & 1;
        if ((uStack_34 & 1) == 0) {
          pcStack_60 = (char *)((int)&uStack_34 + 1);
          uVar4 = uStack_34 >> 1 & 0x7f;
        }
        else {
          pcStack_60 = pcStack_2c;
          uVar4 = uStack_30;
        }
        if (bVar13 == 0) {
          uVar20 = uStack_40 >> 1 & 0x7f;
          if (10 - uVar20 < uVar4) {
            uVar21 = uVar4 + uVar20;
            if (0xffffffe3 < uVar21 - 10 && uVar21 != 0xffffffee) goto LAB_0c5a0cae;
            uVar9 = uVar21;
            if (uVar21 < 0x14) {
              uVar9 = 0x14;
            }
            uVar19 = 0xb;
            uVar18 = 10;
LAB_0c5a0b58:
            uVar9 = uVar9 + 0x10 & 0xfffffff0;
            uStack_68 = uVar9 >> 1;
LAB_0c5a0b62:
            iStack_64 = FUN_0c9c1e5c(uVar9);
            if (uVar20 != 0) {
LAB_0c5a0c82:
              func_0x0c595c58(iStack_64,pcStack_6c,uVar20);
            }
            func_0x0c595e30(iStack_64 + uVar20,pcStack_60,uVar4);
            if (uVar18 != 10) goto LAB_0c5a0c6e;
            goto LAB_0c5a0b80;
          }
          if (uVar4 != 0) goto LAB_0c5a0a74;
        }
        else {
          uVar20 = CONCAT13((undefined1)uStack_39,CONCAT12(bStack_3a,CONCAT11(uStack_3b,cStack_3c)))
          ;
          uVar19 = uStack_40 & 0xfffffffe;
          uVar18 = uVar19 - 1;
          if (uVar18 - uVar20 < uVar4) {
            uVar21 = uVar4 + uVar20;
            if (-uVar18 - 0x12 < uVar21 - uVar18) goto LAB_0c5a0cae;
            pcStack_6c = (char *)CONCAT13(uStack_35,uStack_39._1_3_);
            if (uVar18 < 0x7fffffe7) {
              uVar9 = uVar18 * 2;
              if (uVar18 * 2 < uVar21) {
                uVar9 = uVar21;
              }
              if (10 < uVar9) goto LAB_0c5a0b58;
              uVar9 = 0xb;
              uStack_68 = 5;
              goto LAB_0c5a0b62;
            }
            iStack_64 = FUN_0c9c1e5c(0xffffffef);
            if (uVar20 != 0) {
              uStack_68 = 0x7ffffff7;
              goto LAB_0c5a0c82;
            }
            func_0x0c595e30(iStack_64,pcStack_60,uVar21);
            uStack_68 = 0x7ffffff7;
LAB_0c5a0c6e:
            FUN_0c9c1eac(pcStack_6c,uVar19);
LAB_0c5a0b80:
            uStack_40 = uStack_68 << 1 | 1;
            cStack_3c = (char)uVar21;
            uStack_3b = (undefined1)(uVar21 >> 8);
            bStack_3a = (byte)(uVar21 >> 0x10);
            uStack_39._1_3_ = (undefined3)iStack_64;
            uStack_39 = CONCAT31(uStack_39._1_3_,(char)(uVar21 >> 0x18));
            uStack_35 = (undefined1)((uint)iStack_64 >> 0x18);
            *(undefined1 *)(iStack_64 + uVar21) = 0;
          }
          else if (uVar4 != 0) {
            pcStack_6c = (char *)CONCAT13(uStack_35,uStack_39._1_3_);
LAB_0c5a0a74:
            func_0x0c595c58(pcStack_6c + uVar20,pcStack_60,uVar4);
            iVar16 = uVar20 + uVar4;
            if ((int)(uStack_40 << 0x1f) < 0) {
              uStack_3b = (undefined1)((uint)iVar16 >> 8);
              bStack_3a = (byte)((uint)iVar16 >> 0x10);
              uStack_39._0_1_ = (undefined1)((uint)iVar16 >> 0x18);
              cStack_3c = (char)iVar16;
            }
            else {
              uStack_40 = CONCAT31(uStack_40._1_3_,(char)iVar16 * '\x02');
            }
            pcStack_6c[iVar16] = '\0';
          }
        }
        if (uVar17 != 0) {
          FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
        }
      }
    }
  }
  FUN_0c9c6168(&iStack_4c,&uStack_40,0,&uStack_54);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_35,uStack_39._1_3_),uStack_40 & 0xfffffffe);
  }
  uVar17 = uStack_54;
  if (uStack_54 == 0) {
    if (iStack_4c != 0) {
      iVar16 = 0;
      do {
        uStack_40 = uVar17;
        cStack_3c = '\0';
        uStack_3b = 0;
        bStack_3a = 0;
        uStack_39 = uVar17;
        uVar2 = FUN_0c9c6a64(&iStack_4c);
        iVar3 = FUN_0c560390(uVar2,&uStack_40);
        if (iVar3 != 0) {
          uVar4 = (uint)cStack_3c;
          iVar11 = (int)uVar4 >> 0x1f;
          iVar3 = uVar4 * 900 + uStack_40;
          iVar11 = ((iVar11 + ((((iVar11 << 3 | uVar4 >> 0x1d) - iVar11) - (uint)(uVar4 * 8 < uVar4)
                               ) * 0x20 | uVar4 * 7 >> 0x1b) + (uint)CARRY4(uVar4 * 0xe0,uVar4)) * 4
                   | uVar4 * 0xe1 >> 0x1e) + (uint)CARRY4(uVar4 * 900,uStack_40);
          if (iVar11 < (int)(uint)(iVar3 == 0)) {
            iVar3 = 0;
          }
          else {
            iVar3 = FUN_0ca9dcb8(iVar3,iVar11,0x15180,0);
          }
          piVar14 = (int *)*param_2;
          if ((int *)param_2[1] != piVar14) {
            do {
              if ((*piVar14 == iVar3) && (*(byte *)(piVar14 + 1) == bStack_3a >> 2)) {
                iVar3 = FUN_0c560a34(&uStack_40,*(undefined4 *)(param_1 + 0x18));
                if (iVar3 != 0) {
                  pbVar5 = (byte *)FUN_0c9c6a64(&iStack_4c);
                  if ((int)((uint)*pbVar5 << 0x1f) < 0) {
                    pbVar5 = *(byte **)(pbVar5 + 8);
                  }
                  else {
                    pbVar5 = pbVar5 + 1;
                  }
                  uVar4 = func_0x0c5975d8(pbVar5);
                  if (uVar4 < 0xb) {
                    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
                    pcVar12 = (char *)((int)&uStack_34 + 1);
                    if (uVar4 != 0) goto LAB_0c5a09da;
                  }
                  else {
                    uVar20 = uVar4 + 0x10 & 0xfffffff0;
                    pcVar12 = (char *)FUN_0c9c1e5c(uVar20);
                    uStack_34 = uVar20 | 1;
                    uStack_30 = uVar4;
                    pcStack_2c = pcVar12;
LAB_0c5a09da:
                    pcVar12 = (char *)func_0x0c595c58(pcVar12,pbVar5,uVar4);
                  }
                  pcVar12[uVar4] = '\0';
                  pcVar12 = pcStack_2c;
                  if (-1 < (int)(uStack_34 << 0x1f)) {
                    pcVar12 = (char *)((int)&uStack_34 + 1);
                  }
                  iVar3 = FUN_0ca46c70(pcVar12);
                  if (iVar3 == 0) {
                    FUN_0ca545cc(1000);
                    iVar16 = iVar16 + 1;
                  }
                  else {
                    puVar6 = (undefined4 *)FUN_0ca40254();
                    FUN_0ca4ef40(3,0,0x2cc36c04,0x2cc36b88,*puVar6);
                  }
                  if ((int)(uStack_34 << 0x1f) < 0) {
                    FUN_0c9c1eac(pcStack_2c,uStack_34 & 0xfffffffe);
                  }
                }
                break;
              }
              piVar14 = piVar14 + 2;
            } while ((int *)param_2[1] != piVar14);
          }
        }
        FUN_0c9c76dc(&iStack_4c,0);
      } while (iStack_4c != 0);
      goto LAB_0c5a0998;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc36bec,0x2cc36b88,uStack_54);
  }
  iVar16 = 0;
LAB_0c5a0998:
  if ((piStack_48 != (int *)0x0) && (iVar3 = piStack_48[1], piStack_48[1] = iVar3 + -1, iVar3 == 0))
  {
    if (*(code **)(*piStack_48 + 8) == (code *)&UNK_0c5210d9) {
      if ((int)((uint)*(byte *)(piStack_48 + 9) << 0x1f) < 0) {
        FUN_0c9c1eac(piStack_48[0xb],piStack_48[9] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piStack_48 + 6) << 0x1f) < 0) {
        FUN_0c9c1eac(piStack_48[8],piStack_48[6] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piStack_48 + 3) << 0x1f) < 0) {
        FUN_0c9c1eac(piStack_48[5],piStack_48[3] & 0xfffffffe);
      }
    }
    else {
      (**(code **)(*piStack_48 + 8))(piStack_48);
    }
    FUN_0c9c1c5c(piStack_48);
    return iVar16;
  }
  return iVar16;
}


