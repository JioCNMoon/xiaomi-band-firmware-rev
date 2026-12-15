// FUN_0c13d0c4 @ 0xc13d0c4  (thumb)

/* WARNING: Possible PIC construction at 0x0c13e84c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c142166: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c142190: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c1421c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c142244: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1421cc) */
/* WARNING: Removing unreachable block (ram,0x0c1421d0) */
/* WARNING: Removing unreachable block (ram,0x0c142194) */
/* WARNING: Removing unreachable block (ram,0x0c14219a) */
/* WARNING: Removing unreachable block (ram,0x0c14216a) */
/* WARNING: Removing unreachable block (ram,0x0c142260) */
/* WARNING: Removing unreachable block (ram,0x0c13e850) */
/* WARNING: Removing unreachable block (ram,0x0c13e868) */
/* WARNING: Removing unreachable block (ram,0x0c13e86c) */
/* WARNING: Removing unreachable block (ram,0x0c13e856) */
/* WARNING: Removing unreachable block (ram,0x0c13e858) */
/* WARNING: Removing unreachable block (ram,0x0c13e85c) */
/* WARNING: Removing unreachable block (ram,0x0c13e862) */
/* WARNING: Removing unreachable block (ram,0x0c142248) */
/* WARNING: Removing unreachable block (ram,0x0c14224c) */
/* WARNING: Removing unreachable block (ram,0x0c142258) */
/* WARNING: Removing unreachable block (ram,0x0c142106) */
/* WARNING: Removing unreachable block (ram,0x0c14226e) */
/* WARNING: Removing unreachable block (ram,0x0c142138) */
/* WARNING: Removing unreachable block (ram,0x0c142144) */
/* WARNING: Removing unreachable block (ram,0x0c1421e8) */
/* WARNING: Removing unreachable block (ram,0x0c142268) */
/* WARNING: Removing unreachable block (ram,0x0c142214) */
/* WARNING: Removing unreachable block (ram,0x0c142220) */

void FUN_0c13d0c4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  uint unaff_r4;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  int *piVar23;
  bool bVar24;
  undefined1 auStack_fc [16];
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c0;
  byte bStack_bc;
  undefined2 uStack_bb;
  undefined1 uStack_b9;
  undefined1 uStack_59;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  int iStack_4c;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  iVar6 = func_0x0c195dac(param_2);
  iVar7 = func_0x0c19615c(param_2);
  uVar15 = iVar6 - 1;
  switch(uVar15) {
  case 0:
    uVar8 = (uint)*(ushort *)(iVar7 + 0x30);
    uVar15 = uVar8 | 0x20;
    if (uVar8 == uVar15) {
      return;
    }
    goto LAB_0c13d246;
  default:
    goto LAB_0c13d18c;
  case 2:
    if (-1 < (int)((uint)*(ushort *)(iVar7 + 0x30) << 0x1a)) {
      return;
    }
    uVar15 = *(ushort *)(iVar7 + 0x30) & 0xffffffdf;
    break;
  case 7:
    if ((int)((uint)*(ushort *)(iVar7 + 0x30) << 0x1a) < 0) {
      FUN_0c13cc64(iVar7,*(ushort *)(iVar7 + 0x30) & 0xffffffdf);
    }
    func_0x0c195b5c(param_2);
    iVar6 = FUN_0c167b68();
    if (iVar6 != 0) {
      return;
    }
    if (-1 < *(int *)(iVar7 + 0x2c) << 0x1c) {
      return;
    }
    uVar15 = (uint)*(ushort *)(iVar7 + 0x30);
    bVar24 = (*(ushort *)(iVar7 + 0x30) & 1) != 0;
    if (bVar24) {
LAB_0c13d3fe:
      FUN_0c13cc64(iVar7,uVar15 & 0xfffffffe);
    }
    else {
      uVar8 = uVar15 | 1;
      if (!bVar24) {
        if ((int)(uVar15 << 0x18) < 0) {
          FUN_0c1676f4(0,iVar7);
        }
LAB_0c13d29a:
        FUN_0c13cc64(iVar7,uVar8);
      }
    }
LAB_0c13d2a2:
    puVar13 = (undefined1 *)0x0;
    uVar2 = 0x21;
    goto SUB_0c196174;
  case 8:
    uVar8 = (uint)*(ushort *)(iVar7 + 0x30);
    uVar15 = uVar8 | 0x40;
    if (uVar8 == uVar15) {
      return;
    }
LAB_0c13d246:
    if ((int)(uVar8 << 0x18) < 0) {
      FUN_0c1676f4(0,iVar7);
    }
    break;
  case 0xc:
    if ((int)((uint)*(ushort *)(iVar7 + 0x30) << 0x19) < 0) {
      FUN_0c13cc64(iVar7,*(ushort *)(iVar7 + 0x30) & 0xffffffbf);
    }
    iVar6 = FUN_0c141650(iVar7);
    if (iVar6 != 2) {
      return;
    }
    FUN_0c14343c(iVar7,&uStack_38,&uStack_28);
    FUN_0c13fbc0(iVar7,&uStack_38);
    FUN_0c13fbc0(iVar7,&uStack_28);
    return;
  case 0xf:
    if ((int)(*(uint *)(iVar7 + 0x2c) << 0x1c) < 0) {
      iVar6 = func_0x0c1960ec(param_2);
      switch(iVar6) {
      case 0x11:
      case 0x13:
        uVar15 = (uint)*(ushort *)(iVar7 + 0x30);
        uVar8 = uVar15 | 1;
        if (-1 < (int)(uVar15 << 0x1f)) {
          if ((int)(uVar15 << 0x18) < 0) {
            FUN_0c1676f4(0,iVar7);
          }
          goto LAB_0c13d29a;
        }
        break;
      case 0x12:
      case 0x14:
        uVar15 = (uint)*(ushort *)(iVar7 + 0x30);
        if ((int)(uVar15 << 0x1f) < 0) goto LAB_0c13d3fe;
        break;
      default:
        if (iVar6 == 10) {
          return;
        }
      }
      goto LAB_0c13d2a2;
    }
    if ((*(uint *)(iVar7 + 0x2c) & 0x810) != 0x810) {
      return;
    }
    iVar6 = FUN_0c13db40();
    if (iVar6 != 0) {
      return;
    }
    iVar6 = FUN_0c14202c(iVar7);
    iVar18 = FUN_0c142060(iVar7);
    uVar2 = func_0x0c1960ec(param_2);
    switch(uVar2) {
    case 0x11:
      goto LAB_0c13d45a;
    case 0x12:
LAB_0c13d432:
      iVar18 = FUN_0c1416f0(iVar7);
      iVar6 = FUN_0c13f4dc(iVar7);
      if (iVar6 < 0) {
        iVar6 = iVar6 + 3;
      }
      iVar18 = iVar18 + (iVar6 >> 2);
      goto LAB_0c13d44e;
    case 0x13:
      uVar15 = FUN_0c141674(iVar7);
      if (((uVar15 & 3) == 0) || ((iVar6 < 1 && (iVar18 < 1)))) goto LAB_0c13d432;
      iVar6 = FUN_0c1416dc(iVar7);
      iVar18 = FUN_0c13f4c8(iVar7);
      if (iVar18 < 0) {
        iVar18 = iVar18 + 3;
      }
      iVar6 = iVar6 + (iVar18 >> 2);
LAB_0c13d4a6:
      FUN_0c172504(iVar7,0x1c02d2b1);
      if (*(int *)(iVar7 + 8) == 0) {
        iVar18 = 0;
      }
      else {
        iVar18 = -*(int *)(*(int *)(iVar7 + 8) + 0x24);
      }
      uVar15 = iVar18 - iVar6;
      if (uVar15 == 0) {
        return;
      }
      FUN_0c141060(iVar7);
      uVar8 = *(uint *)(iVar7 + 8);
      if (uVar8 != 0) {
        piVar23 = (int *)(uVar8 + 0x24);
        uVar8 = -*piVar23;
        uVar15 = uVar15 + *piVar23;
      }
      uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
      if ((uStack_24 & 0xff) == 1) {
        if ((int)uVar15 < 1) {
LAB_0c142dee:
          iVar6 = *(int *)(iVar7 + 8);
LAB_0c142df0:
          if (iVar6 != 0) goto LAB_0c142df4;
        }
        else {
          uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
          if ((uStack_24 & 0xff) == 1) {
            uVar9 = FUN_0c141340(iVar7);
          }
          else if (*(int *)(iVar7 + 8) == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = -*(int *)(*(int *)(iVar7 + 8) + 0x24);
          }
          uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
          if ((uStack_24 & 0xff) != 1) {
            iVar6 = FUN_0c141428(iVar7);
            uVar9 = iVar6 + uVar9 & ~((int)(iVar6 + uVar9) >> 0x1f);
            if ((int)uVar15 < (int)uVar9) {
              uVar9 = uVar15;
            }
            uVar8 = uVar8 + uVar9;
            goto LAB_0c142dee;
          }
          iVar6 = *(int *)(iVar7 + 8);
          if (iVar6 != 0) {
            uVar9 = *(int *)(iVar6 + 0x24) + uVar9;
            uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
            if ((int)uVar15 < (int)uVar9) {
              uVar9 = uVar15;
            }
            uVar8 = uVar8 + uVar9;
            goto LAB_0c142df4;
          }
          uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
          if ((int)uVar15 < (int)uVar9) {
            uVar9 = uVar15;
          }
          uVar8 = uVar8 + uVar9;
        }
joined_r0x0c142f44:
        if (uVar8 == 0) {
          return;
        }
        uVar15 = 0;
      }
      else {
        if (-1 < (int)uVar15) goto LAB_0c142dee;
        uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
        if ((uStack_24 & 0xff) == 1) {
          uVar9 = FUN_0c141340(iVar7);
        }
        else if (*(int *)(iVar7 + 8) == 0) {
          uVar9 = 0;
        }
        else {
          uVar9 = -*(int *)(*(int *)(iVar7 + 8) + 0x24);
        }
        uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
        if ((uStack_24 & 0xff) != 1) {
          iVar6 = FUN_0c141428(iVar7);
          uVar9 = -(iVar6 + uVar9 & ~((int)(iVar6 + uVar9) >> 0x1f));
          if ((int)uVar9 < (int)uVar15) {
            uVar9 = uVar15;
          }
          uVar8 = uVar8 + uVar9;
          iVar6 = *(int *)(iVar7 + 8);
          goto LAB_0c142df0;
        }
        iVar6 = *(int *)(iVar7 + 8);
        if (iVar6 == 0) {
          iVar6 = -(uVar9 & ~((int)uVar9 >> 0x1f));
          if (iVar6 < (int)uVar15) {
            uVar8 = uVar8 + uVar15;
          }
          else {
            uVar8 = uVar8 + iVar6;
          }
          goto joined_r0x0c142f44;
        }
        uVar9 = *(int *)(iVar6 + 0x24) + uVar9;
        uVar9 = -(uVar9 & ~((int)uVar9 >> 0x1f));
        if ((int)uVar9 < (int)uVar15) {
          uVar9 = uVar15;
        }
        uVar8 = uVar8 + uVar9;
LAB_0c142df4:
        iVar6 = *(int *)(iVar6 + 0x28);
        uVar15 = -iVar6;
        if (iVar6 < 1) {
          if (iVar6 == 0) goto joined_r0x0c142f44;
          iVar18 = FUN_0c141718(iVar7);
          uVar9 = iVar18 - iVar6 & ~(iVar18 - iVar6 >> 0x1f);
          if (uVar9 == uVar15 || (int)(uVar9 + iVar6) < 0 != SBORROW4(uVar9,uVar15)) {
            uVar15 = uVar15 - uVar9;
          }
          else {
            uVar15 = 0;
          }
          if (uVar15 == 0 && uVar8 == 0) {
            return;
          }
        }
      }
      goto FUN_0c1420ec;
    case 0x14:
      uVar15 = FUN_0c141674(iVar7);
      if (((uVar15 & 3) != 0) && ((0 < iVar6 || (0 < iVar18)))) {
        iVar6 = FUN_0c1416dc(iVar7);
        iVar18 = FUN_0c13f4c8(iVar7);
        if (iVar18 < 0) {
          iVar18 = iVar18 + 3;
        }
        iVar6 = iVar6 - (iVar18 >> 2);
        goto LAB_0c13d4a6;
      }
      goto LAB_0c13d45a;
    default:
      goto LAB_0c13d18c;
    }
  case 0x11:
    if (*(int *)(iVar7 + 0x2c) << 0x15 < 0) {
      FUN_0c14317c(iVar7,1);
    }
    iVar6 = *(int *)(iVar7 + 8);
    if (iVar6 != 0) {
      iVar6 = *(int *)(iVar6 + 4);
    }
    iVar6 = FUN_0c13c6b0(iVar6);
    iVar18 = FUN_0c1675f4();
    if (iVar18 == 0) {
      func_0x0c19618c(param_2);
    }
    iVar18 = FUN_0c167678();
    if (iVar18 == 2) {
      uVar8 = 6;
    }
    else if (iVar18 == 4) {
      uVar8 = 6;
    }
    else {
      uVar8 = 2;
    }
    uVar9 = (uint)*(ushort *)(iVar7 + 0x30);
    uVar8 = uVar8 | uVar9;
    if (iVar6 == 0) {
      if (uVar9 != uVar8) {
        if ((int)(uVar8 << 0x18) < 0) {
          FUN_0c1676f4(0,iVar7);
        }
        FUN_0c13cc64(iVar7,uVar8);
        uVar8 = (uint)*(ushort *)(iVar7 + 0x30);
      }
      if (-1 < (int)(uVar8 << 0x1c)) {
        return;
      }
      uVar11 = (ushort)uVar8 & 0xfff7;
      goto LAB_0c13d3a0;
    }
    uVar15 = uVar8 | 8;
    if (uVar15 == uVar9) {
      return;
    }
    if ((int)(uVar8 << 0x18) < 0) {
      FUN_0c1676f4(0,iVar7);
    }
    break;
  case 0x12:
    if ((*(ushort *)(iVar7 + 0x30) & 0xe) == 0) {
      return;
    }
    uVar15 = *(ushort *)(iVar7 + 0x30) & 0xfffffff1;
    break;
  case 0x15:
    uVar15 = (uint)*(ushort *)(iVar7 + 0x30);
    if ((int)(uVar15 << 0x1a) < 0) {
      FUN_0c13cc64(iVar7,uVar15 & 0xffffffdf);
      uVar15 = (uint)*(ushort *)(iVar7 + 0x30);
    }
    if (-1 < (int)(uVar15 << 0x19)) {
      return;
    }
    uVar11 = (ushort)uVar15 & 0xffbf;
LAB_0c13d3a0:
    uVar15 = (uint)uVar11;
    break;
  case 0x17:
  case 0x1a:
  case 0x1d:
    iVar6 = func_0x0c195dac();
    iVar7 = func_0x0c19615c(param_2);
    if (iVar6 == 0x18) {
      pcVar3 = (char *)func_0x0c195b5c(param_2);
      if (*pcVar3 != '\x02') {
        iStack_dc = func_0x0c195d2c(iVar7,0,0x2d);
        if (iStack_dc == 0) {
          iVar6 = func_0x0c195d2c(iVar7,0,0xc);
          iStack_dc = iVar6;
          iVar18 = func_0x0c195d2c(iVar7,0,0x68);
          iStack_dc = iVar18;
          func_0x0c195d2c(iVar7,0,0x69);
          uStack_d4 = *(undefined4 *)(iVar7 + 0x24);
          uStack_d0 = *(undefined4 *)(iVar7 + 0x28);
          iStack_dc = *(int *)(iVar7 + 0x1c);
          uStack_d8 = *(undefined4 *)(iVar7 + 0x20);
          FUN_0c172dd4(&iStack_dc,iVar18);
          iVar6 = FUN_0c1731bc(*(undefined4 *)(pcVar3 + 4),&iStack_dc,iVar6);
          if (((((iVar6 == 0) ||
                (uStack_ec = func_0x0c195d2c(iVar7,0,0x1d), (uStack_ec & 0xff) < 0xfd)) ||
               (uStack_ec = func_0x0c195d2c(iVar7,0,0x5f), (uStack_ec & 0xff) < 0xfd)) ||
              ((uStack_ec = func_0x0c195d2c(iVar7,0,0x20), (uStack_ec & 0xff) != 0 &&
               (uStack_ec = func_0x0c195d2c(iVar7,0,0x25), (uStack_ec & 0xff) < 0xfd)))) ||
             (((iVar6 = func_0x0c195d2c(iVar7,0,0x26), iVar6 != 0 &&
               (cVar16 = *(char *)(iVar6 + 0x50), cVar16 != '\0')) &&
              ((*(byte *)(iVar6 + 3) < 0xfd ||
               ((cVar16 != '\x01' &&
                ((*(byte *)(iVar6 + 8) < 0xfd ||
                 ((cVar16 != '\x02' &&
                  ((*(byte *)(iVar6 + 0xd) < 0xfd ||
                   ((cVar16 != '\x03' &&
                    ((*(byte *)(iVar6 + 0x12) < 0xfd ||
                     ((cVar16 != '\x04' &&
                      ((*(byte *)(iVar6 + 0x17) < 0xfd ||
                       ((cVar16 != '\x05' &&
                        ((*(byte *)(iVar6 + 0x1c) < 0xfd ||
                         ((cVar16 != '\x06' &&
                          ((*(byte *)(iVar6 + 0x21) < 0xfd ||
                           ((cVar16 != '\a' &&
                            ((*(byte *)(iVar6 + 0x26) < 0xfd ||
                             ((cVar16 != '\b' &&
                              ((*(byte *)(iVar6 + 0x2b) < 0xfd ||
                               ((cVar16 != '\t' &&
                                ((*(byte *)(iVar6 + 0x30) < 0xfd ||
                                 ((cVar16 != '\n' &&
                                  ((*(byte *)(iVar6 + 0x35) < 0xfd ||
                                   ((cVar16 != '\v' &&
                                    ((*(byte *)(iVar6 + 0x3a) < 0xfd ||
                                     ((cVar16 != '\f' &&
                                      ((*(byte *)(iVar6 + 0x3f) < 0xfd ||
                                       ((cVar16 != '\r' &&
                                        ((*(byte *)(iVar6 + 0x44) < 0xfd ||
                                         ((cVar16 != '\x0e' &&
                                          ((*(byte *)(iVar6 + 0x49) < 0xfd ||
                                           ((cVar16 != '\x0f' && (*(byte *)(iVar6 + 0x4e) < 0xfd))))
                                          ))))))))))))))))))))))))))))))))))))))))))))))))))))))))))
             )) {
            *pcVar3 = '\x01';
          }
          else {
            *pcVar3 = '\0';
          }
        }
        else {
          *pcVar3 = '\x02';
        }
      }
    }
    else {
      if (iVar6 == 0x1b) {
        uVar2 = func_0x0c195c44(param_2);
        FUN_0c14909c(&iStack_dc);
        uStack_cc = uVar2;
        FUN_0c13dd94(iVar7,0,&iStack_dc);
        uStack_ec = func_0x0c195d2c(iVar7,0,0x35);
        if (uStack_ec != 0) {
          uStack_48 = uStack_48 | 0x2000;
        }
        uVar15 = func_0x0c195d2c(iVar7,0,0x68);
        uStack_ec = uVar15;
        func_0x0c195d2c(iVar7,0,0x69);
        uStack_e0 = *(undefined4 *)(iVar7 + 0x28);
        uStack_e8 = *(undefined4 *)(iVar7 + 0x20);
        uStack_e4 = *(undefined4 *)(iVar7 + 0x24);
        uStack_ec = *(uint *)(iVar7 + 0x1c);
        FUN_0c172dd4(&uStack_ec,uVar15);
        FUN_0c1491ac(uVar2,&iStack_dc,&uStack_ec);
        return;
      }
      if (iVar6 == 0x1e) {
        uVar2 = func_0x0c195c44(param_2);
        FUN_0c14343c(iVar7,auStack_fc,&uStack_ec);
        iVar6 = FUN_0c172db8(auStack_fc);
        if ((iVar6 != 0) || (iVar6 = FUN_0c172db8(&uStack_ec), iVar6 != 0)) {
          FUN_0c14909c(&iStack_dc);
          bStack_bc = func_0x0c195d2c(iVar7,0x10000,0x1d);
          if (2 < bStack_bc) {
            uVar4 = func_0x0c195d2c(iVar7,0x10000,0x1c);
            uStack_bb = (undefined2)uVar4;
            uStack_b9 = (undefined1)((uint)uVar4 >> 0x10);
          }
          uVar15 = func_0x0c195d2c(iVar7,0x10000,0x32);
          uStack_48 = CONCAT31(uStack_48._1_3_,(char)uVar15);
          if (2 < (uVar15 & 0xff)) {
            iStack_4c = func_0x0c195d2c(iVar7,0x10000,0x30,uVar15 & 0xff,uVar15);
            if (iStack_4c < 1) {
              uStack_48 = uStack_48 & 0xffffff00;
            }
            else {
              uVar4 = func_0x0c195d2c(iVar7,0x10000,0x31);
              uStack_50 = (undefined2)uVar4;
              uStack_4e = (undefined1)((uint)uVar4 >> 0x10);
            }
          }
          pcVar3 = (char *)func_0x0c195d2c(iVar7,0x10000,0x3e);
          uStack_24 = CONCAT31(uStack_24._1_3_,(char)pcVar3);
          if (2 < ((uint)pcVar3 & 0xff)) {
            pcVar3 = (char *)func_0x0c195d2c(iVar7,0x10000,0x3c,(uint)pcVar3 & 0xff,pcVar3);
            pcStack_34 = pcVar3;
            if ((int)pcVar3 < 1) {
              uStack_24 = uStack_24 & 0xffffff00;
            }
            else {
              uStack_28 = func_0x0c195d2c(iVar7,0x10000,0x42);
              pcVar3 = (char *)func_0x0c195d2c(iVar7,0x10000,0x3d,uStack_28,uStack_28);
              uStack_38 = CONCAT13((char)((uint)pcVar3 >> 0x10),
                                   CONCAT21((short)pcVar3,(undefined1)uStack_38));
            }
          }
          uVar15 = func_0x0c196414(iVar7,0x10000);
          if (uVar15 < 0xfd) {
            iVar6 = (int)(short)(ushort)bStack_bc * (int)(short)uVar15;
            uVar15 = (uint)(iVar6 * 0x10000) >> 0x18;
            bStack_bc = (byte)((uint)iVar6 >> 8);
            uStack_48 = CONCAT31(uStack_48._1_3_,bStack_bc);
            uStack_24 = CONCAT31(uStack_24._1_3_,bStack_bc);
          }
          else {
            uVar15 = (uint)(byte)(bStack_bc | (byte)uStack_48 | (byte)uStack_24);
          }
          if (uVar15 != 0) {
            uVar4 = func_0x0c195d2c(iVar7,0x10000,0xc,uVar15,pcVar3);
            uStack_c0 = uVar4;
            iVar6 = FUN_0c172db8(auStack_fc);
            if (iVar6 != 0) {
              uStack_d4 = 0;
              FUN_0c1491ac(uVar2,&iStack_dc,auStack_fc,0,uVar4);
            }
            iVar6 = FUN_0c172db8(&uStack_ec);
            if (iVar6 != 0) {
              uStack_d4 = 1;
              FUN_0c1491ac(uVar2,&iStack_dc,&uStack_ec,1,uVar4);
            }
          }
        }
        iStack_dc = func_0x0c195d2c(iVar7,0,0x30);
        if ((iStack_dc != 0) && (iStack_dc = func_0x0c195d2c(iVar7,0,0x35), iStack_dc != 0)) {
          FUN_0c14909c(&iStack_dc);
          bStack_bc = 0;
          uStack_59 = 0;
          uStack_38 = uStack_38 & 0xffffff00;
          uStack_24 = uStack_24 & 0xffffff00;
          uStack_cc = uVar2;
          FUN_0c13dd94(iVar7,0,&iStack_dc);
          uVar15 = func_0x0c195d2c(iVar7,0,0x68);
          uStack_ec = uVar15;
          func_0x0c195d2c(iVar7,0,0x69);
          uStack_e0 = *(undefined4 *)(iVar7 + 0x28);
          uStack_e8 = *(undefined4 *)(iVar7 + 0x20);
          uStack_e4 = *(undefined4 *)(iVar7 + 0x24);
          uStack_ec = *(uint *)(iVar7 + 0x1c);
          FUN_0c172dd4(&uStack_ec,uVar15);
          FUN_0c1491ac(uVar2,&iStack_dc,&uStack_ec);
        }
      }
    }
    return;
  case 0x18:
    uVar2 = FUN_0c13e74c(iVar7,0);
    (*(code *)0x2c6f1d)(param_2,uVar2);
    return;
  case 0x27:
    uVar8 = func_0x0c195d2c(iVar7,0,1);
    uStack_28 = uVar8;
    uVar9 = func_0x0c195d2c(iVar7,0,2);
    uStack_28 = uVar9;
    uVar10 = func_0x0c195d2c(iVar7,0,10);
    uStack_28 = uVar10;
    uStack_28 = func_0x0c195d2c(iVar7,0,0x16);
    if (((((uStack_28 & 0xffff) == 0) && ((uVar10 & 0xff) == 0)) &&
        (uVar15 = 0x200007d1, uVar8 != 0x200007d1)) && (uVar9 != 0x200007d1)) {
      return;
    }
    goto LAB_0c13d210;
  case 0x29:
    uVar15 = *(byte *)(iVar7 + 0x32) | 2;
    *(char *)(iVar7 + 0x32) = (char)uVar15;
LAB_0c13d210:
    if (iVar7 == 0) {
      return;
    }
    *(byte *)(iVar7 + 0x32) = *(byte *)(iVar7 + 0x32) | 1;
    iVar6 = FUN_0c143e80();
    bVar1 = *(byte *)(iVar6 + 0x32);
    if ((bVar1 & 4) == 0) {
      *(byte *)(iVar6 + 0x32) = bVar1 | 4;
      iVar6 = FUN_0c143e98();
      FUN_0c17a1f8(&uStack_38,0,0x1c,uVar15);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x36);
      uStack_38 = iVar6;
      pcStack_34 = (char *)iVar6;
      uStack_28 = bVar1 & 4;
      iVar7 = func_0x0c1961f4(iVar6 + 0x2e0,&uStack_38,1);
      if (iVar7 == 1) {
        func_0x0c1961f4(iVar6 + 0x2e0,&uStack_38,0);
        return;
      }
      return;
    }
    return;
  case 0x2e:
    uVar15 = func_0x0c195d2c(iVar7,0,10);
    uStack_28 = uVar15;
    uStack_28 = func_0x0c195d2c(iVar7,0,0x16);
    if (((uStack_28 & 0xffff) != 0) || ((uVar15 & 0xff) != 0)) {
      FUN_0c13f238(iVar7);
    }
    iVar6 = FUN_0c143fc0(iVar7);
    if (iVar6 == 0) {
      return;
    }
    iVar18 = 0;
    do {
      iVar20 = iVar18 * 4;
      iVar18 = iVar18 + 1;
      FUN_0c13f238(*(undefined4 *)(**(int **)(iVar7 + 8) + iVar20));
    } while (iVar6 != iVar18);
    return;
  case 0x2f:
    iVar6 = FUN_0c143fc0();
    if (iVar6 != 0) {
      iVar18 = 0;
      do {
        iVar20 = iVar18 * 4;
        iVar18 = iVar18 + 1;
        FUN_0c13f238(*(undefined4 *)(**(int **)(iVar7 + 8) + iVar20));
      } while (iVar6 != iVar18);
    }
    goto LAB_0c13d18c;
  }
  uVar8 = (uint)*(ushort *)(iVar7 + 0x30);
  if (uVar8 != uVar15) {
    uStack_24 = unaff_r4;
    uVar9 = func_0x0c195bec(iVar7,uVar8,uVar15);
    if (uVar9 == 0) {
      *(short *)(iVar7 + 0x30) = (short)uVar15;
    }
    else {
      FUN_0c13fc14(iVar7);
      *(short *)(iVar7 + 0x30) = (short)uVar15;
      func_0x0c195f0c(iVar7);
      uStack_2c = FUN_0c17a2e4(0x280);
      uVar10 = ((uint)*(ushort *)(iVar7 + 0x32) << 0x16) >> 0x1a;
      if ((*(ushort *)(iVar7 + 0x32) & 0x3f0) != 0) {
        uVar14 = 0;
        uStack_30 = ~uVar15;
        iVar6 = 0;
        iVar18 = *(int *)(iVar7 + 0xc);
LAB_0c13ccc8:
        do {
          puVar12 = (undefined4 *)(iVar18 + uVar14 * 8);
          uVar17 = puVar12[1];
          uVar22 = uVar17 & 0xffff;
          uStack_40 = uVar15;
          uStack_3c = uVar9;
          uStack_38 = uVar8;
          if (((uVar22 & uStack_30) == 0) &&
             (uVar5 = *(byte *)((int)puVar12 + 7) & 2, (*(byte *)((int)puVar12 + 7) & 2) == 0)) {
            uVar19 = (uint)*(byte *)((undefined4 *)*puVar12 + 2);
            puVar21 = *(undefined4 **)*puVar12;
            if (uVar19 == 0xff) {
              pcVar3 = (char *)*puVar21;
              while (pcVar3 != (char *)0x0) {
                if (*pcVar3 == 'f') {
                  piVar23 = (int *)puVar21[1];
                  goto LAB_0c13cd1a;
                }
                puVar21 = puVar21 + 2;
                pcVar3 = (char *)*puVar21;
              }
            }
            else {
              pcVar3 = (char *)(puVar21 + uVar19);
              if (uVar19 != 0) {
LAB_0c13cd0c:
                if (*pcVar3 != 'f') goto LAB_0c13cd06;
                piVar23 = (int *)puVar21[uVar5];
LAB_0c13cd1a:
                cVar16 = *(char *)*piVar23;
                if (cVar16 == '\0') goto LAB_0c13cd86;
                if (iVar6 == 0) {
                  iVar18 = 0;
                  goto LAB_0c13cde2;
                }
                iVar18 = 0;
                pcVar3 = (char *)*piVar23;
LAB_0c13cd34:
                do {
                  pcStack_34 = pcVar3;
                  iVar20 = 0;
                  uVar10 = uStack_2c;
                  do {
                    if (((*(char *)(uVar10 + 8) == cVar16) &&
                        ((*(uint *)(uVar10 + 4) & 0xff0000) == (uVar17 & 0xff0000))) &&
                       (uVar22 <= (*(uint *)(uVar10 + 4) & 0xffff))) {
                      if (iVar6 != iVar20) {
                        iVar18 = iVar18 + 1;
                        cVar16 = pcStack_34[iVar18];
                        pcVar3 = pcStack_34;
                        if (cVar16 != '\0') goto LAB_0c13cd34;
                        goto LAB_0c13cd6e;
                      }
                      break;
                    }
                    iVar20 = iVar20 + 1;
                    uVar10 = uVar10 + 0x14;
                  } while (iVar20 != iVar6);
LAB_0c13cde2:
                  *(short *)(uStack_2c + iVar6 * 0x14) = (short)piVar23[3];
                  iVar20 = uStack_2c + iVar6 * 0x14;
                  *(short *)(iVar20 + 2) = (short)piVar23[4];
                  iVar6 = iVar6 + 1;
                  *(int *)(iVar20 + 0xc) = piVar23[2];
                  puVar13 = (undefined1 *)(*piVar23 + iVar18);
                  iVar18 = iVar18 + 1;
                  *(undefined1 *)(iVar20 + 8) = *puVar13;
                  *(int *)(iVar20 + 0x10) = piVar23[1];
                  *(uint *)(iVar20 + 4) = puVar12[1] & 0xffffff;
                  cVar16 = ((char *)*piVar23)[iVar18];
                  if (cVar16 == '\0') goto LAB_0c13cd6e;
                  pcVar3 = (char *)*piVar23;
                  if (iVar6 == 0x20) {
LAB_0c13ce52:
                    iVar6 = 0x20;
                    goto LAB_0c13cd94;
                  }
                } while( true );
              }
            }
          }
LAB_0c13cd86:
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar10);
LAB_0c13cd8c:
        if (iVar6 != 0) {
LAB_0c13cd94:
          uVar14 = uStack_2c + iVar6 * 0x14;
          uVar10 = uStack_2c;
          do {
            uVar17 = uVar10 + 0x14;
            uStack_48 = uVar10;
            func_0x0c1962ac(iVar7,*(uint *)(uVar10 + 4) & 0xff0000,uVar8,uVar15);
            uVar10 = uVar17;
          } while (uVar17 != uVar14);
        }
      }
      FUN_0c17a334(uStack_2c);
      if ((uVar9 & 0xfd) == 1) {
        (*(code *)0x2c4259)(iVar7,0xf0000,0xff);
        return;
      }
      if (uVar9 == 2) {
        FUN_0c13fc14(iVar7);
        puVar13 = &stack0xffffffec;
        uVar2 = 0x19;
SUB_0c196174:
        (*(code *)0x2c6af1)(iVar7,uVar2,puVar13);
        return;
      }
    }
  }
  return;
LAB_0c13d45a:
  iVar18 = FUN_0c1416f0(iVar7);
  iVar6 = FUN_0c13f4dc(iVar7);
  if (iVar6 < 0) {
    iVar6 = iVar6 + 3;
  }
  iVar18 = iVar18 - (iVar6 >> 2);
LAB_0c13d44e:
  FUN_0c172504(iVar7,0x1c02d261);
  iVar6 = *(int *)(iVar7 + 8);
  if (iVar6 != 0) {
    iVar6 = -*(int *)(iVar6 + 0x28);
  }
  iVar6 = iVar6 - iVar18;
  if (iVar6 == 0) {
    return;
  }
  FUN_0c141060(iVar7);
  if (*(int *)(iVar7 + 8) == 0) {
    uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
    uVar15 = *(uint *)(iVar7 + 8);
    uVar8 = 0;
    if ((uStack_24 & 0xff) == 1) {
      if (uVar15 == 0) goto LAB_0c14306c;
      iVar6 = iVar6 + *(int *)(uVar15 + 0x28);
      uVar15 = -*(int *)(uVar15 + 0x28);
      if (iVar6 < 1) goto LAB_0c142fcc;
    }
    else {
      if (uVar15 != 0) goto LAB_0c142fa2;
LAB_0c14306c:
      uVar8 = uVar15;
      if (0 < iVar6) {
        return;
      }
LAB_0c143034:
      uStack_2c = uVar15;
      iVar18 = FUN_0c141718(iVar7);
      iVar18 = -(iVar18 + uStack_2c & ~((int)(iVar18 + uStack_2c) >> 0x1f));
      if (iVar18 < iVar6) {
        iVar18 = iVar6;
      }
      uVar15 = uStack_2c + iVar18;
      if (uVar8 != 0) goto FUN_0c1420ec;
    }
LAB_0c142fb0:
    if (uVar15 == 0) {
      return;
    }
    uVar8 = 0;
  }
  else {
    iVar18 = *(int *)(*(int *)(iVar7 + 8) + 0x24);
    uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
    uVar8 = -iVar18;
    if ((uStack_24 & 0xff) == 1) {
      if (0 < iVar18) {
        uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
        if ((uStack_24 & 0xff) == 1) {
          uVar8 = FUN_0c141340(iVar7);
        }
        else {
          uVar8 = *(uint *)(iVar7 + 8);
          if (uVar8 != 0) {
            uVar8 = -*(int *)(uVar8 + 0x24);
          }
        }
        uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
        if ((uStack_24 & 0xff) == 1) {
          uVar15 = *(uint *)(iVar7 + 8);
          if (uVar15 != 0) {
            uVar8 = *(int *)(uVar15 + 0x24) + uVar8;
            uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
            if (iVar18 < (int)uVar8) {
              uVar8 = 0;
            }
            else {
              uVar8 = uVar8 - iVar18;
            }
            goto LAB_0c142fa2;
          }
          uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
          if (iVar18 < (int)uVar8) {
            uVar8 = 0;
          }
          else {
            uVar8 = uVar8 - iVar18;
          }
          goto LAB_0c143086;
        }
        iVar20 = FUN_0c141428(iVar7);
        uVar8 = iVar20 + uVar8 & ~((int)(iVar20 + uVar8) >> 0x1f);
        if (iVar18 < (int)uVar8) {
          uVar8 = 0;
        }
        else {
          uVar8 = uVar8 - iVar18;
        }
      }
LAB_0c142f9c:
      uVar15 = *(uint *)(iVar7 + 8);
LAB_0c142f9e:
      if (uVar15 == 0) goto LAB_0c143086;
LAB_0c142fa2:
      iVar6 = iVar6 + *(int *)(uVar15 + 0x28);
      uVar15 = -*(int *)(uVar15 + 0x28);
      if (iVar6 < 1) {
LAB_0c142fcc:
        if (iVar6 != 0) goto LAB_0c143034;
      }
      else if (uVar8 == 0) goto LAB_0c142fb0;
    }
    else {
      if (-1 < iVar18) goto LAB_0c142f9c;
      uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
      if ((uStack_24 & 0xff) == 1) {
        uVar9 = FUN_0c141340(iVar7);
      }
      else if (*(int *)(iVar7 + 8) == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = -*(int *)(*(int *)(iVar7 + 8) + 0x24);
      }
      uStack_24 = func_0x0c195d2c(iVar7,0,0x27);
      if ((uStack_24 & 0xff) != 1) {
        iVar18 = FUN_0c141428(iVar7);
        uVar9 = iVar18 + uVar9 & ~((int)(iVar18 + uVar9) >> 0x1f);
        if ((int)uVar9 < (int)uVar8) {
          uVar15 = *(uint *)(iVar7 + 8);
          uVar8 = uVar8 - uVar9;
        }
        else {
          uVar8 = 0;
          uVar15 = *(uint *)(iVar7 + 8);
        }
        goto LAB_0c142f9e;
      }
      uVar15 = *(uint *)(iVar7 + 8);
      if (uVar15 != 0) {
        uVar9 = uVar9 + *(int *)(uVar15 + 0x24);
        uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
        if ((int)uVar9 < (int)uVar8) {
          uVar8 = uVar8 - uVar9;
        }
        else {
          uVar8 = 0;
        }
        goto LAB_0c142fa2;
      }
      uVar9 = uVar9 & ~((int)uVar9 >> 0x1f);
      if ((int)uVar9 < (int)uVar8) {
        uVar8 = uVar8 - uVar9;
      }
      else {
        uVar8 = 0;
      }
LAB_0c143086:
      if (iVar6 < 1) {
        uVar15 = 0;
        goto LAB_0c143034;
      }
      if (uVar8 == 0) {
        return;
      }
      uVar15 = 0;
    }
  }
FUN_0c1420ec:
  if ((uVar8 == 0) && (uVar15 == 0)) {
    return;
  }
  FUN_0c172504(iVar7,0x1c02d261);
  FUN_0c172504(iVar7,0x1c02d2b1);
  puVar13 = (undefined1 *)0x0;
  uVar2 = 9;
  goto SUB_0c196174;
LAB_0c13cd06:
  uVar5 = uVar5 + 1;
  pcVar3 = pcVar3 + 1;
  if (uVar19 == uVar5) goto LAB_0c13cd86;
  goto LAB_0c13cd0c;
LAB_0c13cd6e:
  uVar14 = uVar14 + 1;
  uVar10 = ((uint)*(ushort *)(iVar7 + 0x32) << 0x16) >> 0x1a;
  if (uVar10 <= uVar14) goto LAB_0c13cd8c;
  if (iVar6 == 0x20) goto LAB_0c13ce52;
  iVar18 = *(int *)(iVar7 + 0xc);
  goto LAB_0c13ccc8;
LAB_0c13d18c:
  return;
}


