// FUN_0c9f8ad4 @ 0xc9f8ad4  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0c9f8ad4(uint *param_1,int param_2)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r1;
  char cVar8;
  uint uVar9;
  code *pcVar10;
  byte bVar11;
  short sVar12;
  int iVar13;
  int iVar15;
  uint *puVar16;
  uint *unaff_r10;
  uint *puVar17;
  uint in_r12;
  bool bVar18;
  int iStack_38;
  byte bStack_2a;
  byte abStack_29 [5];
  undefined4 uVar14;
  
  iVar15 = *(int *)(param_1[4] + 0x20);
  puVar4 = (uint *)(iVar15 + 0x6c);
  uVar9 = *(uint *)(iRam200b8060 + 0x34);
  uVar5 = *puVar4;
  while( true ) {
    bVar18 = uVar5 == 0x7fffffff;
    if ((bVar18) && (bVar18 = (bool)hasExclusiveAccess(puVar4), bVar18)) {
      *puVar4 = uVar9;
    }
    if ((bVar18) || (puVar16 = (uint *)FUN_0ca67ca8(puVar4), -1 < (int)puVar16)) break;
    if ((puVar16 != (uint *)0xfffffffc) && (puVar16 != (uint *)0xffffff83)) {
      return puVar16;
    }
    uVar9 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *puVar4;
  }
  uVar9 = *(uint *)(param_2 + 8);
  if ((int)uVar9 < 1) {
    puVar16 = (uint *)0x0;
    goto LAB_0c9f8bcc;
  }
  puVar16 = (uint *)0x0;
  iStack_38 = 0;
LAB_0c9f8b52:
  sVar1 = *(short *)(iVar15 + 0x7e);
  if ((int)*(short *)(iVar15 + 0x7c) == (int)sVar1) {
    unaff_r10 = (uint *)0x0;
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      unaff_r10 = (uint *)getBasePriority();
    }
    bVar11 = (byte)unaff_r10;
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      setBasePriority(0x80);
    }
    uVar5 = *(int *)(iVar15 + 0x4c) + 1;
    *(uint *)(iVar15 + 0x4c) = uVar5;
    if (uVar5 == 0) goto LAB_0c9f8f2e;
    (**(code **)(*(int *)(iVar15 + 0xb0) + 0x18))(iVar15,0);
    if (*(short *)(iVar15 + 0x7c) != *(short *)(iVar15 + 0x7e)) {
      if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
      *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
      unaff_r10 = (uint *)((uint)unaff_r10 & 0xff);
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        setBasePriority(unaff_r10);
      }
      (**(code **)(*(int *)(iVar15 + 0xb0) + 0x18))(iVar15,1);
      goto LAB_0c9f8b4e;
    }
    iVar13 = *(int *)(iVar15 + 0xb0);
    if (*(code **)(iVar13 + 0x28) != (code *)0x0) {
      (**(code **)(iVar13 + 0x28))(iVar15);
      iVar13 = *(int *)(iVar15 + 0xb0);
    }
    (**(code **)(iVar13 + 0x18))(iVar15,1);
    if (*(short *)(iVar15 + 0x7c) != *(short *)(iVar15 + 0x7e)) {
      if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
      *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
      unaff_r10 = (uint *)((uint)unaff_r10 & 0xff);
      bVar18 = (bool)isCurrentModePrivileged();
      if (!bVar18) goto LAB_0c9f8b4e;
      setBasePriority(unaff_r10);
      goto LAB_0c9f8b4e;
    }
    if ((0 < (int)puVar16) && (-1 < *(int *)(iVar15 + 0x18) << 0x1e)) {
      if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
      *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
      unaff_r10 = (uint *)((uint)unaff_r10 & 0xff);
      bVar18 = (bool)isCurrentModePrivileged();
      if (!bVar18) goto LAB_0c9f8bc4;
      setBasePriority(unaff_r10);
      goto LAB_0c9f8bc4;
    }
    uVar5 = *(uint *)(iVar15 + 0x4c);
    if (param_1[4] == 0) {
      if (uVar5 == 0) goto LAB_0c9f90ce;
      *(uint *)(iVar15 + 0x4c) = uVar5 - 1;
      unaff_r10 = (uint *)((uint)unaff_r10 & 0xff);
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        setBasePriority(unaff_r10);
      }
      puVar16 = (uint *)0xffffffb3;
      goto LAB_0c9f8bc4;
    }
    if ((*param_1 & 0x40) != 0) {
      if (uVar5 == 0) goto LAB_0c9f90ce;
      *(uint *)(iVar15 + 0x4c) = uVar5 - 1;
      unaff_r10 = (uint *)((uint)unaff_r10 & 0xff);
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        setBasePriority(unaff_r10);
      }
      puVar16 = (uint *)0xfffffff5;
      goto LAB_0c9f8bc4;
    }
    if (-1 < *(int *)(iVar15 + 0x18) << 0x1e) {
      if ((int)uVar9 < (int)(uint)*(byte *)(iVar15 + 0xb9)) {
        cVar8 = (char)uVar9 - (char)puVar16;
      }
      else {
        cVar8 = *(byte *)(iVar15 + 0xb9) - (char)puVar16;
      }
      *(char *)(iVar15 + 0xb8) = cVar8;
      if (*(char *)(iVar15 + 0xba) != '\0') goto LAB_0c9f8f3a;
      if (uVar5 == 0) goto LAB_0c9f90ce;
      *(uint *)(iVar15 + 0x4c) = uVar5 - 1;
      bVar18 = (bool)isCurrentModePrivileged();
      if (bVar18) {
        setBasePriority((uint)unaff_r10 & 0xff);
      }
      ExclusiveAccess(puVar4);
      bVar18 = *puVar4 != (*puVar4 & 0x7fffffff);
      if (!bVar18) {
        *puVar4 = 0x7fffffff;
        in_r12 = 0;
      }
      if (bVar18 || in_r12 != 0) {
        FUN_0ca67ffc(puVar4);
      }
      piVar3 = (int *)(iVar15 + 0x2c);
      iVar13 = *piVar3;
      unaff_r10 = (uint *)(*(uint *)(iVar15 + 0x30) & 4);
      if (unaff_r10 == (uint *)0x0) {
        if (iVar13 < 1) goto LAB_0c9f91b8;
        iVar6 = *piVar3;
        if (iVar6 == iVar13) {
          bVar18 = (bool)hasExclusiveAccess(piVar3);
          in_r12 = 1;
          if (bVar18) {
            in_r12 = 0;
            *piVar3 = iVar13 + -1;
          }
        }
        if (iVar6 != iVar13 || in_r12 != 0) goto LAB_0c9f91b8;
        goto LAB_0c9f8d48;
      }
LAB_0c9f91c0:
      FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
      goto LAB_0c9f91cc;
    }
    *(undefined1 *)(iVar15 + 0xb8) = 0;
    if (uVar5 == 0) goto LAB_0c9f90ce;
    *(uint *)(iVar15 + 0x4c) = uVar5 - 1;
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      setBasePriority((uint)unaff_r10 & 0xff);
    }
    ExclusiveAccess(puVar4);
    bVar18 = *puVar4 != (*puVar4 & 0x7fffffff);
    if (!bVar18) {
      *puVar4 = 0x7fffffff;
      in_r12 = 0;
    }
    if (bVar18 || in_r12 != 0) {
      FUN_0ca67ffc(puVar4);
    }
    piVar3 = (int *)(iVar15 + 0x2c);
    iVar13 = *piVar3;
    unaff_r10 = (uint *)(*(uint *)(iVar15 + 0x30) & 4);
    if (unaff_r10 != (uint *)0x0) goto LAB_0c9f91c0;
    if (iVar13 < 1) {
LAB_0c9f91a4:
      unaff_r10 = (uint *)FUN_0ca67ca8();
    }
    else {
      iVar6 = *piVar3;
      if (iVar6 == iVar13) {
        bVar18 = (bool)hasExclusiveAccess(piVar3);
        in_r12 = 1;
        if (bVar18) {
          in_r12 = 0;
          *piVar3 = iVar13 + -1;
        }
      }
      if (iVar6 != iVar13 || in_r12 != 0) goto LAB_0c9f91a4;
    }
    bVar18 = *puVar4 == 0x7fffffff;
    if (bVar18) {
      bVar2 = (bool)hasExclusiveAccess(puVar4);
      in_r12 = 1;
      if (bVar2) {
        in_r12 = 0;
        *puVar4 = *(uint *)(iRam200b8060 + 0x34);
      }
    }
    if (bVar18) {
      bVar18 = in_r12 == 0;
    }
    while (((!bVar18 && (iVar13 = FUN_0ca67ca8(puVar4), iVar13 < 0)) &&
           ((iVar13 == -4 || (iVar13 == -0x7d))))) {
      bVar18 = *puVar4 == 0x7fffffff;
      if (bVar18) {
        bVar18 = (bool)hasExclusiveAccess(puVar4);
        if (bVar18) {
          *puVar4 = *(uint *)(iRam200b8060 + 0x34);
        }
        in_r12 = (uint)!bVar18;
        bVar18 = in_r12 == 0;
      }
    }
    bVar11 = 0;
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      uVar14 = getBasePriority();
      bVar11 = (byte)uVar14;
    }
    uVar5 = (uint)bVar11;
    bVar18 = (bool)isCurrentModePrivileged();
    if (bVar18) {
      setBasePriority(0x80);
    }
    iVar13 = *(int *)(iVar15 + 0x4c);
    *(int *)(iVar15 + 0x4c) = iVar13 + 1;
    if (iVar13 + 1 != 0) goto LAB_0c9f8d88;
    goto LAB_0c9f8f2e;
  }
  sVar12 = sVar1 + 1;
  if (*(short *)(iVar15 + 0x80) <= sVar12) {
    sVar12 = 0;
  }
  bStack_2a = *(byte *)(*(int *)(iVar15 + 0x84) + (int)sVar1);
  uVar5 = *(uint *)(iVar15 + 0x10);
  *(short *)(iVar15 + 0x7e) = sVar12;
  if ((uVar5 & 0x1c0) == 0) {
LAB_0c9f8b90:
    if ((-1 < *(int *)(iVar15 + 0x18) << 0x1e) || ((bStack_2a != 8 && (bStack_2a != 0x7f))))
    goto LAB_0c9f8ba4;
    if (0 < (int)puVar16) {
      iVar13 = FUN_0ca2a1dc(param_2,puVar16,0x2ce25cc0,1);
      if (*(int *)(iVar15 + 0x18) << 0x1c < 0) {
        puVar17 = (uint *)(iVar15 + 0x50);
        bVar18 = *puVar17 == 0x7fffffff;
        if (bVar18) {
          bVar2 = (bool)hasExclusiveAccess(puVar17);
          iVar13 = 1;
          if (bVar2) {
            iVar13 = 0;
            *puVar17 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        if (bVar18) {
          bVar18 = iVar13 == 0;
        }
        while (((!bVar18 && (iVar13 = FUN_0ca67ca8(puVar17), iVar13 < 0)) &&
               ((iVar13 == -4 || (iVar13 == -0x7d))))) {
          bVar18 = *puVar17 == 0x7fffffff;
          if ((bVar18) && (bVar18 = (bool)hasExclusiveAccess(puVar17), bVar18)) {
            *puVar17 = *(uint *)(iRam200b8060 + 0x34);
          }
        }
        abStack_29[0] = 8;
        FUN_0c9f7b94(iVar15,abStack_29,1);
        abStack_29[0] = 0x20;
        FUN_0c9f7b94(iVar15,abStack_29,1);
        abStack_29[0] = 8;
        iVar13 = FUN_0c9f7b94(iVar15,abStack_29,1);
        ExclusiveAccess(puVar17);
        bVar18 = *puVar17 != (*puVar17 & 0x7fffffff);
        if (!bVar18) {
          *puVar17 = 0x7fffffff;
          iVar13 = 0;
        }
        if (bVar18 || iVar13 != 0) {
          FUN_0ca67ffc(puVar17);
        }
        unaff_r10 = (uint *)0x0;
        bVar18 = (bool)isCurrentModePrivileged();
        if (bVar18) {
          unaff_r10 = (uint *)getBasePriority();
        }
        bVar18 = (bool)isCurrentModePrivileged();
        if (bVar18) {
          setBasePriority(0x80);
        }
        uVar5 = *(int *)(iVar15 + 0x4c) + 1;
        *(uint *)(iVar15 + 0x4c) = uVar5;
        if (uVar5 == 0) {
LAB_0c9f8f2e:
          bVar11 = (byte)unaff_r10;
          FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
LAB_0c9f8f3a:
          if (uVar5 == 0) goto LAB_0c9f90ce;
          *(uint *)(iVar15 + 0x4c) = uVar5 - 1;
          bVar18 = (bool)isCurrentModePrivileged();
          if (bVar18) {
            setBasePriority((uint)bVar11);
          }
          ExclusiveAccess(puVar4);
          uVar5 = *puVar4;
          bVar18 = uVar5 != (*puVar4 & 0x7fffffff);
          if (!bVar18) {
            *puVar4 = 0x7fffffff;
            in_r12 = 0;
          }
          if (bVar18 || in_r12 != 0) {
            FUN_0ca67ffc(puVar4);
            uVar5 = extraout_r1;
          }
          unaff_r10 = (uint *)FUN_0ca42a04(iVar15 + 0x2c,uVar5,
                                           ((uint)*(byte *)(iVar15 + 0xba) * 100000 + 99) / 100,0);
LAB_0c9f8d48:
          bVar18 = *puVar4 == 0x7fffffff;
          if (bVar18) {
            bVar2 = (bool)hasExclusiveAccess(puVar4);
            in_r12 = 1;
            if (bVar2) {
              in_r12 = 0;
              *puVar4 = *(uint *)(iRam200b8060 + 0x34);
            }
          }
          if (bVar18) {
            bVar18 = in_r12 == 0;
          }
          while (((!bVar18 && (iVar13 = FUN_0ca67ca8(puVar4), iVar13 < 0)) &&
                 ((iVar13 == -4 || (iVar13 == -0x7d))))) {
            bVar18 = *puVar4 == 0x7fffffff;
            if (bVar18) {
              bVar18 = (bool)hasExclusiveAccess(puVar4);
              if (bVar18) {
                *puVar4 = *(uint *)(iRam200b8060 + 0x34);
              }
              in_r12 = (uint)!bVar18;
              bVar18 = in_r12 == 0;
            }
          }
          bVar11 = 0;
          bVar18 = (bool)isCurrentModePrivileged();
          if (bVar18) {
            uVar14 = getBasePriority();
            bVar11 = (byte)uVar14;
          }
          uVar5 = (uint)bVar11;
          bVar18 = (bool)isCurrentModePrivileged();
          if (bVar18) {
            setBasePriority(0x80);
          }
          iVar13 = *(int *)(iVar15 + 0x4c);
          *(int *)(iVar15 + 0x4c) = iVar13 + 1;
          if (iVar13 + 1 != 0) {
            *(undefined1 *)(iVar15 + 0xb8) = *(undefined1 *)(iVar15 + 0xb9);
LAB_0c9f8d88:
            *(int *)(iVar15 + 0x4c) = iVar13;
            bVar18 = (bool)isCurrentModePrivileged();
            if (bVar18) {
              setBasePriority(uVar5);
            }
            if (-1 < (int)unaff_r10) goto LAB_0c9f8b4e;
            if (puVar16 == (uint *)0x0) {
              puVar16 = unaff_r10;
            }
LAB_0c9f8bc4:
            do {
              do {
                if (iStack_38 != 0) {
                  uVar9 = 0;
                  bVar18 = (bool)isCurrentModePrivileged();
                  if (bVar18) {
                    uVar9 = getBasePriority();
                  }
                  bVar18 = (bool)isCurrentModePrivileged();
                  if (bVar18) {
                    setBasePriority(0x80);
                  }
                  uVar5 = *(int *)(iVar15 + 0x4c) + 1;
                  *(uint *)(iVar15 + 0x4c) = uVar5;
                  if (uVar5 != 0) {
                    if (iRam200b8060 == 0) goto LAB_0c9f9168;
                    uVar5 = (uint)*(short *)(iRam200b8060 + 0x50);
                    if (0x7e < (int)uVar5) goto LAB_0c9f9168;
                    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
                    pcVar10 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x2c);
                    if (pcVar10 != (code *)0x0) {
                      (*pcVar10)(iVar15);
                    }
                    uVar5 = *(uint *)(iVar15 + 0x4c);
                    if (uVar5 != 0) goto LAB_0c9f9174;
                    goto LAB_0c9f90ce;
                  }
                  goto LAB_0c9f8f2e;
                }
LAB_0c9f8bcc:
                uVar9 = 0;
                bVar18 = (bool)isCurrentModePrivileged();
                if (bVar18) {
                  uVar9 = getBasePriority();
                }
                bVar18 = (bool)isCurrentModePrivileged();
                if (bVar18) {
                  setBasePriority(0x80);
                }
                uVar5 = *(uint *)(iVar15 + 0x4c);
                *(uint *)(iVar15 + 0x4c) = uVar5 + 1;
                if (uVar5 + 1 == 0) goto LAB_0c9f8f2e;
                pcVar10 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x28);
                if (pcVar10 == (code *)0x0) {
LAB_0c9f8bf8:
                  *(uint *)(iVar15 + 0x4c) = uVar5;
                  bVar18 = (bool)isCurrentModePrivileged();
                  if (bVar18) {
                    setBasePriority(uVar9 & 0xff);
                  }
                  (**(code **)(*(int *)(iVar15 + 0xb0) + 0x18))(iVar15,1);
                  ExclusiveAccess(puVar4);
                  bVar18 = *puVar4 != (*puVar4 & 0x7fffffff);
                  if (!bVar18) {
                    *puVar4 = 0x7fffffff;
                    iVar15 = 0;
                  }
                  if (bVar18 || iVar15 != 0) {
                    FUN_0ca67ffc(puVar4);
                  }
                  if ((int)puVar16 < 0) {
                    return puVar16;
                  }
                  FUN_0ca2a088(param_2,puVar16);
                  return puVar16;
                }
                (*pcVar10)(iVar15);
                if (*(int *)(iVar15 + 0x4c) != 0) {
                  uVar5 = *(int *)(iVar15 + 0x4c) - 1;
                  goto LAB_0c9f8bf8;
                }
LAB_0c9f90ce:
                do {
                  FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
LAB_0c9f90da:
                  unaff_r10 = (uint *)0x0;
                  bVar18 = (bool)isCurrentModePrivileged();
                  if (bVar18) {
                    unaff_r10 = (uint *)getBasePriority();
                  }
                  bVar18 = (bool)isCurrentModePrivileged();
                  if (bVar18) {
                    setBasePriority(0x80);
                  }
                  uVar5 = *(int *)(iVar15 + 0x4c) + 1;
                  *(uint *)(iVar15 + 0x4c) = uVar5;
                  if (uVar5 == 0) goto LAB_0c9f8f2e;
                  if (iRam200b8060 == 0) goto LAB_0c9f9168;
                  uVar5 = (uint)*(short *)(iRam200b8060 + 0x50);
                  if (0x7e < (int)uVar5) goto LAB_0c9f9168;
                  *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
                  pcVar10 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x2c);
                  if (pcVar10 != (code *)0x0) {
                    (*pcVar10)(iVar15);
                  }
                } while (*(int *)(iVar15 + 0x4c) == 0);
                *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
                unaff_r10 = (uint *)((uint)unaff_r10 & 0xff);
                bVar18 = (bool)isCurrentModePrivileged();
                if (bVar18) {
                  setBasePriority(unaff_r10);
                }
                if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1))
                goto LAB_0c9f91ac;
                if (sVar1 == 1) {
LAB_0c9f91cc:
                  FUN_0ca670d4();
                }
                else {
                  *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
                }
                (**(code **)(*(int *)(iVar15 + 0xb0) + 0x34))(iVar15,1);
                iVar13 = *(int *)(iVar15 + 0x18);
LAB_0c9f8bba:
              } while ((iVar13 << 0x1e < 0) && (bStack_2a == 10));
LAB_0c9f8b4e:
            } while ((int)uVar9 <= (int)puVar16);
            goto LAB_0c9f8b52;
          }
          goto LAB_0c9f8f2e;
        }
        if (iRam200b8060 == 0) goto LAB_0c9f9168;
        uVar5 = (uint)*(short *)(iRam200b8060 + 0x50);
        if (0x7e < (int)uVar5) goto LAB_0c9f9168;
        *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
        pcVar10 = *(code **)(*(int *)(iVar15 + 0xb0) + 0x2c);
        if (pcVar10 != (code *)0x0) {
          (*pcVar10)(iVar15);
        }
        if (*(int *)(iVar15 + 0x4c) == 0) goto LAB_0c9f90ce;
        *(int *)(iVar15 + 0x4c) = *(int *)(iVar15 + 0x4c) + -1;
        unaff_r10 = (uint *)((uint)unaff_r10 & 0xff);
        bVar18 = (bool)isCurrentModePrivileged();
        if (bVar18) {
          setBasePriority(unaff_r10);
        }
        if (iRam200b8060 == 0) goto LAB_0c9f91ac;
        sVar1 = *(short *)(iRam200b8060 + 0x50);
        if (sVar1 < 1) goto LAB_0c9f91ac;
        if (sVar1 == 1) {
          FUN_0ca670d4();
        }
        else {
          *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
        }
        (**(code **)(*(int *)(iVar15 + 0xb0) + 0x34))(iVar15,1);
      }
      puVar16 = (uint *)((int)puVar16 + -1);
      goto LAB_0c9f8b4e;
    }
    goto LAB_0c9f8b52;
  }
  if (bStack_2a == 10) {
    if (-1 < (int)(uVar5 << 0x19)) goto LAB_0c9f8ba4;
    bStack_2a = 0xd;
  }
  else {
    if (bStack_2a != 0xd) goto LAB_0c9f8b90;
    if ((int)(uVar5 << 0x17) < 0) {
      bStack_2a = 10;
      goto LAB_0c9f8ba4;
    }
  }
  if ((int)(uVar5 << 0x18) < 0) goto LAB_0c9f8b4e;
LAB_0c9f8ba4:
  FUN_0ca2a1dc(param_2,puVar16,&bStack_2a,1);
  iVar13 = *(int *)(iVar15 + 0x18);
  puVar16 = (uint *)((int)puVar16 + 1);
  if (-1 < iVar13 << 0x1c) goto LAB_0c9f8bba;
  unaff_r10 = (uint *)(uint)bStack_2a;
  if (unaff_r10 == (uint *)0x1b) {
    *(undefined1 *)(iVar15 + 2) = 2;
    goto LAB_0c9f8b4e;
  }
  cVar8 = *(char *)(iVar15 + 2);
  if (cVar8 == '\x02') {
    if (unaff_r10 == (uint *)0x5b) goto LAB_0c9f8e88;
    *(undefined1 *)(iVar15 + 2) = 0;
    iVar13 = FUN_0ca3e0cc(unaff_r10);
  }
  else {
    if (cVar8 != '\0') {
LAB_0c9f8e88:
      *(char *)(iVar15 + 2) = cVar8 + -1;
      goto LAB_0c9f8b4e;
    }
    iVar13 = FUN_0ca3e0cc(unaff_r10);
  }
  if ((iVar13 != 0) && (unaff_r10 != (uint *)0xa)) goto LAB_0c9f8b4e;
  unaff_r10 = (uint *)(iVar15 + 0x50);
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  uVar7 = *unaff_r10;
  while( true ) {
    bVar18 = uVar7 == 0x7fffffff;
    if ((bVar18) && (bVar18 = (bool)hasExclusiveAccess(unaff_r10), bVar18)) {
      *unaff_r10 = uVar5;
    }
    if (((bVar18) || (iVar13 = FUN_0ca67ca8(unaff_r10), -1 < iVar13)) ||
       ((iVar13 != -4 && (iVar13 != -0x7d)))) break;
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar7 = *unaff_r10;
  }
  if (bStack_2a == 10) {
    abStack_29[0] = 0xd;
    FUN_0c9f7b94(iVar15,abStack_29,1);
  }
  abStack_29[0] = bStack_2a;
  iVar13 = FUN_0c9f7b94(iVar15,abStack_29,1);
  ExclusiveAccess(unaff_r10);
  bVar18 = *unaff_r10 != (*unaff_r10 & 0x7fffffff);
  if (!bVar18) {
    *unaff_r10 = 0x7fffffff;
    iVar13 = 0;
  }
  if (bVar18 || iVar13 != 0) {
    FUN_0ca67ffc(unaff_r10);
  }
  if (*(int *)(iVar15 + 0x18) << 0x1e < 0) goto LAB_0c9f90da;
  iStack_38 = 1;
  goto LAB_0c9f8b4e;
LAB_0c9f9168:
  FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f9174:
  *(uint *)(iVar15 + 0x4c) = uVar5 - 1;
  uVar9 = uVar9 & 0xff;
  bVar18 = (bool)isCurrentModePrivileged();
  if (bVar18) {
    setBasePriority(uVar9);
  }
  if ((iRam200b8060 == 0) || (sVar1 = *(short *)(iRam200b8060 + 0x50), sVar1 < 1))
  goto LAB_0c9f91ac;
  if (sVar1 == 1) {
    FUN_0ca670d4();
  }
  else {
    *(short *)(iRam200b8060 + 0x50) = sVar1 + -1;
  }
  (**(code **)(*(int *)(iVar15 + 0xb0) + 0x34))(iVar15,1);
  goto LAB_0c9f8bcc;
LAB_0c9f91ac:
  FUN_0ca3dfe4(0x2ccf7d04,0x925,0);
LAB_0c9f91b8:
  unaff_r10 = (uint *)FUN_0ca67ca8();
  goto LAB_0c9f8d48;
}


