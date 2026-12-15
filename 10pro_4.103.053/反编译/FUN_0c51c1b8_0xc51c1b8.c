// FUN_0c51c1b8 @ 0xc51c1b8  (thumb)

uint FUN_0c51c1b8(byte *param_1,undefined1 *param_2,byte *param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined1 extraout_r1;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  char *pcVar10;
  uint unaff_r5;
  int iVar11;
  uint unaff_r6;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  undefined *puVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined1 auStack_70 [4];
  undefined4 auStack_6c [4];
  int iStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined1 *puStack_50;
  undefined *puStack_4c;
  undefined1 auStack_48 [4];
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar5 = (uint)*param_1;
  if (*param_3 == uVar5) {
    switch(*param_2) {
    case 1:
      puVar8 = *(undefined1 **)(param_1 + 0x18);
      if (uVar5 == 2) {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x1) {
          uVar5 = *(uint *)(param_3 + 0x18);
          puVar8 = *(undefined1 **)(param_1 + 8);
          uVar18 = CONCAT44(param_2,param_1);
          if (uVar5 == 1) {
            return (uint)(*(undefined1 **)(param_3 + 8) == puVar8);
          }
        }
        break;
      }
      if (uVar5 != 3) {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar18 = *(undefined8 *)(param_1 + 8);
          if (puVar8 == (undefined1 *)0x0) {
            uVar18 = FUN_0ca9d09c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                  *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
            iVar11 = FUN_0ca9d8f0((int)uVar18,(uint)((ulonglong)uVar18 >> 0x20) & 0x7fffffff,
                                  0xd2f1a9fc,0x3f50624d);
            if (iVar11 != 0) {
              return 1;
            }
            return 0;
          }
        }
        break;
      }
      uVar18 = CONCAT44(param_2,param_1);
      if (puVar8 != (undefined1 *)0x2) break;
      puVar8 = (undefined1 *)(uint)param_1[8];
      uVar5 = (int)puVar8 << 0x1f;
      if ((int)uVar5 < 0) {
        unaff_r5 = *(uint *)(param_1 + 0xc);
        uVar3 = *(undefined4 *)(param_1 + 0x10);
        if (unaff_r5 < 0xb) {
          uStack_40 = CONCAT31(uStack_40._1_3_,(char)(unaff_r5 << 1));
          uVar7 = (int)&uStack_40 + 1;
        }
        else {
          uVar18 = CONCAT44(param_2,param_1);
          if (0xffffffef < unaff_r5) break;
          uVar5 = unaff_r5 + 0x10 & 0xfffffff0;
          uVar7 = FUN_0c9c1e5c(uVar5);
          unaff_r6 = uVar5 | 1;
          uStack_40 = unaff_r6;
          uStack_3c = unaff_r5;
          uStack_38 = uVar7;
        }
        uVar5 = unaff_r5 + 1;
        uVar18 = func_0x0c595c58(uVar7,uVar3);
      }
      else {
        uVar18 = *(undefined8 *)(param_1 + 8);
        uVar5 = *(uint *)(param_1 + 0x10);
        uStack_40 = *(uint *)(param_1 + 8);
        uStack_3c = *(uint *)(param_1 + 0xc);
        uStack_38 = uVar5;
      }
      puVar8 = *(undefined1 **)(param_3 + 0x18);
      if (puVar8 != (undefined1 *)0x2) break;
      puVar8 = (undefined1 *)((uint)param_3[8] << 0x1f);
      if ((int)puVar8 < 0) {
        unaff_r5 = *(uint *)(param_3 + 0xc);
        unaff_r6 = *(uint *)(param_3 + 0x10);
        if (unaff_r5 < 0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)(unaff_r5 << 1));
          iVar11 = (int)&uStack_34 + 1;
        }
        else {
          if (0xffffffef < unaff_r5) break;
          uVar5 = unaff_r5 + 0x10 & 0xfffffff0;
          iVar11 = FUN_0c9c1e5c(uVar5);
          uStack_34 = uVar5 | 1;
          uStack_30 = unaff_r5;
          iStack_2c = iVar11;
        }
        func_0x0c595c58(iVar11,unaff_r6,unaff_r5 + 1);
      }
      else {
        iStack_2c = *(int *)(param_3 + 0x10);
        uStack_30 = *(uint *)(param_3 + 0xc);
        uStack_34 = *(uint *)(param_3 + 8);
      }
      iVar11 = iStack_2c;
      uVar7 = uStack_38;
      uVar5 = uStack_40 & 1;
      uVar13 = uStack_40 & 1;
      if ((uStack_40 & 1) == 0) {
        uVar6 = uStack_40 >> 1 & 0x7f;
        if ((uStack_34 & 1) != 0) goto code_r0x0c51c5b8;
        if (uVar6 != (byte)uStack_34 >> 1) {
          return uStack_34 & 1;
        }
        if (uVar6 == 0) {
          return 1;
        }
        iVar11 = (int)&uStack_34 + 1;
code_r0x0c51c574:
        pcVar10 = (char *)&uStack_40;
        pcVar2 = (char *)(iVar11 + -1);
        do {
          pcVar10 = pcVar10 + 1;
          pcVar2 = pcVar2 + 1;
          if (*pcVar10 != *pcVar2) {
            uVar9 = 0;
            goto code_r0x0c51c598;
          }
        } while (uVar6 + iVar11 + (-1 - (int)pcVar2) != 0);
        uVar9 = 1;
code_r0x0c51c598:
        if (uVar13 == 0) {
          return uVar9;
        }
code_r0x0c51c5a2:
        FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
      }
      else {
        uVar9 = uStack_34 & 1;
        uVar6 = uStack_3c;
        if ((uStack_34 & 1) != 0) {
code_r0x0c51c5b8:
          if (uStack_30 == uVar6) {
            if ((uStack_40 & 1) != 0) {
              iVar12 = FUN_0ca4ed90(uStack_38,iStack_2c);
              uVar9 = (uint)(iVar12 == 0);
              FUN_0c9c1eac(iVar11,uStack_34 & 0xfffffffe);
              uVar7 = uStack_38;
              goto code_r0x0c51c474;
            }
            uVar13 = 1;
            if (uVar6 == 0) {
              FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
              return 1;
            }
            goto code_r0x0c51c574;
          }
          uVar9 = 0;
          goto code_r0x0c51c5a2;
        }
        if (uStack_3c == (byte)uStack_34 >> 1) {
          iVar11 = FUN_0ca4ed90(uStack_38,(int)&uStack_34 + 1);
          uVar9 = (uint)(iVar11 == 0);
          goto code_r0x0c51c474;
        }
      }
      uVar7 = uStack_38;
      if (uVar5 == 0) {
        return uVar9;
      }
code_r0x0c51c474:
      FUN_0c9c1eac(uVar7,uStack_40 & 0xfffffffe);
      return uVar9;
    case 2:
      puVar8 = *(undefined1 **)(param_1 + 0x18);
      if (uVar5 == 2) {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x1) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar5 = *(uint *)(param_1 + 8);
          uVar18 = CONCAT44(param_2,param_1);
          if (puVar8 == (undefined1 *)0x1) {
            return (uint)((int)uVar5 < *(int *)(param_3 + 8));
          }
        }
      }
      else {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar18 = *(undefined8 *)(param_1 + 8);
          if (puVar8 == (undefined1 *)0x0) {
            iVar11 = FUN_0ca9d8f0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                  *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
            if (iVar11 != 0) {
              return 1;
            }
            return 0;
          }
        }
      }
      break;
    case 3:
      puVar8 = *(undefined1 **)(param_1 + 0x18);
      if (uVar5 == 2) {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x1) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar5 = *(uint *)(param_1 + 8);
          uVar18 = CONCAT44(param_2,param_1);
          if (puVar8 == (undefined1 *)0x1) {
            return (uint)((int)uVar5 <= *(int *)(param_3 + 8));
          }
        }
      }
      else {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar18 = *(undefined8 *)(param_1 + 8);
          if (puVar8 == (undefined1 *)0x0) {
            iVar11 = FUN_0ca9d904(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                  *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
            if (iVar11 != 0) {
              return 1;
            }
            return 0;
          }
        }
      }
      break;
    case 4:
      puVar8 = *(undefined1 **)(param_1 + 0x18);
      if (uVar5 == 2) {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x1) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar5 = *(uint *)(param_1 + 8);
          uVar18 = CONCAT44(param_2,param_1);
          if (puVar8 == (undefined1 *)0x1) {
            return (uint)(*(int *)(param_3 + 8) < (int)uVar5);
          }
        }
      }
      else {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar18 = *(undefined8 *)(param_1 + 8);
          if (puVar8 == (undefined1 *)0x0) {
            iVar11 = FUN_0ca9d92c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                  *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
            if (iVar11 != 0) {
              return 1;
            }
            return 0;
          }
        }
      }
      break;
    case 5:
      puVar8 = *(undefined1 **)(param_1 + 0x18);
      if (uVar5 == 2) {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x1) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar5 = *(uint *)(param_1 + 8);
          uVar18 = CONCAT44(param_2,param_1);
          if (puVar8 == (undefined1 *)0x1) {
            return (uint)(*(int *)(param_3 + 8) <= (int)uVar5);
          }
        }
      }
      else {
        uVar18 = CONCAT44(param_2,param_1);
        if (puVar8 == (undefined1 *)0x0) {
          puVar8 = *(undefined1 **)(param_3 + 0x18);
          uVar18 = *(undefined8 *)(param_1 + 8);
          if (puVar8 == (undefined1 *)0x0) {
            iVar11 = FUN_0ca9d918(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                                  *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
            if (iVar11 != 0) {
              return 1;
            }
            return 0;
          }
        }
      }
      break;
    default:
      goto LAB_0c51c26e;
    }
    uVar4 = (undefined1)uVar5;
    puVar16 = &UNK_0c51c697;
    iVar11 = FUN_0ca47fd4((int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    puStack_4c = puVar16;
    puStack_50 = auStack_48;
    uStack_54 = unaff_r6;
    uStack_58 = unaff_r5;
    iStack_5c = iVar11 << 2;
    uRam0000001a = *puVar8;
    uRam00000022 = 0;
    uRam00000032 = 0xffffffff;
    uRam00000012 = extraout_r1;
    uRam00000013 = uVar4;
    if (*(int *)(puVar8 + 0x18) != -1) {
      auStack_6c[2] = uRam2cdba360;
      auStack_6c[1] = uRam2cdba35c;
      auStack_6c[0] = uRam2cdba358;
      (*(code *)auStack_6c[*(int *)(puVar8 + 0x18)])(auStack_70,0x22,puVar8 + 8);
      uRam00000032 = *(undefined4 *)(puVar8 + 0x18);
    }
    return 0x12;
  }
  FUN_0c9b2588(&uStack_40,0x2011facc);
  if ((char)uStack_40 == '\0') goto LAB_0c51c266;
  iVar11 = *(int *)(iRam2011facc + -0xc);
  uVar3 = 0x2cc287bc;
  if ((*(uint *)(iVar11 + 0x2011fad0) & 0xb0) == 0x20) {
    iVar12 = 0x15;
    uVar3 = 0x2cc287d1;
    iVar14 = 0;
  }
  else {
    iVar12 = 0;
    iVar14 = 0x15;
  }
  piVar15 = *(int **)(iVar11 + 0x2011fae4);
  if (*(uint *)(iVar11 + 0x2011fb18) == 0xffffffff) {
    FUN_0c9b212c(&uStack_34,iVar11 + 0x2011facc);
    piVar1 = (int *)FUN_0c9b67e0(&uStack_34,0x20120084);
    uVar5 = (**(code **)(*piVar1 + 0x1c))(piVar1,0x20);
    FUN_0c9b60ec(&uStack_34);
    *(uint *)(iVar11 + 0x2011fb18) = uVar5;
  }
  else {
    uVar5 = *(uint *)(iVar11 + 0x2011fb18) & 0xff;
  }
  if (piVar15 == (int *)0x0) {
LAB_0c51c254:
    FUN_0c9b213c(*(int *)(iRam2011facc + -0xc) + 0x2011facc,
                 *(uint *)(*(int *)(iRam2011facc + -0xc) + 0x2011fadc) | 5);
  }
  else {
    uVar7 = *(uint *)(iVar11 + 0x2011fad8);
    if (0x15 < (int)uVar7) {
      if ((iVar12 == 0) ||
         (uStack_44 = uVar7, iVar12 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc287bc,0x15),
         uVar7 = uStack_44, iVar12 == 0x15)) {
        uVar13 = uVar7 - 0x15;
        if ((int)uVar13 < 0xb) {
          uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar13 * '\x02');
          iVar12 = (int)&uStack_34 + 1;
        }
        else {
          uStack_44 = uVar7 - 5 & 0xfffffff0;
          iVar12 = FUN_0c9c1e5c(uStack_44);
          uStack_34 = uStack_44 | 1;
          uStack_30 = uVar13;
          iStack_2c = iVar12;
        }
        uVar18 = func_0x0c596e18(iVar12,uVar5,uVar13);
        *(undefined1 *)(uVar13 + (int)uVar18) = 0;
        bVar17 = (int)(uStack_34 << 0x1f) < 0;
        iVar12 = (int)((ulonglong)uVar18 >> 0x20);
        if (bVar17) {
          iVar12 = iStack_2c;
        }
        if (!bVar17) {
          iVar12 = (int)&uStack_34 + 1;
        }
        uVar5 = (**(code **)(*piVar15 + 0x30))(piVar15,iVar12,uVar13);
        if (uVar13 == uVar5) {
          if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
          }
          goto LAB_0c51c370;
        }
        if ((int)((uStack_34 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
        }
      }
      goto LAB_0c51c254;
    }
    if ((iVar12 != 0) &&
       (iVar12 = (**(code **)(*piVar15 + 0x30))(piVar15,0x2cc287bc,0x15), iVar12 != 0x15))
    goto LAB_0c51c254;
LAB_0c51c370:
    if (iVar14 == 0) {
      *(undefined4 *)(iVar11 + 0x2011fad8) = 0;
    }
    else {
      iVar12 = (**(code **)(*piVar15 + 0x30))(piVar15,uVar3,0x15);
      if (iVar12 != 0x15) goto LAB_0c51c254;
      *(undefined4 *)(iVar11 + 0x2011fad8) = 0;
    }
  }
LAB_0c51c266:
  FUN_0c9b27e8(&uStack_40);
LAB_0c51c26e:
  return 0;
}


