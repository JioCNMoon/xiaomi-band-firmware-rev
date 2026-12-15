// FUN_0c7a1b40 @ 0xc7a1b40  (thumb)

void FUN_0c7a1b40(int *param_1,uint *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  uint *puVar17;
  char cVar18;
  uint uVar19;
  int *piVar20;
  uint uVar21;
  undefined1 auStack_90 [16];
  undefined1 **ppuStack_80;
  int iStack_7c;
  int iStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined1 *apuStack_68 [2];
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  uint uStack_50;
  uint uStack_4c;
  undefined8 uStack_48;
  undefined4 uStack_40;
  uint *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined3 uStack_2c;
  uint uStack_28;
  uint uStack_4;
  
  if (param_2 == (uint *)0x0) {
    uStack_28 = 0x2cde30d0;
    FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
FUN_0c7a1c00:
    return;
  }
  uVar5 = *param_2;
  if (uVar5 < 0x54) {
    iVar1 = FUN_0c7981ec();
    if (iVar1 == 0) {
      uStack_28 = 0x2cde2cdc;
      FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
      uVar16 = 0;
    }
    else {
      uVar16 = *(uint *)(iVar1 + 0xc);
    }
    uVar5 = *param_2;
    uVar10 = *(uint *)((int)param_2 + 6);
    if ((*(uint *)((int)param_2 + 6) == 0) && (uVar10 = uVar16, uVar5 == 10)) {
      uVar10 = FUN_0c5f480c();
      if (uVar10 == 0) {
        uVar5 = *param_2;
        uVar10 = uVar16;
      }
      else {
        uVar5 = *param_2;
      }
    }
    uVar16 = uVar10;
    if (0x1c < uVar5) {
      if (uVar5 < 0x45) {
        if (0x42 < uVar5) {
          if (param_1 == (int *)0x0) {
            return;
          }
          if (param_3 != 0) {
            piVar15 = param_1 + 2;
            piVar20 = (int *)((int)piVar15 + *param_1 * 0x12);
            if ((*param_1 * 9 & 0x7fffffffU) != 0) {
              sVar11 = 0;
              piVar13 = piVar15;
              do {
                iVar1 = *piVar13;
                piVar13 = (int *)((int)piVar13 + 0x12);
                if (iVar1 == 0x44) {
                  sVar11 = sVar11 + 1;
                }
              } while (piVar20 != piVar13);
              if (sVar11 == 0) {
                sVar11 = 0;
                piVar13 = piVar15;
                do {
                  iVar1 = *piVar13;
                  piVar13 = (int *)((int)piVar13 + 0x12);
                  if (iVar1 == 0x43) {
                    sVar11 = sVar11 + 1;
                  }
                } while (piVar20 != piVar13);
                if (sVar11 == 0) {
                  return;
                }
              }
              func_0x0c596e18(auStack_60,0,0x40);
              do {
                if (*piVar15 == 0x45) goto LAB_0c7a1f30;
                piVar15 = (int *)((int)piVar15 + 0x12);
              } while (piVar20 != piVar15);
              piVar15 = (int *)0x0;
LAB_0c7a1f30:
              FUN_0c7a1b40(param_1,piVar15,auStack_60,0x40);
              FUN_0ca4ee20(param_3,auStack_60,param_4);
            }
          }
          return;
        }
      }
      else if (uVar5 == 0x45) {
        uVar6 = FUN_0ca41990(0x2cc98e40,0x2cc98e20,uVar10);
        if (uVar10 - 1 < 8) {
          uStack_28 = (uint)*(ushort *)((uVar10 - 1) * 2 + 0x2cde31c4);
        }
        else {
          uStack_28 = 0;
        }
        FUN_0ca46938(param_3,param_4,uVar6,uVar10);
        return;
      }
      goto FUN_0c7a1b5e;
    }
    if (uVar5 < 0xb) goto FUN_0c7a1b5e;
    switch(uVar5) {
    case 0xb:
      if (param_1 == (int *)0x0) {
        ppuStack_80 = (undefined1 **)0x2cde30ac;
        FUN_0ca4ef40(3,0,0x2cc986a0,0x2cc966e4);
        return;
      }
      puVar17 = (uint *)(param_1 + 2);
      iVar2 = *param_1;
      puVar4 = (uint *)((int)puVar17 + iVar2 * 0x12);
      iVar1 = iVar2 << 3;
      if ((iVar2 * 9 & 0x7fffffffU) == 0) {
        return;
      }
      uVar5 = 0;
      puVar8 = puVar17;
      do {
        uVar16 = *puVar8;
        puVar8 = (uint *)((int)puVar8 + 0x12);
        if (uVar16 == 0xc) {
          uVar5 = uVar5 + 1 & 0xffff;
        }
      } while (puVar8 != puVar4);
      sVar11 = 0;
      puVar8 = puVar17;
      do {
        uVar16 = *puVar8;
        puVar8 = (uint *)((int)puVar8 + 0x12);
        if (uVar16 == 0xd) {
          sVar11 = sVar11 + 1;
        }
        puVar14 = puVar17;
      } while (puVar8 != puVar4);
      do {
        if (*puVar14 != 0xb) {
          iVar1 = FUN_0c7984a8(3);
          if ((iVar1 != 0) && (*puVar14 < 0x54)) {
            iVar1 = FUN_0c7981ec();
            if (iVar1 == 0) {
              ppuStack_80 = (undefined1 **)0x2cde2cdc;
              FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
              cVar18 = *(char *)((int)puVar14 + 5);
              if (cVar18 == '\0') goto code_r0x0c7a1d2a;
            }
            else {
              cVar18 = *(char *)((int)puVar14 + 5);
              if (cVar18 == '\0') {
                cVar18 = *(char *)(iVar1 + 0x16);
              }
            }
            if (cVar18 == '\x01') goto code_r0x0c7a1d66;
          }
code_r0x0c7a1d2a:
          iVar2 = *param_1;
          iVar1 = iVar2 << 3;
        }
        puVar14 = (uint *)((int)puVar14 + 0x12);
      } while (puVar14 != (uint *)((int)puVar17 + (iVar1 + iVar2) * 2));
      iVar7 = iVar2 << 3;
      if ((iVar1 + iVar2 & 0x7fffffffU) == 0) {
        return;
      }
      puVar4 = (uint *)0x0;
      cVar18 = '\0';
      puVar14 = (uint *)0x0;
      puVar8 = puVar17;
      iStack_74 = param_4;
      iStack_70 = param_3;
      uStack_6c = uVar5;
code_r0x0c7a1e64:
      do {
        if (*puVar8 != 0xb) {
          iVar1 = FUN_0c7984a8(3);
          if (iVar1 == 0) {
            iVar2 = *param_1;
            puVar8 = (uint *)((int)puVar8 + 0x12);
            iVar7 = iVar2 * 8;
            if (puVar8 == (uint *)((int)puVar17 + iVar2 * 0x12)) break;
            goto code_r0x0c7a1e64;
          }
          if (puVar14 == (uint *)0x0) {
            puVar14 = puVar8;
          }
          iVar2 = *param_1;
          if (*(char *)((int)puVar8 + 5) == '\0') {
            cVar18 = cVar18 + '\x01';
            puVar4 = puVar8;
          }
          iVar7 = iVar2 << 3;
        }
        puVar8 = (uint *)((int)puVar8 + 0x12);
      } while (puVar8 != (uint *)((int)puVar17 + (iVar7 + iVar2) * 2));
      if (cVar18 == '\x01') {
        puVar14 = puVar4;
      }
      param_3 = iStack_70;
      param_4 = iStack_74;
      uVar5 = uStack_6c;
      if (puVar14 == (uint *)0x0) {
        return;
      }
code_r0x0c7a1d66:
      if (((uVar5 != 0) && (sVar11 != 0)) && (*puVar14 < 0x54)) {
        iVar1 = FUN_0c7981ec();
        if (iVar1 == 0) {
          ppuStack_80 = (undefined1 **)0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
        }
        else {
          iVar1 = *(int *)(iVar1 + 0x1c);
          if (iVar1 != 0) {
            func_0x0c596e18(apuStack_68,0,0x40);
            FUN_0c7a1b40(param_1,puVar14,apuStack_68,0x40);
            ppuStack_80 = apuStack_68;
            FUN_0ca46938(param_3,param_4,0x2cc98e18,iVar1);
            goto code_r0x0c7a1d7e;
          }
        }
      }
      FUN_0c7a1b40(param_1,puVar14,param_3,param_4);
code_r0x0c7a1d7e:
      ppuStack_80 = (undefined1 **)0x2cde30ac;
      iStack_7c = param_3;
      FUN_0ca4ef40(4,0,0x2cc98e60,0x2cc966e4);
      return;
    default:
      goto FUN_0c7a1b5e;
    case 0x15:
      goto FUN_0c7a1c00;
    case 0x17:
      uVar6 = 0x2cc355d4;
      goto code_r0x0ca46938;
    case 0x1c:
      if ((param_1 == (int *)0x0) || (param_3 == 0)) {
        apuStack_68[0] = (undefined1 *)0x2cde308c;
        FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc966e4);
        return;
      }
      puVar4 = (uint *)FUN_0c7a1400();
      if (puVar4 == (uint *)0x0) {
        uVar10 = FUN_0ca41974(0x2cc98e00);
        uVar6 = 0x2cbe8de4;
        goto code_r0x0ca46938;
      }
      iVar1 = FUN_0c7a0850();
      if (iVar1 == 0) {
        if (*puVar4 == 0x4c) {
          uVar6 = 0x2cc98de4;
        }
        else {
          uVar6 = 0x2cc98df4;
        }
        uVar10 = FUN_0ca41974(uVar6);
LAB_0c7a1a44:
        uVar6 = 0x2cbe8de4;
code_r0x0ca46938:
        uStack_4 = uVar10;
        if (param_4 == 0) {
          FUN_0ca49f88(&uStack_38,0,0);
        }
        else {
          FUN_0ca49bf8(&uStack_38,param_3);
        }
        puStack_3c = &uStack_4;
        FUN_0ca4bfd4(&uStack_38,uVar6);
        return;
      }
      piVar20 = param_1 + 2;
      piVar15 = (int *)((int)piVar20 + *param_1 * 0x12);
      if ((*param_1 * 9 & 0x7fffffffU) == 0) {
        uVar5 = *puVar4;
LAB_0c7a1a70:
        if (0x53 < uVar5) goto LAB_0c7a1a76;
        uVar10 = 0;
LAB_0c7a1a92:
        iVar1 = FUN_0c7981ec();
        if (iVar1 == 0) {
          apuStack_68[0] = (undefined1 *)0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          uVar19 = 0;
        }
        else {
          uVar19 = *(uint *)(iVar1 + 0xc);
        }
        uVar5 = *puVar4;
        uVar16 = *(uint *)((int)puVar4 + 6);
        if ((*(uint *)((int)puVar4 + 6) == 0) && (uVar16 = uVar19, uVar5 == 10)) {
          uVar16 = FUN_0c5f480c();
          if (uVar16 == 0) {
            uVar5 = *puVar4;
            uVar16 = uVar19;
          }
          else {
            uVar5 = *puVar4;
          }
        }
        if (uVar10 != 0) {
          uVar19 = uVar16;
          if (uVar5 != 0x44) {
LAB_0c7a1a08:
            func_0x0c596e18(auStack_60,0,0x40);
            FUN_0c7a15d8(uVar19,*puVar4,auStack_60,0x40);
            apuStack_68[0] = auStack_60;
            FUN_0ca46938(param_3,param_4,0x2cc98e18,uVar10);
            return;
          }
          goto LAB_0c7a1a44;
        }
      }
      else {
        sVar11 = 0;
        piVar13 = piVar20;
        do {
          iVar1 = *piVar13;
          piVar13 = (int *)((int)piVar13 + 0x12);
          if (iVar1 == 0x1d) {
            sVar11 = sVar11 + 1;
          }
        } while (piVar13 != piVar15);
        sVar9 = 0;
        do {
          iVar1 = *piVar20;
          piVar20 = (int *)((int)piVar20 + 0x12);
          if (iVar1 == 0x1e) {
            sVar9 = sVar9 + 1;
          }
        } while (piVar20 != piVar15);
        uVar5 = *puVar4;
        if (sVar11 == 0 && sVar9 == 0) goto LAB_0c7a1a70;
        if (uVar5 < 0x54) {
          iVar1 = FUN_0c7981ec();
          if (iVar1 != 0) {
            uVar5 = *puVar4;
            uVar16 = *(uint *)(iVar1 + 0x1c);
            uVar10 = uVar16;
            if (0x53 < uVar5) {
              uVar19 = 0;
              if (uVar16 != 0) goto LAB_0c7a1a08;
              break;
            }
            goto LAB_0c7a1a92;
          }
          apuStack_68[0] = (undefined1 *)0x2cde2cdc;
          FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
          uVar5 = *puVar4;
          uVar10 = 0;
          uVar16 = 0;
          if (uVar5 < 0x54) goto LAB_0c7a1a92;
          break;
        }
LAB_0c7a1a76:
        uVar16 = 0;
      }
    }
  }
  else {
    uVar16 = 0;
FUN_0c7a1b5e:
  }
  if (param_3 == 0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  if (0x53 < uVar5) {
    return;
  }
  iVar1 = FUN_0c7981ec(uVar5);
  if (iVar1 == 0) {
    uStack_58 = CONCAT44(uStack_58._4_4_,0x2cde2bf8);
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    return;
  }
  uStack_40 = 0;
  puStack_3c = (uint *)0x0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  iVar2 = FUN_0c7981ec(uVar5);
  if (iVar2 == 0) {
    uStack_58 = CONCAT44(uStack_58._4_4_,0x2cde2c14);
    FUN_0ca4ef40(3,0,0x2cc98700,0x2cc966e4);
    uStack_48 = 0;
    uVar12 = (uint)*(byte *)(iVar1 + 0x15);
    puVar3 = *(undefined4 **)(iVar1 + 0x24);
    uVar10 = 0;
    uVar19 = 0;
    goto LAB_0c7a16fc;
  }
  uVar21 = *(uint *)(iVar2 + 0x10);
  uStack_48 = FUN_0ca9d35c((float)uVar16 / (float)uVar21);
  uVar10 = uVar16 / uVar21;
  puVar3 = *(undefined4 **)(iVar1 + 0x24);
  uVar12 = (uint)*(byte *)(iVar1 + 0x15);
  switch(*(undefined1 *)(iVar2 + 0x14)) {
  case 1:
  case 3:
    uVar19 = uVar16 % 0x3c;
    uStack_40 = CONCAT22((short)((uVar16 % 0xe10) / 0x3c),(short)(uVar16 / 0xe10));
    break;
  case 2:
    uStack_40 = uVar16 / 1000;
    uVar19 = uVar16 % 1000;
    if (puVar3 != (undefined4 *)0x0) {
LAB_0c7a1682:
      uStack_50 = uVar12;
      uStack_4c = uVar10;
      puVar3 = (undefined4 *)FUN_0ca41990(*puVar3,puVar3[1]);
      uVar10 = uStack_4c;
      uVar12 = uStack_50;
    }
    goto LAB_0c7a1694;
  default:
    if (puVar3 != (undefined4 *)0x0) {
      uVar19 = 0;
      goto LAB_0c7a1682;
    }
    uVar19 = 0;
LAB_0c7a1694:
    if ((uVar16 - uVar21 * uVar10 & 0xffff) == 0) {
      if (puVar3 == (undefined4 *)0x0) {
        uStack_58 = CONCAT44(uVar5,0x2cde2bf8);
        FUN_0ca4ef40(3,0,0x2cc98d44,0x2cc966e4);
        return;
      }
      uStack_58 = uStack_48;
      FUN_0ca46938(param_3,param_4,puVar3,*(char *)(iVar1 + 0x14) == '\x02' && uVar5 == 0);
      return;
    }
    goto LAB_0c7a1712;
  case 10:
    uVar19 = 0;
  }
LAB_0c7a16fc:
  if (puVar3 != (undefined4 *)0x0) {
    uStack_4c = uVar12;
    puVar3 = (undefined4 *)FUN_0ca41990(*puVar3,puVar3[1],uVar10);
    uVar12 = uStack_4c;
LAB_0c7a1712:
    switch(uVar12) {
    case 1:
      if (puVar3 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,param_4,puVar3,1);
        return;
      }
      break;
    case 2:
      if (puVar3 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,param_4,puVar3,2);
        return;
      }
img_recolor:
      uStack_58 = CONCAT44(uVar5,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98d94,0x2cc966e4);
      return;
    case 3:
img_recolor_opa:
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar19);
      FUN_0ca46938(param_3,param_4,0x2cc98dbc,
                   (uStack_40 >> 0x10) + (uStack_40 & 0xffff) * 0x3c & 0xffff);
      return;
    case 4:
line_width:
      uVar5 = uStack_40 & 0xffff;
      sVar11 = uStack_40._2_2_;
      uVar6 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,uVar5);
      FUN_0ca46938(&iStack_70,0x20,uVar6,uVar5);
      uVar6 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar11);
      FUN_0ca46938(auStack_90,0x20,uVar6,sVar11);
      uStack_48 = CONCAT44(uStack_48._4_4_,uRam2cdc3ec4);
      if (uVar5 == 0) {
        FUN_0ca46938(param_3,param_4,0x2cbe8de4,auStack_90);
        return;
      }
      if (sVar11 == 0) {
        FUN_0ca46938(param_3,param_4,0x2cbe8de4,&iStack_70);
        return;
      }
      uVar6 = FUN_0ca41974(uRam2cdc3ec4);
      FUN_0ca46938(param_3,param_4,uVar6,&iStack_70,auStack_90);
      return;
    case 5:
line_dash_width:
      uStack_58 = CONCAT44(uStack_58._4_4_,uVar19) & 0xffffffff000000ff;
      FUN_0ca46938(param_3,param_4,0x2cc8fe48,uStack_40._2_1_);
      return;
    case 6:
line_dash_gap:
      uVar6 = FUN_0c7782f4(uVar16 & 0xff);
      FUN_0ca46938(param_3,param_4,0x2cbe8de4,uVar6);
      return;
    default:
      if (puVar3 != (undefined4 *)0x0) {
        uStack_58 = uStack_48;
        FUN_0ca46938(param_3,param_4,puVar3,0);
        return;
      }
LAB_0c7a18f4:
      uStack_58 = CONCAT44(uVar5,0x2cde2bf8);
      FUN_0ca4ef40(3,0,0x2cc98dc4,0x2cc966e4);
      return;
    }
shadow_opa:
    uStack_58 = CONCAT44(uVar5,0x2cde2bf8);
    FUN_0ca4ef40(3,0,0x2cc98d6c,0x2cc966e4);
    return;
  }
  switch(uVar12) {
  case 1:
    goto shadow_opa;
  case 2:
    goto img_recolor;
  case 3:
    goto img_recolor_opa;
  case 4:
    goto line_width;
  case 5:
    goto line_dash_width;
  case 6:
    goto line_dash_gap;
  default:
    goto LAB_0c7a18f4;
  }
}


