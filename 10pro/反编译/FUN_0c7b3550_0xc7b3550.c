// FUN_0c7b3550 @ 0xc7b3550  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c7b3550(int *param_1)

{
  int *****pppppiVar1;
  int *****pppppiVar2;
  undefined1 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int ******ppppppiVar7;
  int *******pppppppiVar8;
  int *******pppppppiVar9;
  int ******ppppppiVar10;
  undefined4 uVar11;
  char *pcVar12;
  int ******ppppppiVar13;
  int ******ppppppiVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *******pppppppiVar19;
  int *******pppppppiVar20;
  int *unaff_r4;
  int *******pppppppiVar21;
  int *******unaff_r5;
  undefined4 *unaff_r6;
  int *unaff_r8;
  uint uVar22;
  undefined4 unaff_r11;
  char cVar23;
  bool bVar24;
  undefined8 uVar25;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_e0;
  int iStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  int *******pppppppiStack_cc;
  int *******pppppppiStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  int *******pppppppiStack_bc;
  int iStack_b8;
  undefined4 uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  int ******ppppppiStack_a0;
  undefined1 auStack_9c [4];
  int ******ppppppiStack_98;
  int ******ppppppiStack_94;
  int ******ppppppiStack_8c;
  int ******ppppppiStack_88;
  int ******ppppppiStack_84;
  
  iVar4 = app_weather_get_local_icon();
  if (iVar4 == 0) {
    iVar4 = FUN_0c124180(0x2cc8ce68,0x274,0);
LAB_0c7b3b52:
    *(undefined1 *)(unaff_r4 + 7) = 3;
    unaff_r4[6] = 1;
    ppppppiVar14 = (int ******)FUN_0c1252e8(*in_stack_00000004);
    iVar15 = func_0x0c4c85b0();
    iVar6 = func_0x0c4c85b0(*in_stack_00000004);
    if (iVar15 == iVar6) {
      uStack_a8 = FUN_0c131664(iVar4);
      uVar11 = FUN_0c134990(&uStack_a8);
      FUN_0c130f94(&ppppppiStack_8c,100,0x2cc8d0c4,uVar11);
      ppppppiVar14 = (int ******)&ppppppiStack_8c;
    }
    iVar4 = FUN_0c30a5b8(unaff_r11,ppppppiVar14);
    if (iVar4 == 0) {
      iVar4 = gattc_miwear_connect_timeout_callback(unaff_r11,0x2cb4fde4,ppppppiVar14);
      if (iVar4 == 0) {
        FUN_0c7b21a8(3,0x2cc8d0e4,0x2cc8d0d4,0x202);
        uVar11 = 200;
        uVar16 = 0x2cc8d090;
        goto LAB_0c7b35ba;
      }
    }
    FUN_0c15d974(unaff_r8,iVar4);
    aod_alarm_cb(iVar4);
    iVar15 = unaff_r4[1];
  }
  else {
    pppppppiStack_cc = (int *******)&pppppppiStack_c8;
    pppppppiStack_c8 = (int *******)0x0;
    iStack_c4 = 0;
    iStack_d8 = gattc_mtu_change_callback(param_1);
    unaff_r6 = (undefined4 *)FUN_0c689664(0x18);
    if (unaff_r6 == (undefined4 *)0x0) {
      uVar11 = 200;
      uVar16 = 0x2cc8d048;
      goto LAB_0c7b35ba;
    }
    *unaff_r6 = 0;
    unaff_r6[1] = 0;
    iVar15 = in_stack_00000004[5];
    unaff_r6[4] = 0;
    unaff_r6[5] = 0;
    if (iVar15 < 1) {
      iVar15 = 20000;
    }
    unaff_r6[2] = 0;
    unaff_r6[3] = 0;
    in_stack_00000004[5] = iVar15;
    uVar25 = FUN_0c31112c(*in_stack_00000004);
    iStack_dc = (int)uVar25;
    if (iStack_dc == 0) {
      uVar11 = 0xca;
      uVar16 = 0x2cc8d060;
      goto LAB_0c7b35ba;
    }
    pcVar12 = (char *)in_stack_00000004[3];
    if ((pcVar12 == (char *)0x0) || (*pcVar12 == '\0')) {
      uVar25 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),1);
    }
    else {
      uVar25 = FUN_0c30a948(0x200e7ebc,9,pcVar12,1);
    }
    uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uStack_e0 = (uint)uVar25;
    puVar17 = (undefined4 *)in_stack_00000004[2];
    if (puVar17 != (undefined4 *)0x0) {
      uVar25 = FUN_0c7a0f64(iVar4,uVar11,*puVar17,puVar17[1]);
      uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
      if (-1 < (int)uVar25) {
        uVar25 = FUN_0c30a884(iVar4,in_stack_00000004[2],&pppppppiStack_cc);
        uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
        if ((int)uVar25 == 0) {
          uVar11 = 0xca;
          uVar16 = 0x2cc8d080;
          goto LAB_0c7b35ba;
        }
      }
    }
    puVar17 = (undefined4 *)in_stack_00000004[1];
    if (((puVar17 == (undefined4 *)0x0) ||
        (iVar15 = FUN_0c7a0f64(iVar4,uVar11,*puVar17,puVar17[1]), iVar15 < 0)) || ((uStack_e0 & 0xfd) == 1)
       ) {
      ppppppiVar14 = (int ******)FUN_0c689664(0x10);
      ppppppiStack_8c = (int ******)0x11;
      ppppppiStack_88 = (int ******)0xc;
      *(undefined1 *)(ppppppiVar14 + 3) = 0;
      pppppiVar2 = pppppiRam2cb430a0;
      pppppiVar1 = pppppiRam2cb4309c;
      *ppppppiVar14 = pppppiRam2cb43098;
      ppppppiVar14[1] = pppppiVar1;
      ppppppiVar14[2] = pppppiVar2;
      ppppppiStack_84 = ppppppiVar14;
      if (pppppppiStack_c8 == (int *******)0x0) {
        pppppppiVar19 = (int *******)&pppppppiStack_c8;
        pppppppiVar20 = pppppppiVar19;
      }
      else {
        pppppppiVar21 = pppppppiStack_c8;
        pppppppiVar20 = (int *******)&pppppppiStack_c8;
LAB_0c7b36a8:
        do {
          pppppppiVar19 = pppppppiVar21;
          if ((int)((uint)*(byte *)(pppppppiVar19 + 4) << 0x1f) < 0) {
            ppppppiVar10 = pppppppiVar19[5];
            ppppppiVar7 = pppppppiVar19[6];
          }
          else {
            ppppppiVar10 = (int ******)(uint)(*(byte *)(pppppppiVar19 + 4) >> 1);
            ppppppiVar7 = (int ******)((int)pppppppiVar19 + 0x11);
          }
          ppppppiVar13 = ppppppiVar10;
          if ((int ******)0xb < ppppppiVar10) {
            ppppppiVar13 = (int ******)0xc;
          }
          iVar15 = FUN_0c130b48(ppppppiVar14,ppppppiVar7,ppppppiVar13);
          if (iVar15 == 0) {
            if (ppppppiVar10 < (int ******)0xd) {
LAB_0c7b36d6:
              if ((int)((uint)*(byte *)(pppppppiVar19 + 4) << 0x1f) < 0) {
                unaff_r5 = (int *******)pppppppiVar19[5];
                ppppppiVar10 = pppppppiVar19[6];
              }
              else {
                unaff_r5 = (int *******)(uint)(*(byte *)(pppppppiVar19 + 4) >> 1);
                ppppppiVar10 = (int ******)((int)pppppppiVar19 + 0x11);
              }
              pppppppiVar21 = unaff_r5;
              if ((int *******)0xb < unaff_r5) {
                pppppppiVar21 = (int *******)0xc;
              }
              iVar15 = FUN_0c130b48(ppppppiVar10,ppppppiVar14,pppppppiVar21);
              if (iVar15 == 0) {
                if ((int *******)0xb < unaff_r5) {
LAB_0c7b36fe:
                  if (*pppppppiVar20 != (int ******)0x0) {
                    FUN_0c15d974(*pppppppiVar20 + 7,0x2cc8d0a8);
                    uStack_d4 = 0x10;
                    goto LAB_0c7b3716;
                  }
                  break;
                }
              }
              else if (-1 < iVar15) goto LAB_0c7b36fe;
              if ((int *******)pppppppiVar19[1] == (int *******)0x0) {
                pppppppiVar20 = pppppppiVar19 + 1;
                break;
              }
              pppppppiVar21 = (int *******)pppppppiVar19[1];
              pppppppiVar20 = pppppppiVar19 + 1;
              goto LAB_0c7b36a8;
            }
          }
          else if (-1 < iVar15) goto LAB_0c7b36d6;
          pppppppiVar21 = (int *******)*pppppppiVar19;
          pppppppiVar20 = pppppppiVar19;
        } while ((int *******)*pppppppiVar19 != (int *******)0x0);
      }
      pppppppiVar21 = (int *******)FUN_0c689664(0x28);
      if (pppppppiVar21 + 4 == (int *******)0x0) {
        uStack_d4 = 0x10;
      }
      else {
        ppppppiVar14 = (int ******)0x0;
        pppppppiVar21[4] = ppppppiStack_8c;
        pppppppiVar21[5] = ppppppiStack_88;
        pppppppiVar21[6] = ppppppiStack_84;
        pppppppiVar21[7] = (int ******)0x0;
        pppppppiVar21[8] = (int ******)0x0;
        pppppppiVar21[9] = (int ******)0x0;
        uStack_d4 = 0;
        iStack_dc = 0;
      }
      pppppppiVar21[2] = (int ******)pppppppiVar19;
      *pppppppiVar21 = (int ******)0x0;
      pppppppiVar21[1] = (int ******)0x0;
      *pppppppiVar20 = (int ******)pppppppiVar21;
      pppppppiVar19 = (int *******)*pppppppiStack_cc;
      unaff_r5 = pppppppiVar21;
      if (pppppppiVar19 != (int *******)0x0) {
        unaff_r5 = (int *******)*pppppppiVar20;
        pppppppiStack_cc = pppppppiVar19;
      }
      bVar24 = unaff_r5 == pppppppiStack_c8;
      if (bVar24) {
        pppppppiVar19 = (int *******)0x1;
      }
      uVar3 = SUB41(pppppppiVar19,0);
      if (!bVar24) {
        uVar3 = 0;
      }
      *(undefined1 *)(unaff_r5 + 3) = uVar3;
      pppppppiVar20 = unaff_r5;
      if (!bVar24) {
        do {
          unaff_r5 = pppppppiVar20;
          pppppppiVar19 = (int *******)unaff_r5[2];
          if (*(char *)(pppppppiVar19 + 3) != '\0') break;
          pppppppiVar20 = (int *******)pppppppiVar19[2];
          pppppppiVar8 = (int *******)*pppppppiVar20;
          if (pppppppiVar19 == pppppppiVar8) {
            pppppppiVar8 = (int *******)pppppppiVar20[1];
            if ((pppppppiVar8 == (int *******)0x0) || (*(char *)(pppppppiVar8 + 3) != '\0')) {
              if (unaff_r5 != (int *******)*pppppppiVar19) {
                pppppppiVar8 = (int *******)pppppppiVar19[1];
                ppppppiVar10 = *pppppppiVar8;
                pppppppiVar19[1] = ppppppiVar10;
                if (ppppppiVar10 != (int ******)0x0) {
                  ppppppiVar10[2] = (int *****)pppppppiVar19;
                  pppppppiVar20 = (int *******)pppppppiVar19[2];
                }
                pppppppiVar8[2] = (int ******)pppppppiVar20;
                pppppppiVar9 = (int *******)*pppppppiVar20;
                if (pppppppiVar19 == pppppppiVar9) {
                  *pppppppiVar20 = (int ******)pppppppiVar8;
                }
                if (pppppppiVar19 != pppppppiVar9) {
                  pppppppiVar20[1] = (int ******)pppppppiVar8;
                }
                *pppppppiVar8 = (int ******)pppppppiVar19;
                pppppppiVar19[2] = (int ******)pppppppiVar8;
                pppppppiVar20 = (int *******)pppppppiVar8[2];
                pppppppiVar19 = pppppppiVar8;
              }
              *(undefined1 *)(pppppppiVar19 + 3) = 1;
              ppppppiVar10 = *pppppppiVar20;
              *(undefined1 *)(pppppppiVar20 + 3) = 0;
              ppppppiVar7 = (int ******)ppppppiVar10[1];
              *pppppppiVar20 = ppppppiVar7;
              if (ppppppiVar7 != (int ******)0x0) {
                ppppppiVar7[2] = (int *****)pppppppiVar20;
              }
              ppppppiVar7 = pppppppiVar20[2];
              ppppppiVar10[2] = (int *****)ppppppiVar7;
              pppppppiVar19 = (int *******)*ppppppiVar7;
              if (pppppppiVar19 == pppppppiVar20) {
                *ppppppiVar7 = (int *****)ppppppiVar10;
              }
              if (pppppppiVar19 != pppppppiVar20) {
                ppppppiVar7[1] = (int *****)ppppppiVar10;
              }
              ppppppiVar10[1] = (int *****)pppppppiVar20;
              pppppppiVar20[2] = ppppppiVar10;
              break;
            }
          }
          else if ((pppppppiVar8 == (int *******)0x0) || (*(char *)(pppppppiVar8 + 3) != '\0')) {
            pppppppiVar8 = (int *******)*pppppppiVar19;
            if (unaff_r5 == pppppppiVar8) {
              ppppppiVar10 = pppppppiVar8[1];
              *pppppppiVar19 = ppppppiVar10;
              if (ppppppiVar10 != (int ******)0x0) {
                ppppppiVar10[2] = (int *****)pppppppiVar19;
                pppppppiVar20 = (int *******)pppppppiVar19[2];
              }
              pppppppiVar8[2] = (int ******)pppppppiVar20;
              pppppppiVar9 = (int *******)*pppppppiVar20;
              if (pppppppiVar19 == pppppppiVar9) {
                *pppppppiVar20 = (int ******)pppppppiVar8;
              }
              if (pppppppiVar19 != pppppppiVar9) {
                pppppppiVar20[1] = (int ******)pppppppiVar8;
              }
              pppppppiVar8[1] = (int ******)pppppppiVar19;
              pppppppiVar19[2] = (int ******)pppppppiVar8;
              pppppppiVar20 = (int *******)pppppppiVar8[2];
              pppppppiVar19 = pppppppiVar8;
            }
            *(undefined1 *)(pppppppiVar19 + 3) = 1;
            ppppppiVar10 = pppppppiVar20[1];
            *(undefined1 *)(pppppppiVar20 + 3) = 0;
            ppppppiVar7 = (int ******)*ppppppiVar10;
            pppppppiVar20[1] = ppppppiVar7;
            if (ppppppiVar7 != (int ******)0x0) {
              ppppppiVar7[2] = (int *****)pppppppiVar20;
            }
            ppppppiVar7 = pppppppiVar20[2];
            ppppppiVar10[2] = (int *****)ppppppiVar7;
            pppppppiVar19 = (int *******)*ppppppiVar7;
            if (pppppppiVar19 == pppppppiVar20) {
              *ppppppiVar7 = (int *****)ppppppiVar10;
            }
            if (pppppppiVar19 != pppppppiVar20) {
              ppppppiVar7[1] = (int *****)ppppppiVar10;
            }
            *ppppppiVar10 = (int *****)pppppppiVar20;
            pppppppiVar20[2] = ppppppiVar10;
            break;
          }
          *(undefined1 *)(pppppppiVar19 + 3) = 1;
          *(bool *)(pppppppiVar20 + 3) = pppppppiStack_c8 == pppppppiVar20;
          *(undefined1 *)(pppppppiVar8 + 3) = 1;
        } while (pppppppiStack_c8 != pppppppiVar20);
      }
      iStack_c4 = iStack_c4 + 1;
      FUN_0c15d974(pppppppiVar21 + 7,0x2cc8d0a8);
      if (iStack_dc != 0) {
LAB_0c7b3716:
        FUN_0c688864(ppppppiVar14,uStack_d4);
      }
    }
    else {
      uVar16 = in_stack_00000004[1];
      uVar11 = FUN_0c7b3298(&pppppppiStack_cc);
      iVar15 = FUN_0c7b31d8(iVar4,uVar16,uVar11,unaff_r6);
      if (iVar15 == 0) {
        uVar11 = 0xca;
        uVar16 = 0x2cb4ff44;
        goto LAB_0c7b35ba;
      }
    }
    unaff_r11 = *(undefined4 *)(iStack_d8 + 4);
    unaff_r4 = (int *)FUN_0c689664(0x34);
    cVar23 = unaff_r4 == (int *)0x0;
    if ((bool)cVar23) {
      FUN_0c124180(0x2cc8ce68,0x1e7);
      uVar25 = CONCAT44(uStack_a8._4_4_,(int ******)uStack_a8);
      pppppppiVar21 = (int *******)0x0;
LAB_0c7b3df0:
      uStack_a8 = uVar25;
      uVar25 = heapcheck();
      if (cVar23 != '\0') {
        if ((int)uVar25 == 0) {
          FUN_0c7b3dfc(3,0x2cc8d154,param_1,0xa3);
        }
        charger_chg_proc_algostop(unaff_r5,unaff_r6);
        FUN_0c7a1cc4(pppppppiVar21);
        return;
      }
      FUN_0c130cf8(*(undefined4 *)((int)uVar25 * 4 + 0x2cda2db0),(int)((ulonglong)uVar25 >> 0x20));
      return;
    }
    unaff_r8 = unaff_r4 + 3;
    unaff_r4[3] = 0;
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    *unaff_r4 = iVar4;
    iVar15 = FUN_0c7a28d4(param_1);
    unaff_r4[2] = in_stack_00000000;
    unaff_r4[1] = iVar15;
    uVar11 = in_stack_00000004[4];
    iVar4 = func_0x0c4c9518(uVar11,0x2cc8cd5c);
    if (iVar4 == 0) {
      uVar3 = 4;
    }
    else {
      iVar4 = func_0x0c4c9518(uVar11,0x2cb85ac4);
      if (iVar4 == 0) goto LAB_0c7b3b52;
      iVar4 = func_0x0c4c9518(uVar11,0x2ccaf2b8);
      if (iVar4 == 0) {
        uVar3 = 2;
      }
      else {
        iVar4 = func_0x0c4c9518(uVar11,0x2cc940dc);
        uVar3 = iVar4 == 0;
      }
    }
    *(undefined1 *)(unaff_r4 + 7) = uVar3;
    unaff_r4[6] = 0;
  }
  unaff_r4[0xb] = (int)unaff_r6;
  unaff_r4[10] = 0;
  unaff_r4[0xc] = 0;
  puVar17 = (undefined4 *)gattc_mtu_change_callback(iVar15);
  iVar4 = FUN_0c226bc0(unaff_r4 + 10);
  if (iVar4 != 0) {
    uVar11 = 200;
    uVar16 = 0x2cc8d06c;
LAB_0c7b35ba:
    charger_fault_proc(param_1,in_stack_00000000,uVar11,uVar16);
    pppppppiVar21 = pppppppiStack_c8;
    if (pppppppiStack_c8 != (int *******)0x0) {
      if (*pppppppiStack_c8 != (int ******)0x0) {
        FUN_0c7b2330();
      }
      if (pppppppiVar21[1] != (int ******)0x0) {
        FUN_0c7b2330();
      }
      if ((int)((uint)*(byte *)(pppppppiVar21 + 7) << 0x1f) < 0) {
        FUN_0c688864(pppppppiVar21[9],(uint)pppppppiVar21[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(pppppppiVar21 + 4) << 0x1f) < 0) {
        FUN_0c688864(pppppppiVar21[6],(uint)pppppppiVar21[4] & 0xfffffffe);
      }
      FUN_0c688864(pppppppiVar21,0x28);
    }
    return;
  }
  uVar11 = FUN_0c30aa34(*in_stack_00000004);
  uVar16 = *in_stack_00000004;
  iVar4 = func_0x0c4c9518(uVar11,uVar16);
  if (iVar4 == 0) {
    iVar4 = FUN_0c30a9a4(uVar11);
  }
  else {
    iVar4 = FUN_0c1306b4(uVar16);
  }
  unaff_r4[0xc] = iVar4;
  aod_alarm_cb(uVar11);
  FUN_0c226cc8(unaff_r4[10],unaff_r4[0xc]);
  if (uStack_e0 != 0) {
    FUN_0c226bec(unaff_r4[10],*(undefined4 *)(uStack_e0 * 4 + 0x200e7ebc));
  }
  iVar4 = unaff_r4[0xb];
  if ((int)((uint)*(byte *)(iVar4 + 4) << 0x1f) < 0) {
    if (*(int *)(iVar4 + 8) != 0) {
      iVar15 = *(int *)(iVar4 + 0xc);
      goto LAB_0c7b3808;
    }
  }
  else if (*(byte *)(iVar4 + 4) >> 1 != 0) {
    iVar15 = iVar4 + 5;
    goto LAB_0c7b3808;
  }
  iVar15 = *(int *)(iVar4 + 0x10);
LAB_0c7b3808:
  FUN_0c2270d4(unaff_r4[10],iVar15,*(undefined4 *)(iVar4 + 0x14));
  if ((int ********)pppppppiStack_cc != &pppppppiStack_c8) {
    unaff_r6 = (undefined4 *)0x0;
    unaff_r5 = pppppppiStack_cc;
    uVar25 = uStack_a8;
    do {
      uStack_a8._4_4_ = (int ******)((ulonglong)uVar25 >> 0x20);
      pppppppiVar21 = unaff_r5 + 4;
      param_1 = unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r5 + 4) << 0x1f) < 0) {
        ppppppiVar14 = unaff_r5[5];
        ppppppiVar10 = unaff_r5[6];
        if (ppppppiVar14 < (int ******)0xb) {
          uStack_a8._0_4_ =
               (int ******)CONCAT31((int3)((ulonglong)uVar25 >> 8),(char)((int)ppppppiVar14 << 1));
          ppppppiVar7 = (int ******)((int)&uStack_a8 + 1);
        }
        else {
          cVar23 = ppppppiVar14 == (int ******)0xffffffef;
          if ((int ******)0xffffffef < ppppppiVar14) goto LAB_0c7b3df0;
          uStack_a8 = uVar25;
          ppppppiVar7 = (int ******)FUN_0c689664((uint)(ppppppiVar14 + 4) & 0xfffffff0);
          uStack_a8._0_4_ = (int ******)((uint)(ppppppiVar14 + 4) & 0xfffffff0 | 1);
          uStack_a8._4_4_ = ppppppiVar14;
          ppppppiStack_a0 = ppppppiVar7;
        }
        func_0x0c4c7d80(ppppppiVar7,ppppppiVar10);
        if (-1 < (int)((uint)*(byte *)(unaff_r5 + 7) << 0x1f)) goto LAB_0c7b3846;
LAB_0c7b3c6a:
        uVar25 = CONCAT44(uStack_a8._4_4_,(int ******)uStack_a8);
        ppppppiVar14 = unaff_r5[8];
        ppppppiVar10 = unaff_r5[9];
        if (ppppppiVar14 < (int ******)0xb) {
          auStack_9c[0] = (char)((int)ppppppiVar14 << 1);
          ppppppiVar7 = (int ******)(auStack_9c + 1);
        }
        else {
          cVar23 = ppppppiVar14 == (int ******)0xffffffef;
          if ((int ******)0xffffffef < ppppppiVar14) goto LAB_0c7b3df0;
          ppppppiVar7 = (int ******)FUN_0c689664((uint)(ppppppiVar14 + 4) & 0xfffffff0);
          auStack_9c = (undefined1  [4])((uint)(ppppppiVar14 + 4) & 0xfffffff0 | 1);
          ppppppiStack_98 = ppppppiVar14;
          ppppppiStack_94 = ppppppiVar7;
        }
        func_0x0c4c7d80(ppppppiVar7,ppppppiVar10,(int)ppppppiVar14 + 1);
      }
      else {
        uStack_a8._0_4_ = *pppppppiVar21;
        uStack_a8._4_4_ = unaff_r5[5];
        ppppppiStack_a0 = unaff_r5[6];
        if ((int)((uint)*(byte *)(unaff_r5 + 7) << 0x1f) < 0) goto LAB_0c7b3c6a;
LAB_0c7b3846:
        auStack_9c = (undefined1  [4])unaff_r5[7];
        ppppppiStack_98 = unaff_r5[8];
        ppppppiStack_94 = unaff_r5[9];
      }
      uVar25 = CONCAT44(uStack_a8._4_4_,(int ******)uStack_a8);
      iVar4 = unaff_r4[10];
      if (((uint)(int ******)uStack_a8 & 1) == 0) {
        ppppppiVar14 = (int ******)((uint)(int ******)uStack_a8 >> 1 & 0x7f);
        pppppppiVar21 = (int *******)((int)ppppppiVar14 + 2);
        if (pppppppiVar21 < (int *******)0xb) goto LAB_0c7b3876;
LAB_0c7b3c16:
        uVar22 = (int)ppppppiVar14 + 0x12U & 0xfffffff0;
        iStack_b8 = FUN_0c689664(uVar22);
        uStack_c0 = uVar22 | 1;
        ppppppiVar10 = (int ******)((uint)(int ******)uStack_a8 & 0xff);
        pppppppiStack_bc = pppppppiVar21;
      }
      else {
        pppppppiVar21 = (int *******)((int)uStack_a8._4_4_ + 2);
        cVar23 = pppppppiVar21 == (int *******)0xffffffef;
        if ((int *******)0xffffffef < pppppppiVar21) goto LAB_0c7b3df0;
        ppppppiVar14 = uStack_a8._4_4_;
        if ((int *******)0xa < pppppppiVar21) goto LAB_0c7b3c16;
LAB_0c7b3876:
        uStack_c0 = ((uint)pppppppiVar21 & 0x7f) << 1;
        pppppppiStack_bc = (int *******)0x0;
        iStack_b8 = 0;
        ppppppiVar10 = (int ******)uStack_a8;
      }
      iVar15 = iStack_b8;
      if (-1 < (int)(uStack_c0 << 0x1f)) {
        iVar15 = (int)&uStack_c0 + 1;
      }
      ppppppiVar7 = ppppppiStack_a0;
      if (((uint)ppppppiVar10 & 1) == 0) {
        ppppppiVar7 = (int ******)((int)&uStack_a8 + 1);
      }
      if (ppppppiVar14 != (int ******)0x0) {
        iVar15 = func_0x0c4c7d80(iVar15,ppppppiVar7);
      }
      *(undefined2 *)(iVar15 + (int)ppppppiVar14) = uRam2cb345fc;
      *(undefined1 *)(iVar15 + (int)pppppppiVar21) = 0;
      ppppppiVar14 = ppppppiStack_94;
      ppppppiVar10 = ppppppiStack_98;
      if (-1 < (int)auStack_9c << 0x1f) {
        ppppppiVar14 = (int ******)(auStack_9c + 1);
        ppppppiVar10 = (int ******)((uint)auStack_9c >> 1 & 0x7f);
      }
      puVar5 = (uint *)FUN_0c15d1c0(&uStack_c0,ppppppiVar14,ppppppiVar10);
      uStack_b4 = *puVar5;
      uStack_b0 = puVar5[1];
      uStack_ac = puVar5[2];
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      uVar22 = uStack_ac;
      if (-1 < (int)(uStack_b4 << 0x1f)) {
        uVar22 = (int)&uStack_b4 + 1;
      }
      FUN_0c227104(iVar4,uVar22);
      if ((int)(uStack_b4 << 0x1f) < 0) {
        FUN_0c688864(uStack_ac,uStack_b4 & 0xfffffffe);
      }
      if ((int)(uStack_c0 << 0x1f) < 0) {
        FUN_0c688864(iStack_b8,uStack_c0 & 0xfffffffe);
      }
      if ((int)auStack_9c << 0x1f < 0) {
        FUN_0c688864(ppppppiStack_94,(uint)auStack_9c & 0xfffffffe);
      }
      if ((int)(int ******)uStack_a8 << 0x1f < 0) {
        FUN_0c688864(ppppppiStack_a0,(uint)(int ******)uStack_a8 & 0xfffffffe);
      }
      pppppppiVar21 = (int *******)unaff_r5[1];
      if ((int *******)unaff_r5[1] == (int *******)0x0) {
        do {
          pppppppiVar21 = (int *******)unaff_r5[2];
          bVar24 = unaff_r5 == (int *******)*pppppppiVar21;
          unaff_r5 = pppppppiVar21;
          if (bVar24) break;
          unaff_r5 = (int *******)pppppppiVar21[2];
        } while (pppppppiVar21 != (int *******)*unaff_r5);
      }
      else {
        do {
          unaff_r5 = pppppppiVar21;
          pppppppiVar21 = (int *******)*unaff_r5;
        } while (pppppppiVar21 != (int *******)0x0);
      }
      uVar25 = uStack_a8;
    } while ((int ********)unaff_r5 != &pppppppiStack_c8);
  }
  if (in_stack_00000004[5] != 0) {
    FUN_0c226de4(unaff_r4[10]);
  }
  FUN_0c226dfc(unaff_r4[10],unaff_r4[6]);
  FUN_0c227128(unaff_r4[10],unaff_r4);
  iVar4 = unaff_r4[10];
  uVar11 = *(undefined4 *)(uStack_e0 * 4 + 0x200e7ebc);
  uVar25 = FUN_0c85a838();
  FUN_0c85a820(iVar4,uVar11,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  FUN_0c226fc4(*puVar17,unaff_r4[10],&UNK_0c872949);
  piVar18 = unaff_r4 + 8;
  unaff_r4[8] = (int)piVar18;
  unaff_r4[9] = (int)piVar18;
  unaff_r4[8] = *(int *)(iStack_d8 + 8);
  unaff_r4[9] = iStack_d8 + 8;
  *(int **)(*(int *)(iStack_d8 + 8) + 4) = piVar18;
  *(int **)(iStack_d8 + 8) = piVar18;
  if (pppppppiStack_c8 == (int *******)0x0) {
    return;
  }
  FUN_0c7b2330();
  return;
}


