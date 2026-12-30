// FUN_0c83411c @ 0xc83411c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_0c83411c(uint *******param_1,uint *******param_2,uint *******param_3)

{
  byte *pbVar1;
  int iVar2;
  uint *******pppppppuVar3;
  undefined4 uVar4;
  uint ******ppppppuVar5;
  uint ******ppppppuVar6;
  int iVar7;
  uint *******pppppppuVar8;
  uint *******pppppppuVar9;
  uint extraout_r1;
  uint *******extraout_r1_00;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  uint *******pppppppuVar13;
  uint uVar14;
  uint uVar15;
  uint *******pppppppuVar16;
  uint *******pppppppuVar17;
  uint ******ppppppuVar18;
  uint ******ppppppuVar19;
  uint ******ppppppuVar20;
  uint *******unaff_r11;
  uint *******pppppppuVar21;
  uint ******ppppppuVar22;
  uint *******pppppppuStack_104;
  uint *******pppppppuStack_100;
  uint *******pppppppuStack_fc;
  uint *******pppppppuStack_f8;
  uint *******pppppppuStack_f4;
  uint *******pppppppuStack_ec;
  uint *******pppppppuStack_e8;
  int iStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  undefined4 uStack_d4;
  uint *******pppppppuStack_d0;
  byte *pbStack_cc;
  uint *******apppppppuStack_c8 [6];
  uint *******pppppppuStack_b0;
  uint *******pppppppuStack_ac;
  uint *******pppppppuStack_a8;
  undefined4 uStack_a4;
  uint *******pppppppuStack_a0;
  uint *******pppppppuStack_9c;
  uint *******pppppppuStack_98;
  uint *******pppppppuStack_94;
  int iStack_90;
  uint *******pppppppuStack_8c;
  uint *******pppppppuStack_88;
  undefined4 uStack_84;
  byte bStack_80;
  uint *******pppppppuStack_7c;
  uint *******pppppppuStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char cStack_60;
  int iStack_5c;
  
  pbVar1 = (byte *)FUN_0c13083c(param_2,0x2ccb7f5c);
  iVar2 = func_0x0c4c85b0(param_2);
  if (pbVar1 != (byte *)(iVar2 + -5 + (int)param_2)) {
    return;
  }
  FUN_0c852060(apppppppuStack_c8,0);
  FUN_0c8521fc(apppppppuStack_c8);
  pppppppuVar3 = (uint *******)FUN_0c851c38(apppppppuStack_c8,param_2);
  if (pppppppuVar3 != (uint *******)0x0) {
    uVar4 = FUN_0c21e1b4();
    FUN_0c85475c(3,0x2cca2400,0x2cb81714,0x265,0x2cb81714,param_2,pppppppuVar3,uVar4);
LAB_0c83436e:
    FUN_0c852078(apppppppuStack_c8);
    return;
  }
  FUN_0c852124(apppppppuStack_c8,0);
  uStack_84 = 0x400;
  pppppppuVar9 = (uint *******)&pppppppuStack_b0;
  iStack_90 = 0;
  pppppppuStack_8c = (uint *******)0x0;
  bStack_80 = 0;
  pppppppuStack_b0 = pppppppuVar3;
  pppppppuStack_ac = pppppppuVar3;
  pppppppuStack_a8 = pppppppuVar3;
  uStack_a4 = pppppppuVar3;
  pppppppuStack_a0 = pppppppuVar3;
  pppppppuStack_9c = pppppppuVar3;
  pppppppuStack_98 = pppppppuVar3;
  pppppppuStack_94 = pppppppuVar3;
  pppppppuStack_88 = pppppppuVar3;
  pppppppuStack_7c = pppppppuVar3;
  pppppppuStack_a0 = (uint *******)FUN_0c689664(0x14);
  if (pppppppuStack_a0 != (uint *******)0x0) {
    ((int *)pppppppuStack_a0)[2] = 0;
    ((int *)pppppppuStack_a0)[3] = 0;
    *pppppppuStack_a0 = (uint ******)0x0;
    ((int *)pppppppuStack_a0)[4] = 0;
    ((int *)pppppppuStack_a0)[1] = 0x10000;
  }
  pppppppuStack_78 = pppppppuStack_98;
  pppppppuVar17 = (uint *******)&pppppppuStack_f8;
  uStack_64 = 0x100;
  iStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  pppppppuStack_d0 = apppppppuStack_c8[0];
  cStack_60 = '\0';
  iStack_5c = 0;
  pppppppuVar3 = apppppppuStack_c8[0];
  do {
    pppppppuVar8 = pppppppuVar3;
    uVar15 = *(byte *)pppppppuVar8 - 9 & 0xff;
    if (0x17 < uVar15) break;
    pppppppuVar3 = (uint *******)((int)pppppppuVar8 + 1);
  } while ((int)((0x800013U >> uVar15) << 0x1f) < 0);
  pppppppuStack_f4 = apppppppuStack_c8[0];
  uVar15 = (uint)*(byte *)pppppppuVar8;
  pppppppuVar3 = apppppppuStack_c8[0];
  pppppppuStack_f8 = pppppppuVar8;
  uStack_d4 = pppppppuVar8;
  pppppppuStack_9c = pppppppuStack_a0;
  if (uVar15 == 0) goto LAB_0c834524;
  FUN_0c797140(&pppppppuStack_78,pppppppuVar17,pppppppuVar9);
  if (cStack_60 == '\0') {
    pppppppuStack_d0 = pppppppuStack_f4;
    pppppppuVar3 = pppppppuStack_f8;
    do {
      pppppppuStack_f8 = pppppppuVar3;
      uVar15 = *(byte *)pppppppuStack_f8 - 9 & 0xff;
      if (0x17 < uVar15) break;
      pppppppuVar3 = (uint *******)((int)pppppppuStack_f8 + 1);
    } while ((int)((0x800013U >> uVar15) << 0x1f) < 0);
    bStack_80 = *(byte *)pppppppuStack_f8;
    pppppppuVar3 = pppppppuStack_f8;
    uStack_d4 = pppppppuStack_f8;
    if (bStack_80 == 0) {
      pppppppuStack_7c = (uint *******)iStack_5c;
      uStack_6c = uStack_70;
      if ((int)pppppppuStack_8c - iStack_90 == 0x10) {
        pppppppuVar8 = pppppppuStack_8c + -4;
        bStack_80 = '\0';
        pppppppuVar3 = pppppppuVar8;
        if (pppppppuVar8 == pppppppuVar9) goto LAB_0c83456e;
        pppppppuStack_b0 = (uint *******)*pppppppuVar8;
        pppppppuStack_ac = (uint *******)pppppppuStack_8c[-3];
        pppppppuStack_a8 = (uint *******)pppppppuStack_8c[-2];
        uStack_a4 = (uint *******)pppppppuStack_8c[-1];
        ((byte *)((int)pppppppuStack_8c + -2))[0] = 0;
        ((byte *)((int)pppppppuStack_8c + -2))[1] = 0;
        pppppppuStack_8c = pppppppuVar8;
        goto LAB_0c8342bc;
      }
      pppppppuVar3 = pppppppuStack_8c;
      FUN_0c124180(0x2cc8eadc,0x872,0);
    }
    cStack_60 = '\x02';
    iStack_5c = (int)pppppppuVar3 - (int)pppppppuStack_f4;
    bStack_80 = '\x02';
    uStack_6c = uStack_70;
  }
  else {
    bStack_80 = cStack_60;
    uStack_6c = uStack_70;
  }
LAB_0c8342bc:
  pppppppuStack_7c = (uint *******)iStack_5c;
  aod_alarm_cb(iStack_90);
  pppppppuStack_88 = (uint *******)0x0;
  iStack_90 = 0;
  pppppppuStack_8c = (uint *******)0x0;
  aod_alarm_cb(uStack_70);
  if (iStack_74 != 0) {
    FUN_0c688864(iStack_74,1);
  }
  if (bStack_80 != '\0') {
    FUN_0c85475c(3,0x2cca1f04,0x2cb81714,0x26c,param_2);
    goto LAB_0c83430c;
  }
  if (uStack_a4._2_2_ != 3) {
    FUN_0c85475c(3,0x2cca2434,0x2cb81714,0x270,apppppppuStack_c8[0]);
    goto LAB_0c83430c;
  }
  FUN_0c858638(&pppppppuStack_ec,*param_1,0x2e);
  uStack_e0 = 0;
  uStack_dc = uStack_e0;
  uStack_d8 = uStack_e0;
  if (pppppppuStack_ec != pppppppuStack_e8) {
    pppppppuVar3 = (uint *******)((int)pppppppuStack_ec + 1);
    pppppppuStack_104 = pppppppuStack_e8;
    pppppppuStack_100 = param_3;
    pppppppuStack_fc = param_2;
LAB_0c8343ac:
    param_2 = pppppppuVar3;
    if ((int)((uint)*(byte *)((int)pppppppuVar3 + -1) << 0x1f) < 0) {
      param_2 = *(uint ********)((int)pppppppuVar3 + 7);
    }
    pppppppuVar8 = (uint *******)(uint)*(byte *)param_2;
    pppppppuVar13 = pppppppuVar8;
    pppppppuVar17 = param_2;
    if (pppppppuVar8 != (uint *******)0x0) {
      do {
        pppppppuVar17 = (uint *******)((int)pppppppuVar17 + 1);
      } while (*(byte *)pppppppuVar17 != 0);
      pppppppuVar13 = (uint *******)((int)pppppppuVar17 - (int)param_2);
    }
    while (uStack_a4._2_2_ == 3) {
      pppppppuVar17 = pppppppuStack_a8 + (int)pppppppuStack_b0 * 8;
      param_3 = pppppppuStack_a8;
      pppppppuVar21 = pppppppuStack_a8;
      if (pppppppuVar17 == pppppppuStack_a8) goto LAB_0c834416;
      while ((int)((uint)*(ushort *)((int)pppppppuVar21 + 0xe) << 0x15) < 0) {
        pppppppuVar16 = pppppppuVar3;
        if ((int)((uint)*(ushort *)((int)pppppppuVar21 + 0xe) << 0x13) < 0) {
          unaff_r11 = pppppppuVar21;
          if ((uint *******)(0xd - (uint)*(byte *)((int)pppppppuVar21 + 0xd)) == pppppppuVar13) {
LAB_0c8344c6:
            if ((param_2 == unaff_r11) ||
               (iVar2 = FUN_0c130b48(param_2), pppppppuVar3 = pppppppuVar16, iVar2 == 0)) {
              if (pppppppuVar17 != pppppppuVar21) {
                param_1 = param_2;
                if (pppppppuVar8 != (uint *******)0x0) {
                  do {
                    param_1 = (uint *******)((int)param_1 + 1);
                  } while (*(byte *)param_1 != 0);
                }
                param_1 = (uint *******)((int)param_1 - (int)param_2);
                do {
                  pppppppuVar3 = (uint *******)((uint)*(ushort *)((int)param_3 + 0xe) << 0x15);
                  if (-1 < (int)pppppppuVar3) goto LAB_0c83457e;
                  if ((int)((uint)*(ushort *)((int)param_3 + 0xe) << 0x13) < 0) {
                    pppppppuVar8 = (uint *******)(0xd - (uint)*(byte *)((int)param_3 + 0xd));
                    pppppppuVar3 = param_3;
                    if (param_1 == pppppppuVar8) {
LAB_0c8347ac:
                      if ((param_2 == pppppppuVar3) ||
                         (iVar2 = FUN_0c130b48(param_2,pppppppuVar3,param_1), iVar2 == 0))
                      goto LAB_0c8347be;
                    }
                  }
                  else {
                    pppppppuVar8 = (uint *******)*param_3;
                    if (param_1 == pppppppuVar8) {
                      pppppppuVar3 = (uint *******)param_3[2];
                      goto LAB_0c8347ac;
                    }
                  }
                  param_3 = param_3 + 8;
                  if (pppppppuVar17 == param_3) goto LAB_0c834518;
                } while( true );
              }
              goto LAB_0c834416;
            }
          }
        }
        else if ((uint *******)*pppppppuVar21 == pppppppuVar13) {
          unaff_r11 = (uint *******)pppppppuVar21[2];
          goto LAB_0c8344c6;
        }
        pppppppuVar21 = pppppppuVar21 + 8;
        if (pppppppuVar17 == pppppppuVar21) goto LAB_0c834416;
      }
LAB_0c83457e:
      FUN_0c124180(0x2cc8eadc,0x7ca,0);
      pppppppuVar8 = extraout_r1_00;
      pppppppuVar13 = extraout_r1_00;
    }
    FUN_0c124180(0x2cc8eadc,0x483,0);
    param_2 = pppppppuStack_fc;
    param_3 = pppppppuStack_100;
  }
LAB_0c83459e:
  if (((uint)uStack_a4 & 0x4000000) == 0) {
    FUN_0c124180(0x2cc8eadc,0x692);
    goto LAB_0c83483c;
  }
  if (-1 < (int)(((uint)uStack_a4 >> 0x10) << 0x13)) {
    pppppppuVar9 = pppppppuStack_a8;
  }
  FUN_0c15d974(&uStack_e0,pppppppuVar9);
  pppppppuStack_fc = param_2;
  pppppppuStack_100 = param_3;
LAB_0c834416:
  uVar15 = func_0x0c4c85b0(pppppppuStack_fc);
  pppppppuVar9 = (uint *******)((int)pppppppuStack_fc + uVar15);
  pppppppuVar3 = pppppppuVar9;
  do {
    if (pppppppuStack_fc == pppppppuVar3) goto LAB_0c834452;
    pppppppuVar3 = (uint *******)((int)pppppppuVar3 + -1);
  } while (*(byte *)pppppppuVar3 != 0x2f);
  iVar2 = (int)pppppppuVar3 - (int)pppppppuStack_fc;
  if (iVar2 == -1) goto LAB_0c834452;
LAB_0c8345c4:
  uVar10 = iVar2 + 1;
  uVar14 = (uVar15 - 6) - iVar2;
  if (uVar15 < uVar10) goto LAB_0c83485c;
  if (uVar15 - uVar10 <= uVar14) {
    uVar14 = uVar15 - uVar10;
  }
  FUN_0c15cef4(&uStack_d4,(byte *)(uVar10 + (int)pppppppuStack_fc),uVar14);
  if ((int)uStack_d4 << 0x1f < 0) {
    pbVar11 = (byte *)((int)pppppppuStack_d0 + (int)pbStack_cc);
    pbVar1 = pbStack_cc;
    if (pbStack_cc != pbVar11) goto LAB_0c8345f8;
  }
  else {
    pbVar1 = (byte *)((int)&uStack_d4 + 1);
    pbVar11 = pbVar1 + ((byte)uStack_d4 >> 1);
    if ((byte)uStack_d4 >> 1 != 0) {
LAB_0c8345f8:
      pbVar1 = pbVar1 + -1;
      do {
        pbVar1 = pbVar1 + 1;
        if (*pbVar1 == 0x2d) {
          *pbVar1 = 0x5f;
        }
      } while (pbVar11 + -1 != pbVar1);
      pbVar1 = pbStack_cc;
      if (-1 < (int)uStack_d4 << 0x1f) {
        pbVar1 = (byte *)((int)&uStack_d4 + 1);
      }
    }
  }
  FUN_0c12a8bc(&pppppppuStack_78,0xf,0x2cb417c4,pbVar1);
  uVar15 = uStack_d8;
  if (-1 < (int)(uStack_e0 << 0x1f)) {
    uVar15 = (int)&uStack_e0 + 1;
  }
  FUN_0c12a8bc(&uStack_68,0x3f,0x2cb417c4,uVar15);
  ppppppuVar5 = pppppppuStack_100[1];
  if (ppppppuVar5 < pppppppuStack_100[2]) {
    if (ppppppuVar5 != (uint ******)0x0) {
      func_0x0c4c8db0(ppppppuVar5,&pppppppuStack_78,0x50);
    }
    pppppppuStack_100[1] = ppppppuVar5 + 0x14;
  }
  else {
    iVar2 = (int)ppppppuVar5 - (int)*pppppppuStack_100;
    uVar15 = (iVar2 >> 4) * -0x33333333 + 1;
    if (0x3333333 < uVar15) {
LAB_0c83485c:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar14 = (int)pppppppuStack_100[2] - (int)*pppppppuStack_100;
    iVar12 = (int)uVar14 >> 4;
    if (uVar14 < 0x7fffff81) {
      uVar14 = iVar12 * -0x66666666;
      if (((uint)(iVar12 * -0x66666666) < uVar15) || (uVar15 = uVar14, uVar14 != 0))
      goto LAB_0c83481e;
      iVar12 = 0;
      iVar7 = 0;
    }
    else {
      uVar15 = 0x3333333;
LAB_0c83481e:
      iVar12 = uVar15 * 0x50;
      iVar7 = FUN_0c689664(iVar12);
    }
    ppppppuVar5 = (uint ******)(iVar7 + iVar2);
    if (ppppppuVar5 != (uint ******)0x0) {
      func_0x0c4c8db0(ppppppuVar5,&pppppppuStack_78,0x50);
    }
    ppppppuVar19 = *pppppppuStack_100;
    ppppppuVar20 = pppppppuStack_100[1];
    ppppppuVar22 = ppppppuVar5 + 0x14;
    ppppppuVar6 = ppppppuVar5;
    ppppppuVar18 = ppppppuVar20;
    if (ppppppuVar20 != ppppppuVar19) {
      do {
        ppppppuVar18 = ppppppuVar18 + -0x14;
        ppppppuVar6 = (uint ******)func_0x0c4c8db0(ppppppuVar6 + -0x14,ppppppuVar18,0x50);
      } while (ppppppuVar19 != ppppppuVar18);
      ppppppuVar5 = ppppppuVar5 +
                    (((uint)((int)ppppppuVar20 + (-0x50 - (int)ppppppuVar19)) >> 4) * 0xccccccd &
                    0xfffffff) * -0x14 + -0x14;
    }
    ppppppuVar6 = pppppppuStack_100[2];
    *pppppppuStack_100 = ppppppuVar5;
    pppppppuStack_100[1] = ppppppuVar22;
    pppppppuStack_100[2] = (uint ******)(iVar12 + iVar7);
    if (ppppppuVar19 != (uint ******)0x0) {
      FUN_0c688864(ppppppuVar19,(int)ppppppuVar6 - (int)ppppppuVar19);
    }
  }
  if ((int)uStack_d4 << 0x1f < 0) {
    FUN_0c688864(pbStack_cc,(uint)uStack_d4 & 0xfffffffe);
  }
  if ((int)(uStack_e0 << 0x1f) < 0) {
    FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
  }
  pppppppuVar9 = pppppppuStack_ec;
  pppppppuVar3 = pppppppuStack_e8;
  if (pppppppuStack_ec != (uint *******)0x0) {
    while (pppppppuVar17 = pppppppuVar3, pppppppuVar9 != pppppppuVar3) {
      while (pppppppuVar3 = pppppppuVar17 + -3, (int)((uint)*(byte *)pppppppuVar3 << 0x1f) < 0) {
        FUN_0c688864(pppppppuVar17[-1],(uint)*pppppppuVar3 & 0xfffffffe);
        pppppppuVar17 = pppppppuVar3;
        if (pppppppuVar9 == pppppppuVar3) goto LAB_0c834688;
      }
    }
LAB_0c834688:
    pppppppuStack_e8 = pppppppuVar9;
    FUN_0c688864(pppppppuStack_ec,iStack_e4 - (int)pppppppuStack_ec);
  }
  pppppppuVar3 = pppppppuStack_9c;
  if (pppppppuStack_9c == (uint *******)0x0) goto LAB_0c83433e;
  iVar2 = (int)*pppppppuStack_9c;
  while (iVar2 != 0) {
    if (pppppppuVar3[2] == (uint ******)iVar2) goto LAB_0c834328;
    iVar2 = *(int *)(iVar2 + 8);
    aod_alarm_cb();
    *pppppppuVar3 = (uint ******)iVar2;
  }
LAB_0c83432c:
  if (((int *)pppppppuVar3)[4] != 0) {
    FUN_0c688864(((int *)pppppppuVar3)[4],1);
  }
  FUN_0c688864(pppppppuVar3,0x14);
LAB_0c83433e:
  aod_alarm_cb(iStack_90);
  if (pppppppuStack_94 != (uint *******)0x0) {
    FUN_0c688864(pppppppuStack_94,1);
  }
  goto LAB_0c83436e;
LAB_0c8347be:
  if (pppppppuVar17 != param_3) {
    unaff_r11 = pppppppuVar16;
    pppppppuVar3 = pppppppuStack_8c;
    if (pppppppuVar9 != param_3 + 4) {
      pppppppuStack_b0 = (uint *******)param_3[4];
      pppppppuStack_ac = (uint *******)param_3[5];
      pppppppuStack_a8 = (uint *******)param_3[6];
      uStack_a4 = (uint *******)param_3[7];
      pppppppuVar3 = pppppppuVar16 + 3;
      ((byte *)((int)param_3 + 0x1e))[0] = 0;
      ((byte *)((int)param_3 + 0x1e))[1] = 0;
      param_2 = pppppppuStack_fc;
      param_3 = pppppppuStack_100;
      if (pppppppuStack_104 != (uint *******)((int)pppppppuVar16 + 0xb)) goto LAB_0c8343ac;
      goto LAB_0c83459e;
    }
LAB_0c83456e:
    pppppppuStack_8c = pppppppuVar3;
    pppppppuVar13 = (uint *******)0x0;
    FUN_0c124180(0x2cc8eadc,0x2f5);
    pppppppuVar16 = pppppppuVar8;
    pppppppuVar8 = param_3;
    param_3 = param_1;
    pppppppuVar21 = unaff_r11;
    goto LAB_0c8344c6;
  }
LAB_0c834518:
  pppppppuVar3 = (uint *******)0x0;
  pppppppuVar8 = (uint *******)0xc834525;
  FUN_0c124180(0x2cc8eadc,0x41e);
  uVar15 = extraout_r1;
LAB_0c834524:
  iStack_5c = (int)pppppppuVar8 - (int)pppppppuVar3;
  cStack_60 = '\x01';
  bStack_80 = '\x01';
  uStack_6c = uVar15;
  goto LAB_0c8342bc;
  while (pppppppuVar9 = (uint *******)((int)pppppppuVar9 + -1), *(byte *)pppppppuVar9 != 0x5c) {
LAB_0c834452:
    if (pppppppuStack_fc == pppppppuVar9) goto LAB_0c834456;
  }
  iVar2 = (int)pppppppuVar9 - (int)pppppppuStack_fc;
  if (iVar2 != -1) goto LAB_0c8345c4;
LAB_0c834456:
  FUN_0c85475c(2,0x2cca2460,0x2cb81714,0x28a,0x2cb81714,pppppppuStack_fc);
  if ((int)(uStack_e0 << 0x1f) < 0) {
    FUN_0c82d974(&uStack_e0);
  }
  param_2 = pppppppuStack_ec;
  if (pppppppuStack_ec != (uint *******)0x0) {
    while (param_2 != pppppppuStack_e8) {
      pppppppuStack_e8 = pppppppuStack_e8 + -3;
      if ((int)((uint)*(byte *)pppppppuStack_e8 << 0x1f) < 0) {
        FUN_0c82d974(pppppppuStack_e8);
      }
    }
LAB_0c83483c:
    pppppppuStack_e8 = param_2;
    FUN_0c688864(pppppppuStack_ec,iStack_e4 - (int)pppppppuStack_ec);
  }
LAB_0c83430c:
  pppppppuVar3 = pppppppuStack_9c;
  if (pppppppuStack_9c != (uint *******)0x0) {
    iVar2 = (int)*pppppppuStack_9c;
    while (iVar2 != 0) {
      if ((uint ******)iVar2 == pppppppuVar3[2]) goto LAB_0c834328;
      iVar2 = *(int *)(iVar2 + 8);
      aod_alarm_cb();
      *pppppppuVar3 = (uint ******)iVar2;
    }
    goto LAB_0c83432c;
  }
  goto LAB_0c83433e;
LAB_0c834328:
  *(undefined4 *)(iVar2 + 4) = 0;
  goto LAB_0c83432c;
}


