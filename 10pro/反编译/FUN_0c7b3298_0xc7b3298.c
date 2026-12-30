// FUN_0c7b3298 @ 0xc7b3298  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c7b3298(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  int *****pppppiVar2;
  int *****pppppiVar3;
  int *****pppppiVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  int ******ppppppiVar10;
  int iVar11;
  int *******pppppppiVar12;
  int *******pppppppiVar13;
  int ******ppppppiVar14;
  uint uVar15;
  int *******pppppppiVar16;
  char *pcVar17;
  int ******ppppppiVar18;
  int *******pppppppiVar19;
  int ******ppppppiVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  int *******pppppppiVar24;
  undefined4 *unaff_r4;
  int *piVar25;
  int *piVar26;
  uint uVar27;
  int *******pppppppiVar28;
  byte *pbVar29;
  undefined4 *puVar30;
  undefined4 unaff_r11;
  char cVar31;
  bool bVar32;
  int *piVar33;
  undefined8 uVar34;
  uint uStack_100;
  int iStack_fc;
  int iStack_f8;
  undefined4 uStack_f4;
  int *******pppppppiStack_ec;
  int *******pppppppiStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  int *******pppppppiStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  undefined8 uStack_c8;
  int ******ppppppiStack_c0;
  undefined1 auStack_bc [4];
  int ******ppppppiStack_b8;
  int ******ppppppiStack_b4;
  int ******ppppppiStack_ac;
  int ******ppppppiStack_a8;
  int ******ppppppiStack_a4;
  int *piStack_44;
  int *******pppppppiStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  int *piStack_34;
  int *piStack_30;
  int iStack_20;
  
  iStack_20 = param_4;
  piVar6 = (int *)FUN_0c689664(0x10);
  iVar9 = iRam2cc8ce60;
  iVar21 = iRam2cc8ce5c;
  iVar11 = iRam2cc8ce58;
  piVar25 = (int *)param_1[1];
  *(undefined1 *)(piVar6 + 3) = 0;
  *piVar6 = iVar11;
  piVar6[1] = iVar21;
  piVar6[2] = iVar9;
LAB_0c7b32c2:
  if (piVar25 != (int *)0x0) {
    do {
      pbVar29 = (byte *)(piVar25 + 4);
      if ((int)((uint)*(byte *)(piVar25 + 4) << 0x1f) < 0) {
        uVar27 = piVar25[5];
        iVar11 = piVar25[6];
      }
      else {
        uVar27 = (uint)(*(byte *)(piVar25 + 4) >> 1);
        iVar11 = (int)piVar25 + 0x11;
      }
      uVar15 = uVar27;
      if (0xb < uVar27) {
        uVar15 = 0xc;
      }
      iVar11 = FUN_0c130b48(piVar6,iVar11,uVar15);
      if (iVar11 == 0) {
        if (0xc < uVar27) goto LAB_0c7b34ea;
      }
      else if (iVar11 < 0) goto LAB_0c7b34ea;
      if ((int)((uint)*pbVar29 << 0x1f) < 0) {
        uVar27 = piVar25[5];
        iVar11 = piVar25[6];
      }
      else {
        uVar27 = (uint)(*pbVar29 >> 1);
        iVar11 = (int)piVar25 + 0x11;
      }
      uVar15 = uVar27;
      if (0xb < uVar27) {
        uVar15 = 0xc;
      }
      iVar11 = FUN_0c130b48(iVar11,piVar6,uVar15);
      if (iVar11 == 0) {
        if (0xb < uVar27) {
LAB_0c7b331a:
          FUN_0c688864(piVar6,0x10);
          piVar6 = (int *)FUN_0c689664(0x10);
          iVar9 = iRam2cc8ce60;
          iVar21 = iRam2cc8ce5c;
          iVar11 = iRam2cc8ce58;
          pppppppiVar28 = (int *******)0x0;
          piVar25 = (int *)param_1[1];
          piVar33 = (int *)0x2cc8ce64;
          *(undefined1 *)(piVar6 + 3) = 0;
          *piVar6 = iVar11;
          piVar6[1] = iVar21;
          piVar6[2] = iVar9;
          if (piVar25 == (int *)0x0) goto LAB_0c7b3542;
          piVar26 = param_1 + 1;
          goto LAB_0c7b334e;
        }
      }
      else if (-1 < iVar11) goto LAB_0c7b331a;
      piVar25 = (int *)piVar25[1];
      if (piVar25 == (int *)0x0) break;
    } while( true );
  }
  FUN_0c688864(piVar6,0x10);
  piVar25 = (int *)FUN_0c689664(0x10);
  pppppiVar4 = pppppiRam2cb430a0;
  pppppiVar3 = pppppiRam2cb4309c;
  pppppiVar2 = pppppiRam2cb43098;
  piVar6 = (int *)param_1[1];
  *(undefined1 *)(piVar25 + 3) = 0;
  *piVar25 = (int)pppppiVar2;
  piVar25[1] = (int)pppppiVar3;
  piVar25[2] = (int)pppppiVar4;
  do {
    while( true ) {
      if (piVar6 == (int *)0x0) {
        FUN_0c688864(piVar25,0x10);
        return 0;
      }
      pbVar29 = (byte *)(piVar6 + 4);
      if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
        uVar27 = piVar6[5];
        iVar11 = piVar6[6];
      }
      else {
        uVar27 = (uint)(*(byte *)(piVar6 + 4) >> 1);
        iVar11 = (int)piVar6 + 0x11;
      }
      uVar15 = uVar27;
      if (0xb < uVar27) {
        uVar15 = 0xc;
      }
      iVar11 = FUN_0c130b48(piVar25,iVar11,uVar15);
      if (iVar11 != 0) break;
      if (uVar27 < 0xd) goto LAB_0c7b3430;
LAB_0c7b3524:
      piVar6 = (int *)*piVar6;
    }
    if (iVar11 < 0) goto LAB_0c7b3524;
LAB_0c7b3430:
    if ((int)((uint)*pbVar29 << 0x1f) < 0) {
      uVar27 = piVar6[5];
      iVar11 = piVar6[6];
    }
    else {
      uVar27 = (uint)(*pbVar29 >> 1);
      iVar11 = (int)piVar6 + 0x11;
    }
    uVar15 = uVar27;
    if (0xb < uVar27) {
      uVar15 = 0xc;
    }
    iVar11 = FUN_0c130b48(iVar11,piVar25,uVar15);
    if (iVar11 == 0) {
      if (uVar27 < 0xc) goto LAB_0c7b350e;
LAB_0c7b3454:
      FUN_0c688864(piVar25,0x10);
      piVar6 = (int *)FUN_0c689664(0x10);
      pppppiVar4 = pppppiRam2cb430a0;
      pppppiVar3 = pppppiRam2cb4309c;
      pppppiVar2 = pppppiRam2cb43098;
      pppppppiVar28 = (int *******)0x0;
      piVar25 = (int *)param_1[1];
      piVar33 = (int *)0x2cb430a4;
      *(undefined1 *)(piVar6 + 3) = 0;
      *piVar6 = (int)pppppiVar2;
      piVar6[1] = (int)pppppiVar3;
      piVar6[2] = (int)pppppiVar4;
      if (piVar25 == (int *)0x0) goto LAB_0c7b3542;
      piVar26 = param_1 + 1;
      goto LAB_0c7b3486;
    }
    if (-1 < iVar11) goto LAB_0c7b3454;
LAB_0c7b350e:
    piVar6 = (int *)piVar6[1];
  } while( true );
LAB_0c7b34ea:
  piVar25 = (int *)*piVar25;
  goto LAB_0c7b32c2;
LAB_0c7b3486:
  param_1 = piVar26;
  piVar26 = piVar25;
  pbVar29 = (byte *)(piVar26 + 4);
  if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
    pppppppiVar28 = (int *******)piVar26[5];
    iVar11 = piVar26[6];
  }
  else {
    pppppppiVar28 = (int *******)(uint)(*(byte *)(piVar26 + 4) >> 1);
    iVar11 = (int)piVar26 + 0x11;
  }
  pppppppiVar16 = pppppppiVar28;
  if ((int *******)0xb < pppppppiVar28) {
    pppppppiVar16 = (int *******)0xc;
  }
  iVar11 = FUN_0c130b48(piVar6,iVar11,pppppppiVar16,piVar33);
  if (iVar11 == 0) {
    if (pppppppiVar28 < (int *******)0xd) {
LAB_0c7b34b0:
      if ((int)((uint)*pbVar29 << 0x1f) < 0) {
        pppppppiVar28 = (int *******)piVar26[5];
        iVar11 = piVar26[6];
      }
      else {
        pppppppiVar28 = (int *******)(uint)(*pbVar29 >> 1);
        iVar11 = (int)piVar26 + 0x11;
      }
      pppppppiVar16 = pppppppiVar28;
      if ((int *******)0xb < pppppppiVar28) {
        pppppppiVar16 = (int *******)0xc;
      }
      iVar11 = FUN_0c130b48(iVar11,piVar6,pppppppiVar16);
      if (iVar11 == 0) {
        if (pppppppiVar28 < (int *******)0xc) goto LAB_0c7b352a;
      }
      else if (iVar11 < 0) {
LAB_0c7b352a:
        piVar33 = (int *)piVar26[1];
        if (piVar33 == (int *)0x0) goto LAB_0c7b3542;
        piVar25 = piVar33;
        piVar26 = piVar26 + 1;
        goto LAB_0c7b3486;
      }
      iVar11 = *param_1;
      if (iVar11 != 0) {
        bVar1 = *(byte *)(iVar11 + 0x1c);
        goto joined_r0x0c7b33b2;
      }
      goto LAB_0c7b3542;
    }
  }
  else if (-1 < iVar11) goto LAB_0c7b34b0;
  piVar33 = (int *)*piVar26;
  piVar25 = piVar33;
  if (piVar33 == (int *)0x0) goto LAB_0c7b3542;
  goto LAB_0c7b3486;
LAB_0c7b334e:
  do {
    param_1 = piVar26;
    piVar26 = piVar25;
    pbVar29 = (byte *)(piVar26 + 4);
    if ((int)((uint)*(byte *)(piVar26 + 4) << 0x1f) < 0) {
      pppppppiVar28 = (int *******)piVar26[5];
      iVar11 = piVar26[6];
    }
    else {
      pppppppiVar28 = (int *******)(uint)(*(byte *)(piVar26 + 4) >> 1);
      iVar11 = (int)piVar26 + 0x11;
    }
    pppppppiVar16 = pppppppiVar28;
    if ((int *******)0xb < pppppppiVar28) {
      pppppppiVar16 = (int *******)0xc;
    }
    iVar11 = FUN_0c130b48(piVar6,iVar11,pppppppiVar16,piVar33);
    if (iVar11 == 0) {
      if (pppppppiVar28 < (int *******)0xd) goto LAB_0c7b337c;
    }
    else if (-1 < iVar11) {
LAB_0c7b337c:
      if ((int)((uint)*pbVar29 << 0x1f) < 0) {
        pppppppiVar28 = (int *******)piVar26[5];
        iVar11 = piVar26[6];
      }
      else {
        pppppppiVar28 = (int *******)(uint)(*pbVar29 >> 1);
        iVar11 = (int)piVar26 + 0x11;
      }
      pppppppiVar16 = pppppppiVar28;
      if ((int *******)0xb < pppppppiVar28) {
        pppppppiVar16 = (int *******)0xc;
      }
      iVar11 = FUN_0c130b48(iVar11,piVar6,pppppppiVar16);
      if (iVar11 == 0) {
        if ((int *******)0xb < pppppppiVar28) {
LAB_0c7b33a4:
          iVar11 = *param_1;
          if (iVar11 != 0) {
            bVar1 = *(byte *)(iVar11 + 0x1c);
joined_r0x0c7b33b2:
            if ((int)((uint)bVar1 << 0x1f) < 0) {
              iVar11 = *(int *)(iVar11 + 0x24);
            }
            else {
              iVar11 = iVar11 + 0x1d;
            }
            uVar7 = germandbls(iVar11);
            FUN_0c688864(piVar6,0x10);
            return uVar7;
          }
          break;
        }
      }
      else if (-1 < iVar11) goto LAB_0c7b33a4;
      piVar33 = (int *)piVar26[1];
      if (piVar33 == (int *)0x0) break;
      piVar25 = piVar33;
      piVar26 = piVar26 + 1;
      goto LAB_0c7b334e;
    }
    piVar33 = (int *)*piVar26;
    piVar25 = piVar33;
  } while (piVar33 != (int *)0x0);
LAB_0c7b3542:
  iVar11 = heapcheck();
  piVar33 = *(int **)(pbVar29 + 4);
  puVar30 = *(undefined4 **)(pbVar29 + 8);
  piVar25 = (int *)(iVar11 + 0x98);
  piStack_44 = piVar33;
  pppppppiStack_40 = pppppppiVar28;
  puStack_3c = puVar30;
  piStack_38 = &iStack_20;
  piStack_34 = piVar6;
  piStack_30 = param_1;
  iVar11 = app_weather_get_local_icon();
  if (iVar11 == 0) {
    iVar11 = FUN_0c124180(0x2cc8ce68,0x274,0);
LAB_0c7b3b52:
    *(undefined1 *)(piVar33 + 7) = 3;
    piVar33[6] = 1;
    ppppppiVar20 = (int ******)FUN_0c1252e8(*unaff_r4);
    iVar21 = func_0x0c4c85b0();
    iVar9 = func_0x0c4c85b0(*unaff_r4);
    if (iVar21 == iVar9) {
      uStack_c8 = FUN_0c131664(iVar11);
      uVar7 = FUN_0c134990(&uStack_c8);
      FUN_0c130f94(&ppppppiStack_ac,100,0x2cc8d0c4,uVar7);
      ppppppiVar20 = (int ******)&ppppppiStack_ac;
    }
    iVar11 = FUN_0c30a5b8(unaff_r11,ppppppiVar20);
    if (iVar11 == 0) {
      iVar11 = gattc_miwear_connect_timeout_callback(unaff_r11,0x2cb4fde4,ppppppiVar20);
      if (iVar11 == 0) {
        FUN_0c7b21a8(3,0x2cc8d0e4,0x2cc8d0d4,0x202);
        uVar7 = 200;
        uVar22 = 0x2cc8d090;
        goto LAB_0c7b35ba;
      }
    }
    FUN_0c15d974(piVar6,iVar11);
    aod_alarm_cb(iVar11);
    iVar21 = piVar33[1];
  }
  else {
    pppppppiStack_ec = (int *******)&pppppppiStack_e8;
    pppppppiStack_e8 = (int *******)0x0;
    iStack_e4 = 0;
    iStack_f8 = gattc_mtu_change_callback(piVar25);
    puVar30 = (undefined4 *)FUN_0c689664(0x18);
    if (puVar30 == (undefined4 *)0x0) {
      uVar7 = 200;
      uVar22 = 0x2cc8d048;
      goto LAB_0c7b35ba;
    }
    *puVar30 = 0;
    puVar30[1] = 0;
    iVar21 = unaff_r4[5];
    puVar30[4] = 0;
    puVar30[5] = 0;
    if (iVar21 < 1) {
      iVar21 = 20000;
    }
    puVar30[2] = 0;
    puVar30[3] = 0;
    unaff_r4[5] = iVar21;
    uVar34 = FUN_0c31112c(*unaff_r4);
    iStack_fc = (int)uVar34;
    if (iStack_fc == 0) {
      uVar7 = 0xca;
      uVar22 = 0x2cc8d060;
      goto LAB_0c7b35ba;
    }
    pcVar17 = (char *)unaff_r4[3];
    if ((pcVar17 == (char *)0x0) || (*pcVar17 == '\0')) {
      uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),1);
    }
    else {
      uVar34 = FUN_0c30a948(0x200e7ebc,9,pcVar17,1);
    }
    uVar7 = (undefined4)((ulonglong)uVar34 >> 0x20);
    uStack_100 = (uint)uVar34;
    puVar23 = (undefined4 *)unaff_r4[2];
    if (puVar23 != (undefined4 *)0x0) {
      uVar34 = FUN_0c7a0f64(iVar11,uVar7,*puVar23,puVar23[1]);
      uVar7 = (undefined4)((ulonglong)uVar34 >> 0x20);
      if (-1 < (int)uVar34) {
        uVar34 = FUN_0c30a884(iVar11,unaff_r4[2],&pppppppiStack_ec);
        uVar7 = (undefined4)((ulonglong)uVar34 >> 0x20);
        if ((int)uVar34 == 0) {
          uVar7 = 0xca;
          uVar22 = 0x2cc8d080;
          goto LAB_0c7b35ba;
        }
      }
    }
    puVar23 = (undefined4 *)unaff_r4[1];
    if (((puVar23 == (undefined4 *)0x0) ||
        (iVar21 = FUN_0c7a0f64(iVar11,uVar7,*puVar23,puVar23[1]), iVar21 < 0)) ||
       ((uStack_100 & 0xfd) == 1)) {
      ppppppiVar20 = (int ******)FUN_0c689664(0x10);
      ppppppiStack_ac = (int ******)0x11;
      ppppppiStack_a8 = (int ******)0xc;
      *(undefined1 *)(ppppppiVar20 + 3) = 0;
      pppppiVar3 = pppppiRam2cb430a0;
      pppppiVar2 = pppppiRam2cb4309c;
      *ppppppiVar20 = pppppiRam2cb43098;
      ppppppiVar20[1] = pppppiVar2;
      ppppppiVar20[2] = pppppiVar3;
      ppppppiStack_a4 = ppppppiVar20;
      if (pppppppiStack_e8 == (int *******)0x0) {
        pppppppiVar24 = (int *******)&pppppppiStack_e8;
        pppppppiVar16 = pppppppiVar24;
      }
      else {
        pppppppiVar28 = pppppppiStack_e8;
        pppppppiVar16 = (int *******)&pppppppiStack_e8;
LAB_0c7b36a8:
        do {
          pppppppiVar24 = pppppppiVar28;
          if ((int)((uint)*(byte *)(pppppppiVar24 + 4) << 0x1f) < 0) {
            ppppppiVar14 = pppppppiVar24[5];
            ppppppiVar10 = pppppppiVar24[6];
          }
          else {
            ppppppiVar14 = (int ******)(uint)(*(byte *)(pppppppiVar24 + 4) >> 1);
            ppppppiVar10 = (int ******)((int)pppppppiVar24 + 0x11);
          }
          ppppppiVar18 = ppppppiVar14;
          if ((int ******)0xb < ppppppiVar14) {
            ppppppiVar18 = (int ******)0xc;
          }
          iVar21 = FUN_0c130b48(ppppppiVar20,ppppppiVar10,ppppppiVar18);
          if (iVar21 == 0) {
            if (ppppppiVar14 < (int ******)0xd) goto LAB_0c7b36d6;
          }
          else if (-1 < iVar21) {
LAB_0c7b36d6:
            if ((int)((uint)*(byte *)(pppppppiVar24 + 4) << 0x1f) < 0) {
              pppppppiVar28 = (int *******)pppppppiVar24[5];
              ppppppiVar14 = pppppppiVar24[6];
            }
            else {
              pppppppiVar28 = (int *******)(uint)(*(byte *)(pppppppiVar24 + 4) >> 1);
              ppppppiVar14 = (int ******)((int)pppppppiVar24 + 0x11);
            }
            pppppppiVar19 = pppppppiVar28;
            if ((int *******)0xb < pppppppiVar28) {
              pppppppiVar19 = (int *******)0xc;
            }
            iVar21 = FUN_0c130b48(ppppppiVar14,ppppppiVar20,pppppppiVar19);
            if (iVar21 == 0) {
              if ((int *******)0xb < pppppppiVar28) {
LAB_0c7b36fe:
                if (*pppppppiVar16 != (int ******)0x0) {
                  FUN_0c15d974(*pppppppiVar16 + 7,0x2cc8d0a8);
                  uStack_f4 = 0x10;
                  goto LAB_0c7b3716;
                }
                break;
              }
            }
            else if (-1 < iVar21) goto LAB_0c7b36fe;
            if ((int *******)pppppppiVar24[1] == (int *******)0x0) {
              pppppppiVar16 = pppppppiVar24 + 1;
              break;
            }
            pppppppiVar28 = (int *******)pppppppiVar24[1];
            pppppppiVar16 = pppppppiVar24 + 1;
            goto LAB_0c7b36a8;
          }
          pppppppiVar28 = (int *******)*pppppppiVar24;
          pppppppiVar16 = pppppppiVar24;
        } while ((int *******)*pppppppiVar24 != (int *******)0x0);
      }
      pppppppiVar19 = (int *******)FUN_0c689664(0x28);
      if (pppppppiVar19 + 4 == (int *******)0x0) {
        uStack_f4 = 0x10;
      }
      else {
        ppppppiVar20 = (int ******)0x0;
        pppppppiVar19[4] = ppppppiStack_ac;
        pppppppiVar19[5] = ppppppiStack_a8;
        pppppppiVar19[6] = ppppppiStack_a4;
        pppppppiVar19[7] = (int ******)0x0;
        pppppppiVar19[8] = (int ******)0x0;
        pppppppiVar19[9] = (int ******)0x0;
        uStack_f4 = 0;
        iStack_fc = 0;
      }
      pppppppiVar19[2] = (int ******)pppppppiVar24;
      *pppppppiVar19 = (int ******)0x0;
      pppppppiVar19[1] = (int ******)0x0;
      *pppppppiVar16 = (int ******)pppppppiVar19;
      pppppppiVar24 = (int *******)*pppppppiStack_ec;
      pppppppiVar28 = pppppppiVar19;
      if (pppppppiVar24 != (int *******)0x0) {
        pppppppiVar28 = (int *******)*pppppppiVar16;
        pppppppiStack_ec = pppppppiVar24;
      }
      bVar32 = pppppppiVar28 == pppppppiStack_e8;
      if (bVar32) {
        pppppppiVar24 = (int *******)0x1;
      }
      uVar5 = SUB41(pppppppiVar24,0);
      if (!bVar32) {
        uVar5 = 0;
      }
      *(undefined1 *)(pppppppiVar28 + 3) = uVar5;
      pppppppiVar16 = pppppppiVar28;
      if (!bVar32) {
        do {
          pppppppiVar28 = pppppppiVar16;
          pppppppiVar24 = (int *******)pppppppiVar28[2];
          if (*(char *)(pppppppiVar24 + 3) != '\0') break;
          pppppppiVar16 = (int *******)pppppppiVar24[2];
          pppppppiVar12 = (int *******)*pppppppiVar16;
          if (pppppppiVar24 == pppppppiVar12) {
            pppppppiVar12 = (int *******)pppppppiVar16[1];
            if ((pppppppiVar12 == (int *******)0x0) || (*(char *)(pppppppiVar12 + 3) != '\0')) {
              if (pppppppiVar28 != (int *******)*pppppppiVar24) {
                pppppppiVar12 = (int *******)pppppppiVar24[1];
                ppppppiVar14 = *pppppppiVar12;
                pppppppiVar24[1] = ppppppiVar14;
                if (ppppppiVar14 != (int ******)0x0) {
                  ppppppiVar14[2] = (int *****)pppppppiVar24;
                  pppppppiVar16 = (int *******)pppppppiVar24[2];
                }
                pppppppiVar12[2] = (int ******)pppppppiVar16;
                pppppppiVar13 = (int *******)*pppppppiVar16;
                if (pppppppiVar24 == pppppppiVar13) {
                  *pppppppiVar16 = (int ******)pppppppiVar12;
                }
                if (pppppppiVar24 != pppppppiVar13) {
                  pppppppiVar16[1] = (int ******)pppppppiVar12;
                }
                *pppppppiVar12 = (int ******)pppppppiVar24;
                pppppppiVar24[2] = (int ******)pppppppiVar12;
                pppppppiVar16 = (int *******)pppppppiVar12[2];
                pppppppiVar24 = pppppppiVar12;
              }
              *(undefined1 *)(pppppppiVar24 + 3) = 1;
              ppppppiVar14 = *pppppppiVar16;
              *(undefined1 *)(pppppppiVar16 + 3) = 0;
              ppppppiVar10 = (int ******)ppppppiVar14[1];
              *pppppppiVar16 = ppppppiVar10;
              if (ppppppiVar10 != (int ******)0x0) {
                ppppppiVar10[2] = (int *****)pppppppiVar16;
              }
              ppppppiVar10 = pppppppiVar16[2];
              ppppppiVar14[2] = (int *****)ppppppiVar10;
              pppppppiVar24 = (int *******)*ppppppiVar10;
              if (pppppppiVar24 == pppppppiVar16) {
                *ppppppiVar10 = (int *****)ppppppiVar14;
              }
              if (pppppppiVar24 != pppppppiVar16) {
                ppppppiVar10[1] = (int *****)ppppppiVar14;
              }
              ppppppiVar14[1] = (int *****)pppppppiVar16;
              pppppppiVar16[2] = ppppppiVar14;
              break;
            }
          }
          else if ((pppppppiVar12 == (int *******)0x0) || (*(char *)(pppppppiVar12 + 3) != '\0')) {
            pppppppiVar12 = (int *******)*pppppppiVar24;
            if (pppppppiVar28 == pppppppiVar12) {
              ppppppiVar14 = pppppppiVar12[1];
              *pppppppiVar24 = ppppppiVar14;
              if (ppppppiVar14 != (int ******)0x0) {
                ppppppiVar14[2] = (int *****)pppppppiVar24;
                pppppppiVar16 = (int *******)pppppppiVar24[2];
              }
              pppppppiVar12[2] = (int ******)pppppppiVar16;
              pppppppiVar13 = (int *******)*pppppppiVar16;
              if (pppppppiVar24 == pppppppiVar13) {
                *pppppppiVar16 = (int ******)pppppppiVar12;
              }
              if (pppppppiVar24 != pppppppiVar13) {
                pppppppiVar16[1] = (int ******)pppppppiVar12;
              }
              pppppppiVar12[1] = (int ******)pppppppiVar24;
              pppppppiVar24[2] = (int ******)pppppppiVar12;
              pppppppiVar16 = (int *******)pppppppiVar12[2];
              pppppppiVar24 = pppppppiVar12;
            }
            *(undefined1 *)(pppppppiVar24 + 3) = 1;
            ppppppiVar14 = pppppppiVar16[1];
            *(undefined1 *)(pppppppiVar16 + 3) = 0;
            ppppppiVar10 = (int ******)*ppppppiVar14;
            pppppppiVar16[1] = ppppppiVar10;
            if (ppppppiVar10 != (int ******)0x0) {
              ppppppiVar10[2] = (int *****)pppppppiVar16;
            }
            ppppppiVar10 = pppppppiVar16[2];
            ppppppiVar14[2] = (int *****)ppppppiVar10;
            pppppppiVar24 = (int *******)*ppppppiVar10;
            if (pppppppiVar24 == pppppppiVar16) {
              *ppppppiVar10 = (int *****)ppppppiVar14;
            }
            if (pppppppiVar24 != pppppppiVar16) {
              ppppppiVar10[1] = (int *****)ppppppiVar14;
            }
            *ppppppiVar14 = (int *****)pppppppiVar16;
            pppppppiVar16[2] = ppppppiVar14;
            break;
          }
          *(undefined1 *)(pppppppiVar24 + 3) = 1;
          *(bool *)(pppppppiVar16 + 3) = pppppppiStack_e8 == pppppppiVar16;
          *(undefined1 *)(pppppppiVar12 + 3) = 1;
        } while (pppppppiStack_e8 != pppppppiVar16);
      }
      iStack_e4 = iStack_e4 + 1;
      FUN_0c15d974(pppppppiVar19 + 7,0x2cc8d0a8);
      if (iStack_fc != 0) {
LAB_0c7b3716:
        FUN_0c688864(ppppppiVar20,uStack_f4);
      }
    }
    else {
      uVar22 = unaff_r4[1];
      uVar7 = FUN_0c7b3298(&pppppppiStack_ec);
      iVar21 = FUN_0c7b31d8(iVar11,uVar22,uVar7,puVar30);
      if (iVar21 == 0) {
        uVar7 = 0xca;
        uVar22 = 0x2cb4ff44;
        goto LAB_0c7b35ba;
      }
    }
    unaff_r11 = *(undefined4 *)(iStack_f8 + 4);
    piVar33 = (int *)FUN_0c689664(0x34);
    cVar31 = piVar33 == (int *)0x0;
    if ((bool)cVar31) {
      FUN_0c124180(0x2cc8ce68,0x1e7);
      uVar34 = CONCAT44(uStack_c8._4_4_,(int ******)uStack_c8);
      pppppppiVar16 = (int *******)0x0;
LAB_0c7b3df0:
      uStack_c8 = uVar34;
      uVar34 = heapcheck();
      if (cVar31 == '\0') {
        uVar7 = FUN_0c130cf8(*(undefined4 *)((int)uVar34 * 4 + 0x2cda2db0),
                             (int)((ulonglong)uVar34 >> 0x20));
        return uVar7;
      }
      if ((int)uVar34 == 0) {
        FUN_0c7b3dfc(3,0x2cc8d154,piVar25,0xa3);
      }
      charger_chg_proc_algostop(pppppppiVar28,puVar30);
      uVar7 = FUN_0c7a1cc4(pppppppiVar16);
      return uVar7;
    }
    piVar6 = piVar33 + 3;
    piVar33[3] = 0;
    piVar33[4] = 0;
    piVar33[5] = 0;
    *piVar33 = iVar11;
    iVar21 = FUN_0c7a28d4(piVar25);
    piVar33[2] = iStack_20;
    piVar33[1] = iVar21;
    uVar7 = unaff_r4[4];
    iVar11 = func_0x0c4c9518(uVar7,0x2cc8cd5c);
    if (iVar11 == 0) {
      uVar5 = 4;
    }
    else {
      iVar11 = func_0x0c4c9518(uVar7,0x2cb85ac4);
      if (iVar11 == 0) goto LAB_0c7b3b52;
      iVar11 = func_0x0c4c9518(uVar7,0x2ccaf2b8);
      if (iVar11 == 0) {
        uVar5 = 2;
      }
      else {
        iVar11 = func_0x0c4c9518(uVar7,0x2cc940dc);
        uVar5 = iVar11 == 0;
      }
    }
    *(undefined1 *)(piVar33 + 7) = uVar5;
    piVar33[6] = 0;
  }
  piVar33[0xb] = (int)puVar30;
  piVar33[10] = 0;
  piVar33[0xc] = 0;
  puVar23 = (undefined4 *)gattc_mtu_change_callback(iVar21);
  iVar11 = FUN_0c226bc0(piVar33 + 10);
  if (iVar11 != 0) {
    uVar7 = 200;
    uVar22 = 0x2cc8d06c;
LAB_0c7b35ba:
    uVar7 = charger_fault_proc(piVar25,iStack_20,uVar7,uVar22);
    pppppppiVar28 = pppppppiStack_e8;
    if (pppppppiStack_e8 != (int *******)0x0) {
      if (*pppppppiStack_e8 != (int ******)0x0) {
        FUN_0c7b2330();
      }
      if (pppppppiVar28[1] != (int ******)0x0) {
        FUN_0c7b2330();
      }
      if ((int)((uint)*(byte *)(pppppppiVar28 + 7) << 0x1f) < 0) {
        FUN_0c688864(pppppppiVar28[9],(uint)pppppppiVar28[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(pppppppiVar28 + 4) << 0x1f) < 0) {
        FUN_0c688864(pppppppiVar28[6],(uint)pppppppiVar28[4] & 0xfffffffe);
      }
      uVar7 = FUN_0c688864(pppppppiVar28,0x28);
    }
    return uVar7;
  }
  uVar7 = FUN_0c30aa34(*unaff_r4);
  uVar22 = *unaff_r4;
  iVar11 = func_0x0c4c9518(uVar7,uVar22);
  if (iVar11 == 0) {
    iVar11 = FUN_0c30a9a4(uVar7);
  }
  else {
    iVar11 = FUN_0c1306b4(uVar22);
  }
  piVar33[0xc] = iVar11;
  aod_alarm_cb(uVar7);
  FUN_0c226cc8(piVar33[10],piVar33[0xc]);
  if (uStack_100 != 0) {
    FUN_0c226bec(piVar33[10],*(undefined4 *)(uStack_100 * 4 + 0x200e7ebc));
  }
  iVar11 = piVar33[0xb];
  if ((int)((uint)*(byte *)(iVar11 + 4) << 0x1f) < 0) {
    if (*(int *)(iVar11 + 8) != 0) {
      iVar21 = *(int *)(iVar11 + 0xc);
      goto LAB_0c7b3808;
    }
  }
  else if (*(byte *)(iVar11 + 4) >> 1 != 0) {
    iVar21 = iVar11 + 5;
    goto LAB_0c7b3808;
  }
  iVar21 = *(int *)(iVar11 + 0x10);
LAB_0c7b3808:
  FUN_0c2270d4(piVar33[10],iVar21,*(undefined4 *)(iVar11 + 0x14));
  if ((int ********)pppppppiStack_ec != &pppppppiStack_e8) {
    puVar30 = (undefined4 *)0x0;
    pppppppiVar28 = pppppppiStack_ec;
    uVar34 = uStack_c8;
    do {
      uStack_c8._4_4_ = (int ******)((ulonglong)uVar34 >> 0x20);
      pppppppiVar16 = pppppppiVar28 + 4;
      piVar25 = piVar33;
      if ((int)((uint)*(byte *)(pppppppiVar28 + 4) << 0x1f) < 0) {
        ppppppiVar20 = pppppppiVar28[5];
        ppppppiVar14 = pppppppiVar28[6];
        if (ppppppiVar20 < (int ******)0xb) {
          uStack_c8._0_4_ =
               (int ******)CONCAT31((int3)((ulonglong)uVar34 >> 8),(char)((int)ppppppiVar20 << 1));
          ppppppiVar10 = (int ******)((int)&uStack_c8 + 1);
        }
        else {
          cVar31 = ppppppiVar20 == (int ******)0xffffffef;
          if ((int ******)0xffffffef < ppppppiVar20) goto LAB_0c7b3df0;
          uStack_c8 = uVar34;
          ppppppiVar10 = (int ******)FUN_0c689664((uint)(ppppppiVar20 + 4) & 0xfffffff0);
          uStack_c8._0_4_ = (int ******)((uint)(ppppppiVar20 + 4) & 0xfffffff0 | 1);
          uStack_c8._4_4_ = ppppppiVar20;
          ppppppiStack_c0 = ppppppiVar10;
        }
        func_0x0c4c7d80(ppppppiVar10,ppppppiVar14);
        if ((int)((uint)*(byte *)(pppppppiVar28 + 7) << 0x1f) < 0) goto LAB_0c7b3c6a;
LAB_0c7b3846:
        auStack_bc = (undefined1  [4])pppppppiVar28[7];
        ppppppiStack_b8 = pppppppiVar28[8];
        ppppppiStack_b4 = pppppppiVar28[9];
      }
      else {
        uStack_c8._0_4_ = *pppppppiVar16;
        uStack_c8._4_4_ = pppppppiVar28[5];
        ppppppiStack_c0 = pppppppiVar28[6];
        if (-1 < (int)((uint)*(byte *)(pppppppiVar28 + 7) << 0x1f)) goto LAB_0c7b3846;
LAB_0c7b3c6a:
        uVar34 = CONCAT44(uStack_c8._4_4_,(int ******)uStack_c8);
        ppppppiVar20 = pppppppiVar28[8];
        ppppppiVar14 = pppppppiVar28[9];
        if (ppppppiVar20 < (int ******)0xb) {
          auStack_bc[0] = (char)((int)ppppppiVar20 << 1);
          ppppppiVar10 = (int ******)(auStack_bc + 1);
        }
        else {
          cVar31 = ppppppiVar20 == (int ******)0xffffffef;
          if ((int ******)0xffffffef < ppppppiVar20) goto LAB_0c7b3df0;
          ppppppiVar10 = (int ******)FUN_0c689664((uint)(ppppppiVar20 + 4) & 0xfffffff0);
          auStack_bc = (undefined1  [4])((uint)(ppppppiVar20 + 4) & 0xfffffff0 | 1);
          ppppppiStack_b8 = ppppppiVar20;
          ppppppiStack_b4 = ppppppiVar10;
        }
        func_0x0c4c7d80(ppppppiVar10,ppppppiVar14,(int)ppppppiVar20 + 1);
      }
      uVar34 = CONCAT44(uStack_c8._4_4_,(int ******)uStack_c8);
      iVar11 = piVar33[10];
      if (((uint)(int ******)uStack_c8 & 1) == 0) {
        ppppppiVar20 = (int ******)((uint)(int ******)uStack_c8 >> 1 & 0x7f);
        pppppppiVar16 = (int *******)((int)ppppppiVar20 + 2);
        if ((int *******)0xa < pppppppiVar16) goto LAB_0c7b3c16;
LAB_0c7b3876:
        uStack_e0 = ((uint)pppppppiVar16 & 0x7f) << 1;
        pppppppiStack_dc = (int *******)0x0;
        iStack_d8 = 0;
        ppppppiVar14 = (int ******)uStack_c8;
      }
      else {
        pppppppiVar16 = (int *******)((int)uStack_c8._4_4_ + 2);
        cVar31 = pppppppiVar16 == (int *******)0xffffffef;
        if ((int *******)0xffffffef < pppppppiVar16) goto LAB_0c7b3df0;
        ppppppiVar20 = uStack_c8._4_4_;
        if (pppppppiVar16 < (int *******)0xb) goto LAB_0c7b3876;
LAB_0c7b3c16:
        uVar27 = (int)ppppppiVar20 + 0x12U & 0xfffffff0;
        iStack_d8 = FUN_0c689664(uVar27);
        uStack_e0 = uVar27 | 1;
        ppppppiVar14 = (int ******)((uint)(int ******)uStack_c8 & 0xff);
        pppppppiStack_dc = pppppppiVar16;
      }
      iVar21 = iStack_d8;
      if (-1 < (int)(uStack_e0 << 0x1f)) {
        iVar21 = (int)&uStack_e0 + 1;
      }
      ppppppiVar10 = ppppppiStack_c0;
      if (((uint)ppppppiVar14 & 1) == 0) {
        ppppppiVar10 = (int ******)((int)&uStack_c8 + 1);
      }
      if (ppppppiVar20 != (int ******)0x0) {
        iVar21 = func_0x0c4c7d80(iVar21,ppppppiVar10);
      }
      *(undefined2 *)(iVar21 + (int)ppppppiVar20) = uRam2cb345fc;
      *(undefined1 *)(iVar21 + (int)pppppppiVar16) = 0;
      ppppppiVar20 = ppppppiStack_b4;
      ppppppiVar14 = ppppppiStack_b8;
      if (-1 < (int)auStack_bc << 0x1f) {
        ppppppiVar20 = (int ******)(auStack_bc + 1);
        ppppppiVar14 = (int ******)((uint)auStack_bc >> 1 & 0x7f);
      }
      puVar8 = (uint *)FUN_0c15d1c0(&uStack_e0,ppppppiVar20,ppppppiVar14);
      uStack_d4 = *puVar8;
      uStack_d0 = puVar8[1];
      uStack_cc = puVar8[2];
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = 0;
      uVar27 = uStack_cc;
      if (-1 < (int)(uStack_d4 << 0x1f)) {
        uVar27 = (int)&uStack_d4 + 1;
      }
      FUN_0c227104(iVar11,uVar27);
      if ((int)(uStack_d4 << 0x1f) < 0) {
        FUN_0c688864(uStack_cc,uStack_d4 & 0xfffffffe);
      }
      if ((int)(uStack_e0 << 0x1f) < 0) {
        FUN_0c688864(iStack_d8,uStack_e0 & 0xfffffffe);
      }
      if ((int)auStack_bc << 0x1f < 0) {
        FUN_0c688864(ppppppiStack_b4,(uint)auStack_bc & 0xfffffffe);
      }
      if ((int)(int ******)uStack_c8 << 0x1f < 0) {
        FUN_0c688864(ppppppiStack_c0,(uint)(int ******)uStack_c8 & 0xfffffffe);
      }
      pppppppiVar16 = (int *******)pppppppiVar28[1];
      if ((int *******)pppppppiVar28[1] == (int *******)0x0) {
        do {
          pppppppiVar16 = (int *******)pppppppiVar28[2];
          bVar32 = pppppppiVar28 == (int *******)*pppppppiVar16;
          pppppppiVar28 = pppppppiVar16;
          if (bVar32) break;
          pppppppiVar28 = (int *******)pppppppiVar16[2];
        } while (pppppppiVar16 != (int *******)*pppppppiVar28);
      }
      else {
        do {
          pppppppiVar28 = pppppppiVar16;
          pppppppiVar16 = (int *******)*pppppppiVar28;
        } while (pppppppiVar16 != (int *******)0x0);
      }
      uVar34 = uStack_c8;
    } while ((int ********)pppppppiVar28 != &pppppppiStack_e8);
  }
  if (unaff_r4[5] != 0) {
    FUN_0c226de4(piVar33[10]);
  }
  FUN_0c226dfc(piVar33[10],piVar33[6]);
  FUN_0c227128(piVar33[10],piVar33);
  iVar11 = piVar33[10];
  uVar7 = *(undefined4 *)(uStack_100 * 4 + 0x200e7ebc);
  uVar34 = FUN_0c85a838();
  FUN_0c85a820(iVar11,uVar7,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
  FUN_0c226fc4(*puVar23,piVar33[10],&UNK_0c872949);
  piVar6 = piVar33 + 8;
  piVar33[8] = (int)piVar6;
  piVar33[9] = (int)piVar6;
  piVar33[8] = *(int *)(iStack_f8 + 8);
  piVar33[9] = iStack_f8 + 8;
  *(int **)(*(int *)(iStack_f8 + 8) + 4) = piVar6;
  *(int **)(iStack_f8 + 8) = piVar6;
  if (pppppppiStack_e8 == (int *******)0x0) {
    return 0;
  }
  uVar7 = FUN_0c7b2330();
  return uVar7;
}


