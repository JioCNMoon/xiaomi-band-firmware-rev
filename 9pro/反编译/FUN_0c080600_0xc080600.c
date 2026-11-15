//  @ 0xc080600  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c080600(undefined4 *param_1,undefined4 param_2)

{
  char ****ppppcVar1;
  byte bVar2;
  char ****ppppcVar3;
  int iVar4;
  int iVar5;
  char ****ppppcVar6;
  char *pcVar7;
  char ***pppcVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int extraout_r1;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  char cVar17;
  ushort uVar18;
  code *pcVar19;
  char ****ppppcVar20;
  char ****unaff_r8;
  char ***pppcVar21;
  int unaff_r10;
  bool bVar22;
  undefined8 uVar23;
  char ****ppppcVar24;
  char ***pppcStack_cc;
  char ***pppcStack_c8;
  char ****ppppcStack_c4;
  undefined4 uStack_bc;
  char ****ppppcStack_b8;
  int aiStack_b4 [4];
  undefined4 auStack_a4 [4];
  undefined4 uStack_94;
  int iStack_8c;
  int iStack_88;
  char ****ppppcStack_84;
  char ***pppcStack_80;
  int aiStack_7c [20];
  
  func_0x0c4349c0(&ppppcStack_84,0);
  *(undefined2 *)(param_1 + 0x10b) = 0;
  uStack_bc = param_2;
  ppppcVar3 = (char ****)func_0x0c455414(param_1,&uStack_bc);
  if (ppppcVar3 == (char ****)0x0) goto LAB_0c080a02;
  iVar4 = func_0x0c434c78(ppppcVar3,0x2c5e8cdc);
  iVar5 = func_0x0c434c78(ppppcVar3,0x2c5e8ce2);
  if ((iVar4 == 0) || (iVar5 == 0)) {
    ppppcVar6 = (char ****)func_0x0c455414(param_1,&uStack_bc,0);
    if ((ppppcVar6 == (char ****)0x0) || (*(char *)ppppcVar6 == '\0')) {
      pcVar19 = (code *)param_1[5];
LAB_0c080668:
      uVar13 = 0x2c5ea266;
    }
    else {
      bVar16 = *(byte *)(param_1 + 0x110);
      unaff_r8 = (char ****)(uint)bVar16;
      if (((((byte)((char *)((int)param_1 + (int)unaff_r8))[0x441] >> 6 == 1) ||
           (((((uint)*(byte *)(param_1 + (uint)*(byte *)((int)param_1 + 0x43f) * 2 + 0x111) << 0x18)
             >> 0x1e) + 3 & 3) < 2)) || ((int)param_1[0x10d] < 0)) ||
         (iVar5 = param_1[0x10e], iVar5 < 0)) {
LAB_0c0806aa:
        pcVar19 = (code *)param_1[5];
        goto LAB_0c08079c;
      }
      if (*(byte *)((int)param_1 + 0x43f) < 2) {
        if (iVar4 == 0) {
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
        bVar2 = FUN_0c07b864(param_1);
        *(undefined1 *)((int)param_1 + 0x43e) = 0;
        uVar14 = extraout_r1 + 1U & 0xff;
        *(char *)((int)param_1 + 0x43f) = (char)(extraout_r1 + 1U);
        uVar18 = *(ushort *)(param_1 + 0x10f);
        *(byte *)(param_1 + (uVar14 + 3) * 2 + 0x10b) =
             bVar2 & 0xc1 | (byte)(iVar4 << 6) |
             *(byte *)(param_1 + (uVar14 + 3) * 2 + 0x10b) & 0x3e;
        *(byte *)((int)param_1 + uVar14 * 8 + 0x445) = bVar16;
        param_1[uVar14 * 2 + 0x112] = (uint)uVar18 + iVar5;
        ppppcVar3 = ppppcVar6;
        goto LAB_0c080734;
      }
      pcVar19 = (code *)param_1[5];
      uVar13 = 0x2c5ea335;
    }
LAB_0c0806ba:
    (*pcVar19)(param_1,uVar13,ppppcVar3);
    *(undefined2 *)((int)param_1 + 0x43e) = 0;
    *(byte *)(param_1 + 0x111) = *(byte *)(param_1 + 0x111) & 0x3e | 1;
    param_1[0x112] = 0;
    goto LAB_0c0806d8;
  }
  iVar4 = func_0x0c434c78(ppppcVar3,0x2c6520df);
  if (iVar4 == 0) {
    ppppcVar3 = (char ****)func_0x0c455414(param_1,&uStack_bc);
    iVar4 = *(byte *)((int)param_1 + 0x43f) + 3;
    if (1 < ((((uint)*(byte *)(param_1 + iVar4 * 2 + 0x10b) << 0x18) >> 0x1e) + 3 & 3)) {
      pcVar19 = (code *)param_1[5];
      ppppcVar3 = (char ****)0x2c6520df;
LAB_0c08079c:
      uVar13 = 0x2c5ea311;
      goto LAB_0c0806ba;
    }
    *(byte *)(param_1 + iVar4 * 2 + 0x10b) = *(byte *)(param_1 + iVar4 * 2 + 0x10b) | 0xc0;
    if (ppppcVar3 == (char ****)0x0) goto LAB_0c080a02;
  }
  else {
    iVar4 = func_0x0c434c78(ppppcVar3,0x2c77b05f,iVar4);
    if (iVar4 == 0) {
      iVar4 = func_0x0c455414(param_1,&uStack_bc,0);
      if (iVar4 != 0) {
        pcVar19 = (code *)param_1[5];
        ppppcVar3 = (char ****)0x2c77b05f;
        goto LAB_0c080668;
      }
      iVar4 = *(byte *)((int)param_1 + 0x43f) + 3;
      bVar16 = *(byte *)(param_1 + iVar4 * 2 + 0x10b);
      if (bVar16 >> 6 == 3) {
        if (*(byte *)((int)param_1 + 0x43f) != 0) {
          if ((int)((uint)bVar16 << 0x1f) < 0) {
            iVar4 = func_0x0c2fe1f4(param_1[0x10d],(uint)bVar16 << 0x1f,param_1[iVar4 * 2 + 0x10c],
                                    (int)param_1[iVar4 * 2 + 0x10c] >> 0x1f,0);
            if (iVar4 < 0) {
              pcVar19 = (code *)param_1[5];
              puVar10 = (undefined4 *)nfc_app_bridge_sem_timedwait();
              (*pcVar19)(param_1,0x2c5ea2c5,0x2c77b05f,0x2c5e8ce8,*puVar10);
            }
            *(undefined1 *)((int)param_1 + 0x43e) = 1;
          }
          else {
            *(byte *)(param_1 + iVar4 * 2 + 0x10b) = bVar16 | 1;
          }
          bVar16 = *(byte *)((int)param_1 + 0x43f);
          iVar4 = bVar16 + 3;
          *(byte *)(param_1 + iVar4 * 2 + 0x10b) = *(byte *)(param_1 + iVar4 * 2 + 0x10b) & 0x3f;
          *(byte *)((int)param_1 + 0x43f) = bVar16 - 1;
          param_1[0x10c] = 0;
          return 0;
        }
        pcVar19 = (code *)param_1[5];
        ppppcVar3 = (char ****)0x2c77b05f;
        uVar13 = 0x2c5ea350;
        goto LAB_0c0806ba;
      }
      pcVar19 = (code *)param_1[5];
      ppppcVar3 = (char ****)0x2c77b05f;
      goto LAB_0c08079c;
    }
    if (((((uint)*(byte *)(param_1 + (uint)*(byte *)((int)param_1 + 0x43f) * 2 + 0x111) << 0x18) >>
         0x1e) + 3 & 3) < 2) goto LAB_0c0806aa;
  }
LAB_0c080734:
  iVar4 = func_0x0c434c78(ppppcVar3,0x2c64aed1);
  if (iVar4 != 0) {
    iVar4 = func_0x0c434c78(ppppcVar3,0x2c5e8cee);
    if (iVar4 == 0) {
      ppppcVar3 = (char ****)func_0x0c455414(param_1,&uStack_bc);
      bVar16 = *(byte *)((int)param_1 + *(byte *)(param_1 + 0x110) + 0x441);
      if (bVar16 >> 6 != 1) {
        pcVar19 = (code *)param_1[5];
        ppppcVar3 = (char ****)0x2c5e8cee;
LAB_0c0808ba:
        uVar13 = 0x2c5ea311;
        goto LAB_0c0808c8;
      }
      *(byte *)((int)param_1 + *(byte *)(param_1 + 0x110) + 0x441) = bVar16 & 0x3f | 0x80;
    }
    else {
      iVar4 = func_0x0c434c78(ppppcVar3,0x2c5e8cf3,iVar4);
      if (iVar4 == 0) {
        ppppcVar3 = (char ****)func_0x0c455414(param_1,&uStack_bc);
        bVar16 = *(byte *)((int)param_1 + *(byte *)(param_1 + 0x110) + 0x441);
        if (bVar16 >> 6 != 2) {
          pcVar19 = (code *)param_1[5];
          ppppcVar3 = (char ****)0x2c5e8cf3;
          goto LAB_0c0808ba;
        }
        *(byte *)((int)param_1 + *(byte *)(param_1 + 0x110) + 0x441) = bVar16 | 0xc0;
      }
      else {
        iVar4 = func_0x0c434c78(ppppcVar3,0x2c75b446,iVar4);
        if (iVar4 == 0) {
          iVar4 = func_0x0c455414(param_1,&uStack_bc,0);
          if (iVar4 == 0) {
            bVar16 = *(byte *)(param_1 + 0x110);
            if (*(byte *)((int)param_1 + bVar16 + 0x441) < 0x80) {
              pcVar19 = (code *)param_1[5];
              ppppcVar3 = (char ****)0x2c75b446;
              goto LAB_0c0808ba;
            }
            if (bVar16 != 0) {
              *(byte *)(param_1 + 0x110) = bVar16 - 1;
LAB_0c080a02:
              param_1[0x10c] = 0;
              return 0;
            }
            pcVar19 = (code *)param_1[5];
            ppppcVar3 = (char ****)0x2c64aed1;
            uVar13 = 0x2c5ea350;
            goto LAB_0c0808c8;
          }
          pcVar19 = (code *)param_1[5];
          ppppcVar3 = (char ****)0x2c75b446;
          goto LAB_0c080760;
        }
        if (*(byte *)((int)param_1 + *(byte *)(param_1 + 0x110) + 0x441) >> 6 == 1) {
          pcVar19 = (code *)param_1[5];
          goto LAB_0c0808ba;
        }
      }
    }
LAB_0c08090a:
    param_1[0x10c] = 0;
    if (ppppcVar3 != (char ****)0x0) {
      iVar4 = func_0x0c434c78(ppppcVar3,0x2c5e8cf8);
      if (iVar4 == 0) {
        param_1[0x10c] = 10;
        ppppcVar3 = (char ****)func_0x0c455414(param_1,&uStack_bc,0);
        if (ppppcVar3 == (char ****)0x0) {
          return 0;
        }
        iVar4 = func_0x0c434c78(ppppcVar3,0x2c5e8cfd);
        if ((iVar4 == 0) &&
           (pcVar7 = (char *)func_0x0c455414(param_1,&uStack_bc,0), pcVar7 != (char *)0x0)) {
          iVar4 = FUN_0c065a9c(pcVar7,&uStack_94,0);
          param_1[0x10c] = iVar4;
          if ((0x27 < iVar4 + 0x14U) || ((pcVar7 == uStack_94 || (*uStack_94 != '\0')))) {
            (*(code *)param_1[5])(param_1,0x2c5ea266,0x2c5e8cf8);
            goto LAB_0c0806d8;
          }
          ppppcVar3 = (char ****)func_0x0c455414(param_1,&uStack_bc);
          if (ppppcVar3 == (char ****)0x0) {
            return 0;
          }
        }
      }
      iVar4 = FUN_0c07b864(param_1);
      if (iVar4 != 0) {
        ppppcVar6 = (char ****)0x1;
        ppppcStack_84 = ppppcVar3;
        do {
          uStack_94 = (char *)0x0;
          pppcStack_cc = (char ***)func_0x0c455414(param_1,&uStack_bc,&uStack_94);
          (&pppcStack_80)[(int)((int)ppppcVar6 + -1)] = pppcStack_cc;
          pppcVar8 = pppcStack_cc;
          if (pppcStack_cc == (char ***)0x0) goto LAB_0c080c0a;
          if (uStack_94 != (char *)0x0) {
            ppppcVar20 = &pppcStack_80 + (int)((int)ppppcVar6 + -1);
            do {
              unaff_r8 = ppppcVar20 + 1;
              pppcVar8 = *ppppcVar20;
              do {
                pppcVar21 = pppcVar8;
                if (*(char *)pppcVar21 == '\0') goto LAB_0c080b26;
                iVar4 = FUN_0c0667a4(0x2c5ea489);
                pppcVar8 = (char ***)((int)pppcVar21 + 1);
              } while (iVar4 == 0);
              ppppcVar6 = (char ****)((int)ppppcVar6 + 1);
              *(char *)pppcVar21 = '\0';
              do {
                pppcVar21 = pppcVar8;
                if (*(char *)pppcVar21 == '\0') break;
                iVar4 = FUN_0c0667a4(0x2c5ea489);
                pppcVar8 = (char ***)((int)pppcVar21 + 1);
              } while (iVar4 != 0);
              *unaff_r8 = pppcVar21;
              ppppcVar20 = unaff_r8;
            } while (ppppcVar6 != (char ****)0x14);
          }
LAB_0c080b26:
          ppppcVar6 = (char ****)((int)ppppcVar6 + 1);
        } while ((int)ppppcVar6 < 0x14);
        do {
          unaff_r8 = (char ****)((int)ppppcVar6 + -1);
          iVar4 = func_0x0c434c78((&pppcStack_80)[(int)((int)ppppcVar6 + -2)],0x2c6ee170);
          if (iVar4 == 0) {
            *(undefined1 *)(param_1 + 0x10b) = 1;
            ppppcVar6 = unaff_r8;
          }
          if ((int)ppppcVar6 < 3) {
LAB_0c080c7a:
            pppcVar8 = (char ***)0x0;
            pppcStack_cc = (char ***)0x0;
            pppcStack_c8 = (char ***)0x0;
          }
          else {
            unaff_r8 = (char ****)((int)ppppcVar6 + -2);
            iVar4 = func_0x0c434c78((&pppcStack_80)[(int)((int)ppppcVar6 + -3)],0x2c5ea436);
            if (iVar4 == 0) {
              bVar16 = *(byte *)((int)param_1 + 0x42d);
              *(undefined1 *)((int)param_1 + 0x42d) = 1;
              pppcVar8 = (char ***)FUN_0c07c894(param_1,(&iStack_88)[(int)ppppcVar6]);
              pppcStack_cc = (char ***)0x26;
            }
            else {
              iVar4 = func_0x0c434c78((&pppcStack_80)[(int)((int)ppppcVar6 + -3)],0x2c5ea438);
              if (iVar4 != 0) goto LAB_0c080c7a;
              bVar16 = *(byte *)((int)param_1 + 0x42d);
              *(undefined1 *)((int)param_1 + 0x42d) = 1;
              pppcVar8 = (char ***)FUN_0c07c894(param_1,(&iStack_88)[(int)ppppcVar6]);
              pppcStack_cc = (char ***)0x16;
            }
            pppcStack_c8 = (char ***)(uint)bVar16;
            ppppcVar6 = unaff_r8;
          }
          do {
            (&pppcStack_80)[(int)((int)ppppcVar6 + -1)] = (char ***)0x0;
            if (0x10 < (int)ppppcVar6) {
              (*(code *)param_1[5])(param_1,0x2c5ea3d2,ppppcVar3);
            }
            ppppcVar20 = ppppcStack_84;
            func_0x0c03bacc();
            if (*(char *)(param_1 + 0x10b) != '\0') {
              aiStack_b4[1] = 0;
              aiStack_b4[2] = 4;
              aiStack_b4[0] = 0;
              func_0x0c03c26c(0x11,aiStack_b4,auStack_a4);
            }
            uVar14 = WiredEnable_Timer_CallBack(ppppcVar20);
            if (0x24 < uVar14) {
              ppppcStack_c4 = (char ****)0x2;
              goto LAB_0c080ef4;
            }
            ppppcStack_c4 = (char ****)FUN_0c064d28(&uStack_94);
            if (ppppcStack_c4 != (char ****)0x0) goto LAB_0c080ef4;
            ppppcVar3 = (char ****)0x2c5e4fc8;
            uVar15 = *(uint *)(uVar14 * 0x10 + 0x2c5e4fcc);
            ppppcStack_b8 = ppppcStack_c4;
            if (uVar15 < 0x100) {
              iStack_8c = *(int *)(uVar14 * 0x10 + 0x2c5e4fd0);
              uStack_94 = (char *)CONCAT31(CONCAT21(uStack_94._2_2_,(char)uVar15),4);
              if (pppcVar8 == (char ***)0x0) goto LAB_0c080cde;
              iVar4 = func_0x0c434888(pppcVar8);
              unaff_r8 = (char ****)FUN_0c07112c(iVar4 + 0x18);
              if (unaff_r8 != (char ****)0x0) {
                *(char *)(unaff_r8 + 1) = '\x03';
                unaff_r8[2] = (char ***)0x1;
                unaff_r8[3] = pppcStack_cc;
                unaff_r8[4] = (char ***)0x1a4;
                FUN_0c0669c8(unaff_r8 + 5,pppcVar8,iVar4 + 1);
                ppppcVar3 = ppppcStack_b8;
                goto LAB_0c080cd0;
              }
              ppppcStack_c4 = (char ****)0xc;
              goto LAB_0c080eea;
            }
            pppcStack_cc = (char ***)FUN_0c064d74();
LAB_0c080c0a:
            pppcStack_c8 = pppcStack_cc;
          } while (ppppcVar6 == (char ****)0x1);
        } while( true );
      }
    }
    return 0;
  }
  ppppcVar3 = (char ****)func_0x0c455414(param_1,&uStack_bc,0);
  if ((ppppcVar3 == (char ****)0x0) || (*(char *)ppppcVar3 == '\0')) {
LAB_0c08075c:
    pcVar19 = (code *)param_1[5];
    ppppcVar3 = (char ****)0x2c64aed1;
LAB_0c080760:
    uVar13 = 0x2c5ea266;
  }
  else {
    iVar5 = func_0x0c434c78(ppppcVar3,0x2c7423f3);
    iVar4 = 0;
    if (iVar5 == 0) {
      ppppcVar3 = (char ****)func_0x0c455414(param_1,&uStack_bc,0);
      if ((ppppcVar3 == (char ****)0x0) || (*(char *)ppppcVar3 == '\0')) goto LAB_0c08075c;
      iVar4 = 1;
    }
    if (*(byte *)((int)param_1 + *(byte *)(param_1 + 0x110) + 0x441) >> 6 == 1) {
      pcVar19 = (code *)param_1[5];
      ppppcVar3 = (char ****)0x2c64aed1;
      goto LAB_0c0808ba;
    }
    if (*(byte *)(param_1 + 0x110) < 2) {
      uVar23 = FUN_0c07b864(param_1);
      uVar14 = (int)((ulonglong)uVar23 >> 0x20) + 1;
      uVar15 = uVar14 & 0xff;
      *(char *)(param_1 + 0x110) = (char)uVar14;
      *(byte *)((int)param_1 + uVar15 + 0x441) =
           (byte)(((uint)uVar23 ^ 1) << 1) & 199 | 0x40 | (byte)(iVar4 << 2) |
           *(byte *)((int)param_1 + uVar15 + 0x441) & 0x38;
      goto LAB_0c08090a;
    }
    pcVar19 = (code *)param_1[5];
    ppppcVar3 = (char ****)0x2c64aed1;
    uVar13 = 0x2c5ea335;
  }
LAB_0c0808c8:
  (*pcVar19)(param_1,uVar13,ppppcVar3);
  *(ushort *)(param_1 + 0x110) = *(ushort *)(param_1 + 0x110) & 0x3800;
LAB_0c0806d8:
  uVar13 = FUN_0c07b7f2(param_1,1);
  return uVar13;
LAB_0c080cd0:
  if (ppppcVar3 == (char ****)0x0) {
    ppppcVar3 = unaff_r8;
    if (ppppcStack_c4 != (char ****)0x0) {
      *ppppcStack_c4 = (char ***)unaff_r8;
      ppppcVar3 = ppppcStack_b8;
    }
    ppppcStack_b8 = ppppcVar3;
    *unaff_r8 = (char ***)0x0;
LAB_0c080cde:
    ppppcVar3 = *(char *****)(uVar14 * 0x10 + 0x2c5e4fc8);
    uVar23 = func_0x0c03c47c(&uStack_94);
    ppppcVar1 = ppppcStack_b8;
    if (ppppcVar3 != (char ****)0x0) goto LAB_0c080d0e;
    FUN_0c064b8a(0x2c5e8d00,99,0);
  }
  ppppcStack_c4 = ppppcVar3;
  ppppcVar3 = (char ****)*ppppcStack_c4;
  goto LAB_0c080cd0;
LAB_0c080d0e:
  bVar16 = 0;
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    uVar13 = getBasePriority();
    bVar16 = (byte)uVar13;
  }
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    setBasePriority(0x80);
  }
  bVar22 = (bool)isCurrentModePrivileged();
  if (bVar22) {
    setBasePriority((uint)bVar16);
  }
  func_0x0c03bacc((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),0x80,(uint)bVar16);
  piVar9 = (int *)FUN_0c071140(0x2c);
  if (piVar9 == (int *)0x0) {
    iVar4 = -0xc;
LAB_0c080d64:
    ppppcStack_c4 = (char ****)-iVar4;
    iVar4 = unaff_r10;
  }
  else {
    iVar4 = -2;
    cVar17 = *(char *)(iRam200b11d0 + 0x10);
    if (cVar17 == '\0') {
      cVar17 = 'd';
    }
    *(char *)(piVar9 + 7) = cVar17;
    func_0x0c03bacc();
    for (piVar12 = (int *)iRam200af830; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
      iVar4 = (*(code *)piVar12[1])(piVar9,ppppcVar3,0);
      if (iVar4 == 0) {
        piVar9[10] = piVar12[2];
        func_0x0c03b900();
        goto LAB_0c080d8a;
      }
    }
    func_0x0c03b900();
    if (iVar4 < 0) {
LAB_0c080d5e:
      FUN_0c0707a4(piVar9);
      goto LAB_0c080d64;
    }
LAB_0c080d8a:
    if (uStack_94._1_1_ != '\0') {
      *(char *)(piVar9 + 7) = uStack_94._1_1_;
    }
    if (iStack_8c != 0) {
      piVar9[8] = iStack_8c;
    }
    if (iStack_88 != 0) {
      piVar9[9] = iStack_88;
    }
    func_0x0c03bacc();
    if ((*piVar9 == 0) || (piVar9[8] == 0)) {
      iVar4 = -0x16;
LAB_0c080e1e:
      func_0x0c03b900();
      if (((code *)piVar9[10] == (code *)0x0) || (iVar5 = (*(code *)piVar9[10])(piVar9), -1 < iVar5)
         ) {
        if (piVar9[1] != 0) {
          func_0x0c45e9a0(piVar9[1],piVar9[6]);
        }
        piVar12 = piVar9 + 1;
        do {
          piVar12 = piVar12 + 1;
          if (*piVar12 != 0) {
            FUN_0c070790();
          }
        } while (piVar9 + 5 != piVar12);
      }
      goto LAB_0c080d5e;
    }
    iVar5 = FUN_0c071140(0xb0);
    if (iVar5 == 0) {
      iVar4 = -0xc;
      goto LAB_0c080e1e;
    }
    uVar13 = func_0x0c03a9c0();
    uVar15 = piVar9[8];
    bVar22 = (uVar15 & 0xff000000) != 0;
    if (bVar22) {
      uVar15 = (uint)*(ushort *)(iVar5 + 0x1e);
    }
    uVar18 = (ushort)uVar15;
    if (bVar22) {
      uVar18 = uVar18 | 2;
    }
    if (bVar22) {
      *(ushort *)(iVar5 + 0x1e) = uVar18;
    }
    uVar15 = piVar9[8];
    piVar9[8] = uVar15 & 0xffffff;
    if (ppppcStack_84 == (char ****)0x0) {
      ppppcVar24 = (char ****)&ppppcStack_84;
    }
    else {
      ppppcVar24 = &pppcStack_80;
      ppppcVar3 = ppppcStack_84;
    }
    iVar4 = func_0x0c03ff34(iVar5,ppppcVar3,(char)piVar9[7],piVar9[9],uVar15 & 0xffffff,*piVar9,
                            ppppcVar24,uVar13);
    if (iVar4 < 0) {
      FUN_0c0707a4(iVar5);
      goto LAB_0c080e1e;
    }
    if ((ppppcVar1 != (char ****)0x0) && (iVar4 = func_0x0c03ac6a(iVar5,ppppcVar1), iVar4 < 0)) {
      if (piVar9[9] != 0) {
        *(undefined4 *)(iVar5 + 0x44) = 0;
      }
      func_0x0c03f938(iVar5);
      goto LAB_0c080e1e;
    }
    iVar4 = *(int *)(iVar5 + 0xc);
    func_0x0c03c7d4(iVar5);
    if (iVar4 < 0) goto LAB_0c080e1e;
    FUN_0c0707a4(piVar9);
    func_0x0c03b900();
    func_0x0c03c874(iVar4,&uStack_94);
    ppppcStack_c4 = (char ****)0x0;
  }
  func_0x0c03b900();
  if (ppppcStack_c4 == (char ****)0x0) {
LAB_0c080f88:
    func_0x0c47dd80(&ppppcStack_b8);
    uVar14 = (uint)*(byte *)(param_1 + 0x10b);
    ppppcStack_c4 = (char ****)0x0;
    if (uVar14 == 0) {
      uStack_94 = (char *)uVar14;
      if (*(char *)(param_1 + 0x117) == '\0') {
        iVar5 = 0;
      }
      else {
        iVar5 = (*(code *)param_1[4])(param_1,0x118,iVar4);
      }
      uVar14 = func_0x0c03db90(iVar4,&uStack_94,4);
      if ((int)uVar14 < 0) {
        piVar9 = (int *)nfc_app_bridge_sem_timedwait();
        if (*piVar9 != 10) {
          (*(code *)param_1[5])(param_1,0x2c5ea2c5,ppppcVar20,0x2c5e8d17,*piVar9);
          ppppcStack_c4 = (char ****)uVar14;
        }
      }
      else {
        ppppcStack_c4 = (char ****)uStack_94;
        if (uStack_94 != (char *)0x0) {
          ppppcStack_c4 = (char ****)0x1;
        }
      }
      if ((*(char *)(param_1 + 0x117) != '\0') && (iVar5 == 0)) {
        (*(code *)param_1[4])(param_1,0x119,0);
      }
      func_0x0c03b900();
      if ((int)ppppcStack_c4 < 0) goto LAB_0c080f00;
    }
    else {
      func_0x0c03c26c(0x11,auStack_a4,0);
      func_0x0c03bc74(iVar4,&uStack_94);
      (*(code *)param_1[6])(param_1,0x2c5e8d1f,ppppcVar20,iVar4,uStack_94);
      func_0x0c03b900();
    }
    uVar14 = (uint)ppppcStack_c4 & 1;
    goto LAB_0c081040;
  }
  iVar4 = *(int *)(uVar14 * 0x10 + 0x2c5e4fd4);
  if (iVar4 != 0) {
    iVar4 = func_0x0c45b88e(*(undefined4 *)(uVar14 * 0x10 + 0x2c5e4fc8),iVar4,&ppppcStack_b8,
                            &uStack_94,&pppcStack_80,0);
    if (-1 < iVar4) goto LAB_0c080f88;
    ppppcStack_c4 = (char ****)-iVar4;
  }
LAB_0c080eea:
  func_0x0c47dd80(&ppppcStack_b8);
LAB_0c080ef4:
  puVar10 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar10 = ppppcStack_c4;
  func_0x0c03b900();
LAB_0c080f00:
  if (*(char *)((int)param_1 + 0x42d) == '\0') {
    iVar4 = -1;
LAB_0c081074:
    if (*(char *)(param_1 + 0x10b) == '\0') {
      if (*(char *)((int)param_1 + 0x42d) != '\0') {
        (*(code *)param_1[8])(param_1,iVar4,&uStack_94);
      }
      iVar4 = FUN_0c07b934(param_1,ppppcVar6,&ppppcStack_84);
      if (*(char *)((int)param_1 + 0x42d) != '\0') {
        (*(code *)param_1[9])(param_1,&uStack_94);
      }
      if (-1 < iVar4) {
LAB_0c081166:
        uVar14 = 0;
        goto LAB_0c081040;
      }
    }
    else {
      iVar5 = (*(code *)*param_1)(param_1);
      if (iVar5 != 0) {
        piVar9 = (int *)FUN_0c07112c(0x60);
        if (piVar9 != (int *)0x0) {
          ppppcVar20 = (char ****)0x0;
          *piVar9 = iVar5;
          piVar9[1] = iVar4;
          piVar12 = piVar9 + 2;
          *piVar12 = (int)ppppcVar6;
          ppppcVar3 = (char ****)&ppppcStack_84;
          do {
            iVar11 = FUN_0c06756c(*ppppcVar3);
            ppppcVar20 = (char ****)((int)ppppcVar20 + 1);
            piVar12 = piVar12 + 1;
            *piVar12 = iVar11;
            ppppcVar3 = ppppcVar3 + 1;
          } while (ppppcVar6 != ppppcVar20);
          if (*(char *)((int)param_1 + 0x42d) != '\0') {
            (**(code **)(iVar5 + 0x20))(iVar5,iVar4,0);
          }
          iVar4 = func_0x0c03bc74(0,aiStack_b4);
          ppppcVar3 = ppppcStack_84;
          if (iVar4 == 0) {
            iVar4 = param_1[0x10c];
            if (iVar4 != 0) {
              aiStack_b4[0] = aiStack_b4[0] - iVar4;
              if (iVar4 < 0) {
                if (0xfe < aiStack_b4[0]) {
                  aiStack_b4[0] = 0xff;
                }
              }
              else if (aiStack_b4[0] < 1) {
                aiStack_b4[0] = 1;
              }
            }
            FUN_0c064744(&uStack_94);
            uStack_94 = (char *)CONCAT22(uStack_94._2_2_,0x100);
            uStack_94 = (char *)CONCAT31(uStack_94._1_3_,(char)aiStack_b4[0]);
            iVar4 = FUN_0c066a00(auStack_a4,&uStack_94,&UNK_0c100305,piVar9);
            if (iVar4 == 0) {
              func_0x0c0401ac(auStack_a4[0]);
              (*(code *)param_1[6])(param_1,0x2c5e8d1f,ppppcStack_84,auStack_a4[0],aiStack_b4[0]);
              goto LAB_0c081166;
            }
            pcVar19 = (code *)param_1[5];
            uVar13 = 0x2c5e8d39;
            ppppcVar3 = ppppcStack_84;
          }
          else {
            pcVar19 = (code *)param_1[5];
            piVar12 = (int *)nfc_app_bridge_sem_timedwait();
            iVar4 = *piVar12;
            uVar13 = 0x2c5e8d2b;
          }
          (*pcVar19)(param_1,0x2c5ea2c5,ppppcVar3,uVar13,iVar4);
          setUint16(piVar9);
          goto LAB_0c080f36;
        }
        (**(code **)(iVar5 + 8))(iVar5);
      }
      if (*(char *)((int)param_1 + 0x42d) != '\0') {
        func_0x0c2fdba4(iVar4);
      }
    }
  }
  else {
    iVar4 = func_0x0c2fe30c(pppcVar8,pppcStack_cc,0x1b6);
    ppppcVar3 = ppppcStack_84;
    if (-1 < iVar4) goto LAB_0c081074;
    pcVar19 = (code *)param_1[5];
    puVar10 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    (*pcVar19)(param_1,0x2c5ea2c5,ppppcVar3,0x2c6e94b7,*puVar10);
  }
LAB_0c080f36:
  uVar14 = 1;
LAB_0c081040:
  uVar13 = FUN_0c07b7f2(param_1,uVar14);
  if (pppcVar8 != (char ***)0x0) {
    FUN_0c07bbb2(pppcVar8);
    *(char *)((int)param_1 + 0x42d) = (char)pppcStack_c8;
  }
  return uVar13;
}


