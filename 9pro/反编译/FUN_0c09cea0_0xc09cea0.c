// FUN_0c09cea0 @ 0xc09cea0  (thumb)

void FUN_0c09cea0(int param_1)

{
  char cVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int *unaff_r6;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  undefined8 uVar19;
  undefined4 auStack_90 [2];
  undefined4 uStack_88;
  undefined2 uStack_82;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  cVar1 = *(char *)(param_1 + -0xd0);
LAB_0c09cec4:
  uVar19 = nfc_app_bridge_sem_timedwait();
  *(undefined4 *)uVar19 = 0;
  switch(*(undefined1 *)(param_1 + -0xd0)) {
  case 1:
    uVar15 = clearExcept(*(undefined4 *)(param_1 + -0xbc),*(uint *)(param_1 + -0x30) | 0x400,
                         *(undefined4 *)(param_1 + -0x2c));
    break;
  case 2:
    uVar15 = FUN_0c2fdba4(*(undefined4 *)(param_1 + -0x34));
    if (uVar15 == 0xffffffff) {
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      if ((*piVar3 == 4) || (piVar3 = (int *)nfc_app_bridge_sem_timedwait(), *piVar3 == 0x73))
      goto code_r0x0c09d3da;
      goto LAB_0c09cf8c;
    }
    goto LAB_0c09d16e;
  case 3:
    iVar5 = *(int *)(param_1 + -0x1c);
    if (*(int *)(param_1 + -0x28) < 0) {
      *(undefined4 *)(param_1 + -0x28) = 0x7fffffff;
    }
    uVar16 = *(uint *)(param_1 + -0x20);
    uVar10 = *(undefined4 *)(param_1 + -0x34);
    iVar17 = *(int *)(param_1 + -0x28);
    unaff_r6 = *(int **)(param_1 + -0x24);
    if (iVar5 < 0) {
      if (iVar17 == 1) {
        uVar15 = FUN_0c2ff458(uVar10,*unaff_r6,unaff_r6[1]);
      }
      else {
        uVar16 = 0;
        for (iVar5 = 0; uVar15 = uVar16, iVar5 < iVar17; iVar5 = iVar5 + 1) {
          for (iVar12 = unaff_r6[iVar5 * 2 + 1]; iVar12 != 0; iVar12 = iVar12 - uVar13) {
            uVar13 = FUN_0c2ff458(uVar10);
            uVar15 = uVar13;
            if (((int)uVar13 < 0) || (uVar15 = uVar16, uVar13 == 0)) goto code_r0x0c09d1e6;
            uVar16 = uVar16 + uVar13;
          }
        }
      }
    }
    else if (iVar17 == 1) {
      uVar15 = FUN_0c2ff3c0(uVar10,*unaff_r6,unaff_r6[1],uVar16,uVar16,iVar5);
    }
    else {
      if (iVar17 == 0) {
        uVar10 = 0x1a4;
        goto LAB_0c09d11c;
      }
      piVar3 = unaff_r6 + iVar17 * 2;
      uVar13 = 0;
      uVar15 = 0;
      do {
        while (iVar17 = FUN_0c2ff3c0(uVar10,*unaff_r6 + uVar13,unaff_r6[1] - uVar13,uVar15 + uVar16,
                                     uVar15 + uVar16,
                                     iVar5 + ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar15,uVar16)),
              iVar17 != -1) {
          if (iVar17 == 0) goto code_r0x0c09d1e6;
          uVar13 = uVar13 + iVar17;
          uVar15 = uVar15 + iVar17;
          if ((uint)unaff_r6[1] <= uVar13) {
            unaff_r6 = unaff_r6 + 2;
            if (piVar3 == unaff_r6) goto code_r0x0c09d1e6;
            uVar13 = 0;
          }
        }
        piVar6 = (int *)nfc_app_bridge_sem_timedwait();
      } while (*piVar6 == 4);
      if (uVar15 == 0) {
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        uVar15 = -*piVar3;
      }
    }
code_r0x0c09d1e6:
    iVar5 = *(int *)(param_1 + -0x24);
    if (iVar5 != param_1 + 0x14) {
code_r0x0c09d1f2:
      FUN_0c091e2c(iVar5);
    }
    goto code_r0x0c09d1f6;
  case 4:
    uVar15 = 0;
    iVar5 = *(int *)(param_1 + -0x24);
    for (unaff_r6 = *(int **)(param_1 + -0x28); unaff_r6 != (int *)0x0;
        unaff_r6 = (int *)((int)unaff_r6 - iVar17)) {
      if (unaff_r6 < (int *)0x80000000) {
        *(int **)(param_1 + -0x28) = unaff_r6;
      }
      else {
        *(undefined4 *)(param_1 + -0x28) = 0x7fffffff;
      }
      while( true ) {
        iVar17 = *(int *)(param_1 + -0x1c);
        puVar8 = *(undefined4 **)(param_1 + -0x24);
        if (iVar17 < 0) {
          if (*(int *)(param_1 + -0x28) == 1) {
            uVar16 = FUN_0c2ff0fc(*(undefined4 *)(param_1 + -0x34),*puVar8,puVar8[1]);
          }
          else {
            uVar16 = FUN_0c06e754();
          }
        }
        else {
          uVar16 = FUN_0c2ff076(*(undefined4 *)(param_1 + -0x34),*puVar8,puVar8[1],iVar17,
                                *(undefined4 *)(param_1 + -0x20),iVar17);
        }
        if (-1 < (int)uVar16) break;
        piVar3 = (int *)nfc_app_bridge_sem_timedwait();
        if (*piVar3 != 4) goto code_r0x0c09d550;
      }
      if (uVar16 == 0) {
code_r0x0c09d550:
        if (uVar15 == 0) {
          uVar15 = uVar16;
        }
        break;
      }
      uVar13 = *(uint *)(param_1 + -0x20);
      if (-1 < *(int *)(param_1 + -0x1c)) {
        *(uint *)(param_1 + -0x20) = uVar16 + uVar13;
        *(uint *)(param_1 + -0x1c) =
             *(int *)(param_1 + -0x1c) + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,uVar13);
      }
      iVar17 = 0;
      piVar3 = *(int **)(param_1 + -0x24);
      uVar13 = uVar16;
      do {
        uVar9 = piVar3[1];
        if (uVar13 < uVar9) {
          *piVar3 = *piVar3 + uVar13;
          piVar3[1] = uVar9 - uVar13;
          break;
        }
        uVar13 = uVar13 - uVar9;
        iVar17 = iVar17 + 1;
        piVar3 = piVar3 + 2;
      } while (uVar13 != 0);
      *(int *)(param_1 + -0x28) = iVar17;
      *(int *)(param_1 + -0x24) = *(int *)(param_1 + -0x24) + iVar17 * 8;
      uVar15 = uVar15 + uVar16;
    }
    if (iVar5 != param_1 + 0x14) goto code_r0x0c09d1f2;
code_r0x0c09d1f6:
    *(undefined4 *)(param_1 + -0x28) = 0;
    *(undefined4 *)(param_1 + -0x24) = 0;
    break;
  case 5:
    uVar15 = algo_wrist_tilt(param_1 + -0xf0);
    break;
  case 6:
    uVar15 = maxSize(*(undefined4 *)(param_1 + -0xbc),auStack_90);
    goto code_r0x0c09d004;
  case 7:
    uVar15 = FUN_0c2ffc56(*(undefined4 *)(param_1 + -0xbc),auStack_90);
    goto code_r0x0c09d004;
  case 8:
    uVar15 = FUN_0c2fe038(*(undefined4 *)(param_1 + -0x34),auStack_90);
code_r0x0c09d004:
    if (uVar15 != 0) break;
    FUN_0c096f86(auStack_90,param_1 + -0xb8);
    goto LAB_0c09d16e;
  case 9:
    uVar15 = FUN_0c301460(*(undefined4 *)(param_1 + -0x34),(int)((ulonglong)uVar19 >> 0x20),
                          *(undefined4 *)(param_1 + -0x20),*(undefined4 *)(param_1 + -0x1c));
    break;
  case 10:
  case 0xb:
  case 0x24:
    puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar10 = 0x26;
code_r0x0c09d40e:
    *puVar8 = uVar10;
    goto LAB_0c09cf8c;
  case 0xc:
    uVar15 = FUN_0c06e7a6(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x30));
    break;
  case 0xd:
    uVar15 = FUN_0c2fe53c(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x2c));
    break;
  case 0xe:
    uVar15 = FUN_0c2fe5fc(*(undefined4 *)(param_1 + -0x34),*(undefined4 *)(param_1 + -0x2c));
    break;
  case 0xf:
  case 0x10:
    uVar15 = FUN_0c2ffe20(*(undefined4 *)(param_1 + -0x34));
    break;
  case 0x11:
    uVar15 = FUN_0c2ffe00(*(undefined4 *)(param_1 + -0xbc));
    break;
  case 0x12:
    uVar15 = FUN_0c2ff774(*(undefined4 *)(param_1 + -0xbc));
    break;
  case 0x13:
    uVar15 = FUN_0c2fe248(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x2c));
    break;
  case 0x14:
    iVar5 = FUN_0c06a374(*(undefined4 *)(param_1 + -0xbc));
    if ((iVar5 != 0) && (iVar5 = FUN_0c2fe248(iVar5,0x1c0), -1 < iVar5)) goto code_r0x0c09d3da;
    goto LAB_0c09cf8c;
  case 0x15:
    uVar15 = FUN_0c2ff490(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x38));
    break;
  case 0x16:
    auStack_90[0] = 0;
    uVar15 = FUN_0c0656d4(*(undefined4 *)(param_1 + -0xbc),auStack_90,&UNK_0c118699,&UNK_0c1186c1);
    *(undefined4 *)(param_1 + -0x28) = 0;
    if (uVar15 == 0) {
      FUN_0c070790(auStack_90[0]);
      auStack_90[0] = 0;
    }
    else if (uVar15 == 0xffffffff) goto LAB_0c09cf8c;
    *(undefined4 *)(param_1 + -0xc0) = auStack_90[0];
    break;
  case 0x17:
  case 0x18:
    uVar15 = FUN_0c2ffe90(*(undefined4 *)(param_1 + -0xbc),*(undefined4 *)(param_1 + -0x38));
    break;
  case 0x19:
    iVar5 = FUN_0c090b54(0x100);
    if (iVar5 == 0) {
code_r0x0c09d408:
      puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar10 = 0xc;
      goto code_r0x0c09d40e;
    }
    unaff_r6 = (int *)FUN_0c2fff50(*(undefined4 *)(param_1 + -0xbc),iVar5,0x100);
    if ((unaff_r6 != (int *)0xffffffff) &&
       ((iVar17 = iVar5, unaff_r6 != (int *)0x100 ||
        (iVar17 = FUN_0c091f60(iVar5,0x101), iVar17 != 0)))) {
      *(undefined1 *)(iVar17 + (int)unaff_r6) = 0;
      *(int *)(param_1 + -0xc0) = iVar17;
      goto code_r0x0c09d3da;
    }
code_r0x0c09d426:
    FUN_0c091e2c(iVar5);
    goto LAB_0c09cf8c;
  case 0x1a:
    uVar2 = *(undefined2 *)(param_1 + -0x16);
    uStack_82 = *(undefined2 *)(param_1 + -0x18);
    uVar10 = 1;
    goto code_r0x0c09cf54;
  case 0x1b:
    uStack_82 = *(undefined2 *)(param_1 + -0x18);
    uStack_80 = CONCAT22(uStack_80._2_2_,*(undefined2 *)(param_1 + -0x16));
    uVar15 = FUN_0c2fe558(*(undefined4 *)(param_1 + -0x34),auStack_90,6);
    break;
  case 0x1c:
    iVar5 = FUN_0c090b54(0x101);
    if (iVar5 == 0) goto code_r0x0c09d408;
    iVar17 = FUN_0c0651ec(*(undefined4 *)(param_1 + -0xbc),iVar5);
    if (iVar17 == 0) goto code_r0x0c09d426;
code_r0x0c09d2e0:
    *(int *)(param_1 + -0xc0) = iVar5;
    goto code_r0x0c09d3da;
  case 0x1d:
    uVar15 = FUN_0c09d788(param_1 + -0xf0);
    break;
  case 0x1e:
    uVar2 = *(undefined2 *)(param_1 + -0x16);
    uStack_82 = *(undefined2 *)(param_1 + -0x18);
    uVar10 = 0;
code_r0x0c09cf54:
    uStack_80 = CONCAT22(uStack_80._2_2_,uVar2);
    uVar15 = FUN_0c2fe478(*(undefined4 *)(param_1 + -0xbc),auStack_90,6,uVar10);
    break;
  case 0x1f:
    iVar5 = FUN_0c090b44(0x1c);
    if (iVar5 != 0) {
      iVar17 = FUN_0c064138(*(undefined4 *)(param_1 + -0xbc));
      *(int *)(iVar5 + 0x18) = iVar17;
      if (iVar17 != 0) goto code_r0x0c09d2e0;
    }
    FUN_0c091e2c(iVar5);
    *(undefined4 *)(param_1 + -0xc0) = 0;
    goto LAB_0c09cf8c;
  case 0x20:
    uVar15 = 0;
    unaff_r6 = *(int **)(param_1 + -0xc0);
code_r0x0c09d2fc:
    if (uVar15 < (uint)unaff_r6[1]) {
      puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      *puVar8 = 0;
      pbVar7 = (byte *)FUN_0c064198(unaff_r6[6]);
      if (pbVar7 != (byte *)0x0) goto code_r0x0c09d368;
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar3 != 0) goto code_r0x0c09d322;
    }
    break;
  case 0x21:
    iVar5 = *(int *)(param_1 + -0xc0);
    if (*(int *)(iVar5 + 0x18) != 0) {
      tms_cityConfig_update_data();
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
    FUN_0c091e2c(*(undefined4 *)(param_1 + -0xc0));
    *(undefined4 *)(param_1 + -0xc0) = 0;
code_r0x0c09d3da:
    *(undefined4 *)(param_1 + -0xc4) = 0;
    goto LAB_0c09d3de;
  case 0x22:
    iVar5 = FUN_0c2ffc74(*(undefined4 *)(param_1 + -0xbc),auStack_90);
    if (iVar5 == 0) {
      puVar8 = (undefined4 *)FUN_0c090b44(0x58);
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = auStack_90[0];
        puVar8[1] = 0;
        puVar8[2] = uStack_88;
        puVar8[3] = 0;
        puVar8[4] = uStack_80;
        puVar8[5] = uStack_7c;
        puVar8[6] = uStack_78;
        puVar8[7] = uStack_74;
        puVar8[8] = uStack_70;
        puVar8[9] = uStack_6c;
        puVar8[10] = uStack_68;
        puVar8[0xb] = uStack_64;
        puVar8[0xc] = uStack_60;
        puVar8[0xd] = uStack_5c;
        *(undefined4 *)(param_1 + -0xc4) = 0;
        *(undefined4 **)(param_1 + -0xc0) = puVar8;
        goto LAB_0c09d3de;
      }
      goto code_r0x0c09d408;
    }
    goto LAB_0c09cf8c;
  case 0x23:
    unaff_r6 = *(int **)(param_1 + -0xbc);
    uVar15 = func_0x0c434888(unaff_r6);
    if ((5 < uVar15) &&
       (iVar5 = func_0x0c434c78((undefined1 *)((uVar15 - 6) + (int)unaff_r6),0x2c6285d4), iVar5 == 0
       )) {
      FUN_0c092e30(0x200b8cb4,&UNK_0c116f81);
      if (*(int *)(param_1 + -200) != 0) {
        iVar17 = *(int *)(param_1 + -0xcc);
        iVar12 = iVar17 + 0xa0;
        iVar5 = FUN_0c06b56e(iVar12);
        if (iVar5 != 0) {
code_r0x0c09d0dc:
          uVar10 = 0x17a;
          goto LAB_0c09d0e2;
        }
        do {
          if ((*(int *)(iVar17 + 0xcc) == 0) && (*(char *)(iVar17 + 0xd0) == '\0')) {
            iVar5 = *(int *)(iVar17 + 200);
            if (iVar5 != -1) {
              iVar11 = iVar5 + 1;
              iVar14 = 0;
            }
            else {
              iVar14 = 0xb;
              iVar11 = -1;
            }
            if (iVar5 != -1) {
              *(int *)(iVar17 + 200) = iVar11;
            }
            break;
          }
          iVar14 = FUN_0c03d79c(iVar17 + 0xb8,iVar12);
        } while (iVar14 == 0);
        FUN_0c03cc28(iVar12);
        if (iVar14 != 0) goto code_r0x0c09d0dc;
      }
      uVar15 = FUN_0c06a4a0(unaff_r6);
      if ((int)uVar15 < 0) goto code_r0x0c09d126;
      iVar5 = FUN_0c45465c();
      if (iVar5 == 0) goto code_r0x0c09d126;
      iVar5 = FUN_0c09284c(uVar15);
      if (iVar5 == 0) goto code_r0x0c09d122;
      uVar10 = 0x16e;
      goto LAB_0c09d11c;
    }
    puVar8 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar15 = 0xffffffff;
    *puVar8 = 0x16;
    goto LAB_0c09d084;
  default:
    uVar10 = 0x6a2;
LAB_0c09d11c:
    uVar4 = 0x2c626395;
    while( true ) {
      FUN_0c064b8a(uVar4,uVar10,0);
code_r0x0c09d122:
      uVar15 = 0xffffffff;
code_r0x0c09d126:
      if (*(int *)(param_1 + -200) == 0) break;
      iVar17 = *(int *)(param_1 + -0xcc);
      iVar5 = FUN_0c06b56e(iVar17 + 0xa0);
      if (iVar5 == 0) {
        if (*(int *)(iVar17 + 200) == 0) {
          if (*(char *)(iVar17 + 0xd0) != '\0') {
            *(undefined1 *)(iVar17 + 0xd0) = 0;
            goto LAB_0c09d154;
          }
          iVar5 = 0x16;
        }
        else {
          iVar12 = *(int *)(iVar17 + 200) + -1;
          *(int *)(iVar17 + 200) = iVar12;
          iVar5 = 0;
          if (iVar12 == 0) {
LAB_0c09d154:
            iVar5 = FUN_0c03cba8(iVar17 + 0xb8);
          }
        }
        FUN_0c03cc28(iVar17 + 0xa0);
        if (iVar5 == 0) break;
      }
      uVar10 = 0x18e;
LAB_0c09d0e2:
      uVar4 = 0x2c623bcb;
    }
    if (-1 < (int)uVar15) goto LAB_0c09d16e;
LAB_0c09d084:
    *(undefined1 *)unaff_r6 = 0;
  }
  if (uVar15 != 0xffffffff) {
LAB_0c09d16e:
    *(uint *)(param_1 + -0xc4) = uVar15;
    if (uVar15 != 0) {
      return;
    }
LAB_0c09d3de:
    if (2 < *(byte *)(param_1 + -0xd0) - 6) {
      return;
    }
    *(int *)(param_1 + -0xc0) = param_1 + -0xb8;
    return;
  }
  goto LAB_0c09cf8c;
code_r0x0c09d368:
  pbVar18 = pbVar7 + 1;
  iVar5 = func_0x0c434c78(pbVar18,0x2c62b00f);
  if ((iVar5 == 0) || (iVar5 = func_0x0c434c78(pbVar18,0x2c6f6a08), iVar5 == 0))
  goto code_r0x0c09d2fc;
  iVar12 = *unaff_r6;
  iVar17 = iVar12 + uVar15 * 8;
  iVar5 = swim_record(pbVar18);
  *(int *)(iVar12 + uVar15 * 8) = iVar5;
  if (iVar5 != 0) {
    uVar16 = *pbVar7 - 1 & 0xff;
    if (uVar16 < 0xc) {
      iVar12 = 0x2c626613;
      uVar13 = uVar16;
    }
    else {
      uVar13 = 0;
    }
    uVar15 = uVar15 + 1;
    if (uVar16 < 0xc) {
      uVar13 = (uint)*(byte *)(iVar12 + uVar13);
    }
    *(char *)(iVar17 + 4) = (char)uVar13;
    goto code_r0x0c09d2fc;
  }
code_r0x0c09d322:
  for (uVar16 = 0; uVar15 != uVar16; uVar16 = uVar16 + 1) {
    FUN_0c091e2c(*(undefined4 *)(*unaff_r6 + uVar16 * 8));
    *(undefined4 *)(*unaff_r6 + uVar16 * 8) = 0;
  }
LAB_0c09cf8c:
  piVar3 = (int *)nfc_app_bridge_sem_timedwait();
  if ((*piVar3 != 4) || ((byte)(cVar1 - 2U) < 2)) {
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    *(int *)(param_1 + -0xc4) = -*piVar3;
    return;
  }
  goto LAB_0c09cec4;
}


