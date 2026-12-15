// get_adapter_type_by_charger @ 0xc82ab5d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_adapter_type_by_charger(void)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int iVar18;
  char *pcVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  int iStack_5c;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  piVar21 = piRam0c82b738;
  piVar14 = piRam0c82b324;
  iVar5 = iRam0c82b31c;
  piVar6 = piRam0c82b034;
  iVar18 = iRam0c82b030;
  piVar7 = piRam0c82ac70;
  piVar4 = _DAT_0c82ac6c;
  iVar24 = iRam0c82ac64;
  piVar17 = (int *)*_DAT_0c82ac6c;
  if (piVar17 == (int *)0x0) {
    return;
  }
  cVar11 = (char)piVar17[3];
  cVar10 = *_DAT_0c82ac60;
  switch(cVar11) {
  case '\0':
    iVar24 = *(int *)(iRam0c82b31c + 0x18);
    if (iVar24 != 0) {
      iVar18 = *(int *)(iRam0c82b31c + 0x14);
      if (iVar18 == 0) {
        uVar20 = uRam0c82b720;
        goto code_r0x0c82b636;
      }
      iVar15 = *piRam0c82b324;
      if (iVar15 == 0) {
        uVar20 = uRam0c82b70c;
        goto code_r0x0c82b636;
      }
      uVar16 = *(uint *)(iVar24 + 0x2c);
      if (*(char *)(iVar18 + 0x93) == '\0') {
        uVar9 = *(uint *)(iVar24 + 0x40);
        if (((uVar16 == 0) && (uVar16 = *(uint *)(iVar24 + 0x34), uVar16 == 0)) &&
           (uVar16 = *(uint *)(iVar24 + 0x3c), uVar16 == 0)) {
          if (*(char *)(iVar18 + 0x9a) != '\0') {
            *(undefined4 *)(iVar24 + 0x40) = 0xffffffff;
          }
          goto code_r0x0c82b15c;
        }
      }
      else {
        uVar9 = *(uint *)(iVar24 + 0x24);
        if (((uVar16 == 0) && (uVar16 = *(uint *)(iVar24 + 0x34), uVar16 == 0)) &&
           (uVar16 = *(uint *)(iVar24 + 0x3c), uVar16 == 0)) {
          *(undefined4 *)(iVar24 + 0x24) = 0xffffffff;
code_r0x0c82b15c:
          (**(code **)(iVar15 + 0x80))(iVar15,iVar18 + 8);
          piVar17 = (int *)*piVar4;
          cVar11 = (char)piVar17[3];
          break;
        }
      }
      if (cVar10 == '\x04') {
        uVar23 = uVar9 + 1;
      }
      else {
        if (uVar9 == 0) {
          return;
        }
        uVar23 = uVar9 - 1;
      }
      if ((uVar16 <= uVar23) && (uVar23 = uVar16 - 1, uVar23 == uVar9)) {
        return;
      }
      if (*(char *)(iVar18 + 0x93) == '\0') {
        if (*(char *)(iVar18 + 0x9a) != '\0') {
          *(uint *)(iVar24 + 0x40) = uVar23;
          goto LAB_0c82b33c;
        }
        iStack_5c = *(int *)(iVar24 + 0x20);
LAB_0c82b34c:
        if ((*(uint *)(iVar18 + 0x98) & 0xffff00) != 0) goto LAB_0c82b4c2;
      }
      else {
        *(uint *)(iVar24 + 0x24) = uVar23;
LAB_0c82b33c:
        iStack_5c = *(int *)(iVar24 + 0x20);
        if (*(char *)(iVar18 + 0x93) == '\0') goto LAB_0c82b34c;
LAB_0c82b4c2:
        if (*(char *)(iVar24 + 0x1c) != '\0') {
          iStack_44 = iVar18;
          iStack_40 = iVar24;
          iStack_5c = (**(code **)(iVar15 + 0x1e0))(iVar15,&iStack_44);
          iStack_2c = *(int *)(*(int *)(iVar5 + 0x18) + 0x8c);
          iStack_30 = *(int *)(*(int *)(iVar5 + 0x18) + 0x90);
          iStack_38 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0xa8);
          uStack_34 = *(undefined4 *)(*(int *)(iVar5 + 0x14) + 0xa4);
          iStack_3c = iStack_5c;
          uVar22 = (**(code **)(*piVar14 + 0x1dc))(*piVar14,&iStack_3c);
          if (piVar17[1] != 0) {
            func_0x0c827924(piVar17[1],uVar22);
          }
          iVar18 = *(int *)(iVar5 + 0x14);
          iVar24 = *(int *)(iVar5 + 0x18);
          iVar15 = *piVar14;
        }
      }
      (**(code **)(iVar15 + 0x80))(iVar15,iVar18 + 8,iVar24);
      (**(code **)(*piVar14 + 0x88))
                (*piVar14,*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0x18));
      if (*(char *)(*(int *)(iVar5 + 0x14) + 0x93) == '\0') {
        if (*(char *)(*(int *)(iVar5 + 0x14) + 0x9a) != '\0') {
          (**(code **)(*piVar14 + 0x94))(*piVar14,*(undefined4 *)(iVar5 + 0x10),0,1);
        }
      }
      else {
        (**(code **)(*piVar14 + 0x94))(*piVar14,*(undefined4 *)(iVar5 + 0x10),1);
      }
      (**(code **)(*piVar14 + 0x84))(*piVar14,*(undefined4 *)(iVar5 + 0x10),1);
      (**(code **)(*piVar14 + 0x84))(*piVar14,*(undefined4 *)(iVar5 + 0x10),0);
      (**(code **)(*piVar14 + 0x84))(*piVar14,*(undefined4 *)(iVar5 + 0x10),2);
      iVar18 = func_0x0c824c88(*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x18),0);
      iVar15 = *piVar14;
      goto LAB_0c82b1bc;
    }
    uVar20 = uRam0c82b718;
code_r0x0c82b636:
    uVar22 = uRam0c82b71c;
    goto code_r0x0c82b5c0;
  case '\x01':
    iVar18 = *(int *)(iRam0c82ac64 + 0x14);
    uVar16 = **(uint **)(iRam0c82ac64 + 0x18);
    if (cVar10 == '\x04') {
      uVar23 = *(uint *)(iVar18 + 0x9c);
      uVar9 = uVar16 + 1;
      if (uVar9 < uVar23) {
        iVar18 = *(int *)(iVar18 + 0xa0) + uVar16 * 0x41;
        do {
          if (*(char *)(iVar18 + 0x81) == '\0') {
            if (uVar9 < uVar23) goto code_r0x0c82ac86;
            break;
          }
          uVar9 = uVar9 + 1;
          iVar18 = iVar18 + 0x41;
        } while (uVar9 < uVar23);
      }
    }
    else if (-1 < (int)(uVar16 - 1)) {
      iVar18 = *(int *)(iVar18 + 0xa0) + uVar16 * 0x41;
      uVar9 = uVar16 - 1;
      do {
        if (*(char *)(iVar18 + -1) == '\0') goto code_r0x0c82ac86;
        bVar26 = uVar9 != 0;
        iVar18 = iVar18 + -0x41;
        uVar9 = uVar9 - 1;
      } while (bVar26);
    }
    break;
  case '\x02':
    iVar24 = 0;
    iStack_3c = 0;
    piVar7 = (int *)(**(code **)(*piRam0c82b034 + 0x70))
                              (*piRam0c82b034,*(undefined4 *)(iRam0c82b030 + 0x10),&iStack_3c);
    if ((iStack_3c != 0) && (piVar7 != (int *)0x0)) {
      iVar5 = *(int *)(*(int *)(iVar18 + 0x18) + 0x14);
      if (0 < iStack_3c) {
        piVar14 = piVar7 + -1;
        do {
          piVar14 = piVar14 + 1;
          if (iVar5 == *piVar14) {
            if (iVar24 < iStack_3c) {
              if (cVar10 == '\x04') {
                iVar24 = iVar24 + 1;
                if (iStack_3c <= iVar24) {
                  iVar24 = iStack_3c + -1;
                }
                piVar7 = piVar7 + iVar24;
              }
              else if (iVar24 != 0) {
                piVar7 = piVar7 + iVar24 + -1;
              }
            }
            break;
          }
          iVar24 = iVar24 + 1;
        } while (iStack_3c != iVar24);
      }
      if (iVar5 != *piVar7) {
        *(int *)(*(int *)(iVar18 + 0x18) + 0x14) = *piVar7;
        iVar24 = *piVar6;
        *(int *)(*(int *)(iVar18 + 0x18) + 0x10) = iStack_3c;
        (**(code **)(iVar24 + 0x88))
                  (iVar24,*(undefined4 *)(iVar18 + 0x10),*(undefined4 *)(iVar18 + 0x18));
        (**(code **)(*piVar6 + 0x84))(*piVar6,*(undefined4 *)(iVar18 + 0x10),0);
        (**(code **)(*piVar6 + 0x84))(*piVar6,*(undefined4 *)(iVar18 + 0x10),1);
        (**(code **)(*piVar6 + 0x84))(*piVar6,*(undefined4 *)(iVar18 + 0x10),0);
        (**(code **)(*piVar6 + 0x84))(*piVar6,*(undefined4 *)(iVar18 + 0x10),2);
        piVar17 = (int *)*piVar4;
        cVar11 = (char)piVar17[3];
        break;
      }
    }
    goto code_r0x0c82b1ca;
  default:
    goto LAB_0c82abac;
  case '\x04':
    iVar18 = *(int *)(iRam0c82ac64 + 0x18);
    uVar16 = *(uint *)(iVar18 + 0xc);
    if (cVar10 == '\x04') {
      uVar16 = uVar16 + 1;
      if (*(uint *)(iVar18 + 8) <= uVar16) {
        uVar16 = *(uint *)(iVar18 + 8) - 1;
      }
    }
    else if ((cVar10 == '\b') && (uVar16 != 0)) {
      uVar16 = uVar16 - 1;
    }
    if (piVar17[0x25] == uVar16) {
      func_0x0ca4ef40(3,0,uRam0c82b710,uRam0c82b6f4,uRam0c82b6fc,uVar16);
      piVar17 = (int *)*piVar4;
      cVar11 = (char)piVar17[3];
    }
    else {
      piVar17[0x25] = uVar16;
      iVar5 = *piVar7;
      *(uint *)(iVar18 + 0xc) = uVar16;
      (**(code **)(iVar5 + 0x9c))(iVar5,*(undefined4 *)(iVar24 + 0x10));
      iVar18 = (**(code **)(*piVar7 + 0xb8))
                         (*piVar7,*(undefined4 *)(iVar24 + 0x10),**(undefined4 **)(iVar24 + 0x18),
                          uRam0c82ac68,piVar17);
      if (iVar18 < 0) {
        func_0x0ca4ef40(3,0,uRam0c82b700,uRam0c82b6f4,uRam0c82b6fc);
        piVar17 = (int *)*piVar4;
        cVar11 = (char)piVar17[3];
      }
      else {
        if (*(char *)((int)piVar17 + 0x16) != '\0') {
          func_0x0c82a050(piVar17);
        }
        (**(code **)(*piVar7 + 0x84))(*piVar7,*(undefined4 *)(iVar24 + 0x10),2);
        piVar17 = (int *)*piVar4;
        cVar11 = (char)piVar17[3];
      }
    }
    break;
  case '\a':
    iVar24 = *(int *)(iRam0c82b31c + 0x18);
    uVar22 = uRam0c82b708;
    if (iVar24 == 0) {
      uVar20 = uRam0c82b714;
    }
    else {
      iVar18 = *(int *)(iRam0c82b31c + 0x14);
      if (iVar18 != 0) {
        iVar15 = *(int *)(iVar24 + 0x90);
        cVar11 = *(char *)(iVar18 + 0x93);
        iVar25 = *(int *)(iVar24 + 0x8c);
        cVar3 = *(char *)(iVar24 + 0x1c);
        if (cVar11 == '\0') {
          if ((*(uint *)(iVar18 + 0x98) & 0xffff00) == 0) {
            cVar11 = '\0';
            if (cVar3 != '\0') {
              iStack_3c = *(int *)(iVar24 + 0x20);
              cVar11 = '\0';
              piVar21 = piRam0c82b324;
              goto code_r0x0c82b08c;
            }
            goto code_r0x0c82b20c;
          }
          if (cVar3 != '\0') goto code_r0x0c82b528;
          cVar11 = '\x01';
          iVar8 = 0;
        }
        else if (cVar3 == '\0') {
code_r0x0c82b20c:
          iVar8 = 0;
          piVar21 = piRam0c82b324;
        }
        else {
code_r0x0c82b528:
          iStack_3c = iVar18;
          iStack_38 = iVar24;
          iStack_3c = (**(code **)(*piRam0c82b738 + 0x1e0))();
          cVar11 = '\x01';
code_r0x0c82b08c:
          iStack_38 = *(undefined4 *)(iVar18 + 0xa8);
          uStack_34 = *(undefined4 *)(iVar18 + 0xa4);
          iStack_30 = iVar15;
          iStack_2c = iVar25;
          iVar8 = (**(code **)(*piVar21 + 0x1dc))(*piVar21,&iStack_3c);
        }
        if (cVar10 == '\x04') {
          uVar16 = iVar8 + 1;
        }
        else {
          uVar16 = iVar8 - 1;
        }
        iVar8 = *(int *)(iVar18 + 0xa4);
        if ((int)uVar16 < iVar8) {
          uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
code_r0x0c82b0c6:
          uVar22 = 0;
          if (*(int *)(iVar18 + 0xa8) != 0) {
            uVar22 = *(undefined4 *)(*(int *)(iVar18 + 0xa8) + uVar16 * 4);
          }
        }
        else {
          if (iVar25 < 1) {
            uVar16 = iVar8 - 1;
            goto code_r0x0c82b0c6;
          }
          uVar9 = (iVar25 + iVar8) - 1;
          if ((int)uVar16 < (int)uVar9) {
            uVar9 = uVar16 & ~((int)uVar16 >> 0x1f);
          }
          if (iVar15 == 0) {
            uVar22 = 0;
          }
          else {
            uVar22 = *(undefined4 *)(iVar15 + (uVar9 - iVar8) * 4);
          }
        }
        iVar15 = *piVar21;
        if (cVar11 == '\0') {
          *(undefined4 *)(iVar24 + 0x20) = uVar22;
          *(undefined1 *)(iVar24 + 0x1c) = 1;
        }
        else if (*(char *)(iVar18 + 0x93) == '\0') {
          if (*(char *)(iVar18 + 0x9a) == '\0') {
            if (*(char *)(iVar18 + 0x99) != '\0') {
              *(undefined4 *)(iVar24 + 0x20) = uVar22;
            }
          }
          else {
            iStack_3c = iVar24;
            iStack_38 = uVar22;
            (**(code **)(iVar15 + 0x1e8))(iVar15,&iStack_3c);
          }
        }
        else {
          iStack_3c = iVar24;
          iStack_38 = uVar22;
          (**(code **)(iVar15 + 0x1e4))(iVar15,&iStack_3c);
        }
        (**(code **)(*piVar21 + 0x6c))(*piVar21,*(undefined4 *)(iVar5 + 0x10),1,uVar22);
        piVar17 = (int *)*piVar4;
        cVar11 = (char)piVar17[3];
        break;
      }
      uVar20 = uRam0c82b704;
    }
code_r0x0c82b5c0:
    func_0x0ca4ef40(3,0,uRam0c82b6f8,uRam0c82b6f4,uVar22,uVar20);
    piVar17 = (int *)*piVar4;
    cVar11 = (char)piVar17[3];
  }
LAB_0c82ac20:
  if (((cVar11 == '\a') || (cVar11 == '\x02')) && (iVar24 = piVar17[1], iVar24 != 0)) {
    if (*(int *)(iVar24 + 0x40) == 0) {
      return;
    }
    if (((*(int *)(iVar24 + 0x54) != 0) && (*(int *)(iVar24 + 0x50) != 0)) &&
       (bVar2 = *(byte *)(iVar24 + 0x38), (bVar2 & 0xc) != 0)) {
      iVar18 = iVar24 + 0x44;
      if (bVar2 == 4) {
        uVar22 = func_0x0c597628(iVar18);
        *(undefined4 *)(iVar24 + 0x40) = uVar22;
        uVar22 = func_0x0c597308(iVar18);
        func_0x0c5960c8(iVar18,iVar18,uVar22,0);
      }
      else if (bVar2 == 8) {
        uVar22 = func_0x0c596278(iVar18);
        *(undefined4 *)(iVar24 + 0x40) = uVar22;
        uVar22 = func_0x0c5961e0(iVar18);
        func_0x0c5960c8(iVar18,iVar18,uVar22,1);
      }
      func_0x0c827718(iVar24);
      func_0x0c827630(iVar24);
      *(undefined1 *)(iVar24 + 0x38) = 0;
    }
    return;
  }
LAB_0c82abac:
  return;
code_r0x0c82ac86:
  if (uVar16 == uVar9) goto LAB_0c82ac20;
  **(uint **)(iRam0c82ac64 + 0x18) = uVar9;
  iStack_4c = 0;
  uStack_48 = 0;
  iVar18 = func_0x0c828868(&iStack_4c,&uStack_48);
  if (iStack_4c < 1) {
    cVar10 = '\0';
  }
  else {
    cVar10 = '\0';
    if (iVar18 != 0) {
      cVar10 = '\x01';
    }
  }
  *(char *)(piVar17 + 4) = cVar10;
  iVar15 = *(int *)(*(int *)(iVar24 + 0x18) + 0x8c);
  iVar25 = *(int *)(*(int *)(iVar24 + 0x18) + 0x90);
  *(undefined1 *)((int)piVar17 + 0x12) = 0;
  piVar7 = piRam0c82b738;
  iVar5 = *(int *)(iVar24 + 0x14);
  if (iVar5 == 0) {
    func_0x0ca4ef40(3,0,uRam0c82b6f8,uRam0c82b6f4,uRam0c82b724,uRam0c82b704);
    iStack_5c = *(int *)(*(int *)(iVar24 + 0x18) + 0x20);
    cVar10 = (char)piVar17[4];
    piVar7 = piRam0c82b738;
  }
  else if ((*(char *)(iVar5 + 0x93) == '\0') && ((*(uint *)(iVar5 + 0x98) & 0xffff00) == 0)) {
    iStack_5c = *(int *)(*(int *)(iVar24 + 0x18) + 0x20);
    piVar7 = piRam0c82b034;
  }
  else {
    iStack_44 = iVar5;
    iStack_40 = *(int *)(iVar24 + 0x18);
    iStack_5c = (**(code **)(*piRam0c82b738 + 0x1e0))(*piRam0c82b738,&iStack_44);
    iStack_38 = *(undefined4 *)(*(int *)(iVar24 + 0x14) + 0xa8);
    uStack_34 = *(undefined4 *)(*(int *)(iVar24 + 0x14) + 0xa4);
    iStack_3c = iStack_5c;
    iStack_30 = iVar25;
    iStack_2c = iVar15;
    uVar22 = (**(code **)(*piVar7 + 0x1dc))(*piVar7,&iStack_3c);
    if (piVar17[1] != 0) {
      func_0x0c827924(piVar17[1],uVar22);
    }
    cVar10 = (char)piVar17[4];
  }
  if (cVar10 != '\0') {
    iVar5 = piVar17[1];
    if (iVar5 == 0) {
      func_0x0c828f2c(*puRam0c82b6e8,piVar17);
      iVar5 = piVar17[1];
      if (iVar5 != 0) goto code_r0x0c82acfa;
    }
    else {
code_r0x0c82acfa:
      func_0x0c595e38(iVar5,0);
      func_0x0c827888(piVar17[1],iVar18,iStack_4c,iVar25,iVar15);
      func_0x0c827924(piVar17[1],uStack_48);
    }
    if (iVar18 != 0) {
      func_0x0c596b38(iVar18);
    }
    *(int *)(*(int *)(iVar24 + 0x18) + 0x10) = iStack_4c;
  }
  (**(code **)(*piVar7 + 0x88))
            (*piVar7,*(undefined4 *)(iVar24 + 0x10),*(undefined4 *)(iVar24 + 0x18));
  (**(code **)(*piVar7 + 0x8c))(*piVar7,*(undefined4 *)(iVar24 + 0x10),1);
  iVar18 = *(int *)(iVar24 + 0x14);
  if (*(char *)(iVar18 + 0x93) == '\0') {
code_r0x0c82ad68:
    puVar13 = *(undefined4 **)(iVar24 + 0x18);
  }
  else {
    puVar13 = *(undefined4 **)(iVar24 + 0x18);
    if ((puVar13[0xb] != 0) || (puVar13[0xd] != 0)) {
      (**(code **)(*piVar7 + 0x94))(*piVar7,*(undefined4 *)(iVar24 + 0x10),1);
      iVar18 = *(int *)(iVar24 + 0x14);
      goto code_r0x0c82ad68;
    }
  }
  if ((*(char *)(iVar18 + 0x9a) != '\0') && (puVar13[0xf] != 0)) {
    (**(code **)(*piVar7 + 0x94))(*piVar7,*(undefined4 *)(iVar24 + 0x10),0,1);
    puVar13 = *(undefined4 **)(iVar24 + 0x18);
  }
  uVar22 = *puVar13;
  uVar20 = *(undefined4 *)(iVar24 + 0x10);
  piVar6 = (int *)func_0x0ca57f5c(1,8);
  if (piVar6 == (int *)0x0) {
    func_0x0ca4ef40(3,0,uRam0c82b6f8,uRam0c82b6f4,uRam0c82b728,uRam0c82b734);
    piVar6 = (int *)piVar17[8];
code_r0x0c82b6a0:
    *(undefined1 *)((int)piVar17 + 0x16) = 0;
    if (piVar6 != (int *)0x0) goto code_r0x0c82aea0;
  }
  else {
    *piVar6 = (int)piVar6;
    piVar6[1] = (int)piVar6;
    iVar18 = (**(code **)(*piVar7 + 0xb8))(*piVar7,uVar20,uVar22,uRam0c82b02c,piVar6);
    if (iVar18 < 0) {
      func_0x0ca4ef40(3,0,uRam0c82b730,uRam0c82b6f4,uRam0c82b728,uVar22);
      piVar6 = (int *)piVar17[8];
      goto code_r0x0c82b6a0;
    }
    piVar14 = (int *)piVar17[8];
    if (piVar14 != (int *)0x0) {
      if (piVar14 != (int *)*piVar14) {
code_r0x0c82adcc:
        do {
          piVar21 = (int *)piVar14[1];
          if (piVar21 == piVar14) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc82b6e6);
            (*pcVar1)();
          }
          piVar14 = (int *)piVar21[1];
          *(int **)(*piVar21 + 4) = piVar14;
          *piVar14 = *piVar21;
          *piVar21 = 0;
          piVar21[1] = 0;
          if (piVar21[0x12] != 0) {
            func_0x0c595e08(piVar21 + 0xf);
            piVar21[0xf] = 0;
            piVar21[0x10] = 0;
            piVar21[0x11] = 0;
            piVar21[0x12] = 0;
            piVar21[0x13] = 0;
            piVar21[0x14] = 0;
            piVar21[0x15] = 0;
          }
          if (piVar21[0x19] != 0) {
            func_0x0c595e08(piVar21 + 0x16);
            piVar21[0x16] = 0;
            piVar21[0x17] = 0;
            piVar21[0x18] = 0;
            piVar21[0x19] = 0;
            piVar21[0x1a] = 0;
            piVar21[0x1b] = 0;
            piVar21[0x1c] = 0;
          }
          if ((undefined4 *)piVar21[0xc] != (undefined4 *)0x0) {
            if (*(int *)(iVar24 + 0x10) == 0) {
              uVar20 = uRam0c82b6ec;
code_r0x0c82b58c:
              func_0x0ca4ef40(3,0,uRam0c82b6f8,uRam0c82b6f4,uRam0c82b6f0,uVar20);
            }
            else {
              iVar18 = *piVar7;
              if (iVar18 == 0) {
                uVar20 = uRam0c82b70c;
                goto code_r0x0c82b58c;
              }
              (**(code **)(iVar18 + 0xb4))
                        (iVar18,*(int *)(iVar24 + 0x10),uVar16,*(undefined4 *)piVar21[0xc]);
            }
            piVar21[0xc] = 0;
          }
          if ((undefined4 *)piVar21[0xd] != (undefined4 *)0x0) {
            if (*(int *)(iVar24 + 0x10) == 0) {
              uVar20 = uRam0c82b6ec;
code_r0x0c82b576:
              func_0x0ca4ef40(3,0,uRam0c82b6f8,uRam0c82b6f4,uRam0c82b6f0,uVar20);
            }
            else {
              iVar18 = *piVar7;
              if (iVar18 == 0) {
                uVar20 = uRam0c82b70c;
                goto code_r0x0c82b576;
              }
              (**(code **)(iVar18 + 0xb4))
                        (iVar18,*(int *)(iVar24 + 0x10),uVar16,*(undefined4 *)piVar21[0xd]);
            }
            piVar21[0xd] = 0;
          }
          if ((undefined4 *)piVar21[0xb] != (undefined4 *)0x0) {
            (**(code **)(*piVar7 + 0xb4))
                      (*piVar7,*(undefined4 *)(iVar24 + 0x10),uVar16,*(undefined4 *)piVar21[0xb]);
            func_0x0c596b38(piVar21);
            piVar14 = (int *)piVar17[8];
            if ((int *)*piVar14 == piVar14) break;
            goto code_r0x0c82adcc;
          }
          func_0x0c596b38(piVar21);
          piVar14 = (int *)piVar17[8];
        } while (piVar14 != (int *)*piVar14);
      }
      func_0x0c596b38();
      piVar17[8] = 0;
    }
    if (piVar6 == (int *)*piVar6) {
      func_0x0ca4ef40(3,0,uRam0c82b72c,uRam0c82b6f4,uRam0c82b728,uVar22);
      func_0x0ca57f88(piVar6);
      piVar6 = (int *)piVar17[8];
      goto code_r0x0c82b6a0;
    }
    piVar17[8] = (int)piVar6;
    *(undefined1 *)((int)piVar17 + 0x16) = 1;
code_r0x0c82aea0:
    for (piVar14 = (int *)*piVar6; piVar14 != piVar6; piVar14 = (int *)*piVar14) {
      if ((piVar14 != (int *)0x0) && (piVar14[0xb] != 0)) {
        if (1 < (uint)piVar14[5]) {
          cVar10 = '\x01';
          goto code_r0x0c82aec2;
        }
        cVar10 = *(char *)(piVar14 + 6);
        if (cVar10 != '\0') goto code_r0x0c82aec2;
      }
    }
    cVar10 = '\0';
code_r0x0c82aec2:
    *(char *)((int)piVar17 + 0x16) = cVar10;
    piVar14 = (int *)*piVar6;
    if (piVar14 != piVar6) {
      cVar10 = *(char *)((int)piVar17 + 0x12);
code_r0x0c82aece:
      if (cVar10 == '\0') {
        do {
          if (piVar14 == (int *)0x0) {
            *(undefined1 *)((int)piVar17 + 0x12) = 0;
            piVar14 = piRam00000000;
          }
          else {
            if (piVar14[0xb] != 0) goto code_r0x0c82b22a;
            *(undefined1 *)((int)piVar17 + 0x12) = 0;
            piVar14 = (int *)*piVar14;
          }
          if (piVar6 == piVar14) goto code_r0x0c82aee0;
        } while( true );
      }
      for (piVar14 = (int *)*piVar14; piVar14 != piVar6; piVar14 = (int *)*piVar14) {
      }
    }
  }
code_r0x0c82aee0:
  if ((*(char *)(*(int *)(iVar24 + 0x14) + 0x93) != '\0') ||
     (*(uint *)(*(int *)(iVar24 + 0x18) + 8) < 2)) {
    *(undefined1 *)(*piVar4 + 0x12) = 0;
  }
  if (*(char *)((int)piVar17 + 0x16) != '\0') {
    piVar6 = *(int **)piVar17[8];
    if ((int *)piVar17[8] != piVar6) {
      do {
        (**(code **)(*piVar7 + 0x98))(*piVar7,*(undefined4 *)(iVar24 + 0x10),piVar6 + 6);
        piVar6 = (int *)*piVar6;
        piVar14 = (int *)piVar17[8];
      } while (piVar6 != piVar14);
      piVar6 = (int *)*piVar14;
      iVar18 = *(int *)(iVar24 + 0x18);
      if (piVar6 != piVar14) {
        iVar5 = *(int *)(iVar18 + 0x6c);
code_r0x0c82af34:
        if (iVar5 != 0) goto code_r0x0c82af3a;
        for (piVar6 = (int *)*piVar6; piVar14 != piVar6; piVar6 = (int *)*piVar6) {
        }
      }
    }
code_r0x0c82b25e:
    func_0x0c82a050(piVar17);
  }
  func_0x0c827d24(*puRam0c82b320,piVar17);
  if (*piVar17 != 0) {
    if ((char)piVar17[3] == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = 0;
      pcVar19 = (char *)((int)piVar17 + 0xd);
      pcVar12 = pcVar19 + (char)piVar17[3];
      do {
        pcVar19 = pcVar19 + 1;
        if (*pcVar19 != '\0') {
          uVar16 = uVar16 + 1;
        }
      } while (pcVar19 != pcVar12);
    }
    iVar18 = *piVar17 + 0x50;
    uVar9 = func_0x0c595b18(iVar18);
    if ((uVar16 < uVar9) &&
       (puVar13 = (undefined4 *)func_0x0c597308(iVar18), puVar13 != (undefined4 *)0x0)) {
      if (uVar16 != 0) {
        uVar9 = 0;
        do {
          puVar13 = (undefined4 *)func_0x0c597628(iVar18,puVar13);
          uVar9 = uVar9 + 1;
          if (puVar13 == (undefined4 *)0x0) goto code_r0x0c82b182;
        } while (uVar16 != uVar9);
      }
      func_0x0c5960e0(*puVar13,0);
      func_0x0c596868(*puVar13,0xff,0);
    }
code_r0x0c82b182:
    (**(code **)(*piVar7 + 0x84))(*piVar7,*(undefined4 *)(iVar24 + 0x10),1);
    (**(code **)(*piVar7 + 0x84))(*piVar7,*(undefined4 *)(iVar24 + 0x10),0);
    (**(code **)(*piVar7 + 0x84))(*piVar7,*(undefined4 *)(iVar24 + 0x10),2);
    iVar18 = func_0x0c824c88(*(undefined4 *)(iVar24 + 0x14),*(undefined4 *)(iVar24 + 0x18),0);
    iVar15 = *piVar7;
    iVar5 = iVar24;
LAB_0c82b1bc:
    (**(code **)(iVar15 + 0x6c))(iVar15,*(undefined4 *)(iVar5 + 0x10),iVar18 != 0,iStack_5c);
  }
code_r0x0c82b1ca:
  piVar17 = (int *)*piVar4;
  cVar11 = (char)piVar17[3];
  goto LAB_0c82ac20;
code_r0x0c82b22a:
  cVar10 = 1 < *(uint *)(piVar14[0xb] + 0x14);
  *(char *)((int)piVar17 + 0x12) = cVar10;
  piVar14 = (int *)*piVar14;
  if (piVar14 == piVar6) goto code_r0x0c82aee0;
  goto code_r0x0c82aece;
code_r0x0c82af3a:
  iVar25 = 0;
  iVar15 = *(int *)(iVar18 + 0x70);
  do {
    if (*(int *)(iVar15 + 8) == piVar6[8]) {
      func_0x0c824bb8(iVar15,piVar6 + 6);
      piVar6 = (int *)*piVar6;
      if (piVar14 == piVar6) goto code_r0x0c82b25e;
      iVar5 = *(int *)(iVar18 + 0x6c);
      goto code_r0x0c82af34;
    }
    iVar25 = iVar25 + 1;
    iVar15 = iVar15 + 0x10;
  } while (iVar25 != iVar5);
  piVar6 = (int *)*piVar6;
  if (piVar14 == piVar6) goto code_r0x0c82b25e;
  goto code_r0x0c82af34;
}


