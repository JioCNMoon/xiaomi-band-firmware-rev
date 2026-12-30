// FUN_0c7f387c @ 0xc7f387c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c7f387c(int param_1,uint param_2,byte *param_3,undefined4 param_4)

{
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint extraout_r1;
  uint uVar7;
  uint extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  char *pcVar8;
  uint extraout_r1_04;
  int iVar9;
  int *piVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  undefined8 uVar15;
  byte *pbStack_a8;
  undefined4 uStack_a4;
  uint uStack_9c;
  byte *pbStack_98;
  byte *pbStack_94;
  undefined4 uStack_90;
  uint uStack_8c;
  int iStack_88;
  byte *pbStack_84;
  byte *pbStack_80;
  undefined4 uStack_78;
  int iStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char cStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  int *piStack_50;
  undefined4 uStack_4c;
  int *piStack_48;
  int *piStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte bStack_28;
  int iStack_24;
  
  uVar13 = param_2 & 0xfff;
  uVar12 = (param_2 << 0x10) >> 0x1c;
  pbStack_a8 = param_3;
  uStack_a4 = param_4;
  uStack_9c = param_2;
  if (uVar13 != 0xd6) {
    if (uVar13 == 0xc1) {
      if (1 < uVar12 - 5) {
        if (uVar12 != 8) {
          return;
        }
        FUN_0c7f833c();
        piVar3 = (int *)FUN_0c7e3d34();
        if (piVar3 == (int *)0x0) {
          return;
        }
        uVar4 = FUN_0c7f833c(param_1);
        uVar15 = FUN_0c804a38(uVar4,8,pbStack_a8,uStack_a4);
        uVar4 = 1;
LAB_0c7f3904:
        (**(code **)(*piVar3 + 0x1c))
                  (piVar3,uVar13,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),param_1,uVar4,0);
        return;
      }
      piVar3 = &uStack_58;
      iStack_38 = 0;
      piStack_34 = (int *)0x0;
      piStack_48 = (int *)0x0;
      piStack_44 = (int *)0x0;
      uStack_40 = 0;
      iStack_3c = 0;
      uStack_30 = 0;
      uStack_2c = 0x400;
      uStack_58 = 0;
      bStack_28 = 0;
      iStack_24 = 0;
      uStack_54 = 0;
      piStack_50 = (int *)0x0;
      uStack_4c = 0;
      uStack_8c = 0;
      iStack_88 = 0;
      uStack_90 = 0;
      piStack_48 = (int *)FUN_0c689664(0x14);
      if (piStack_48 != (int *)0x0) {
        piStack_48[2] = 0;
        piStack_48[3] = 0;
        *piStack_48 = 0;
        piStack_48[4] = 0;
        piStack_48[1] = 0x10000;
      }
      iStack_74 = 0;
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0x100;
      cStack_60 = '\0';
      iStack_5c = 0;
      pbStack_80 = pbStack_a8;
      uStack_78 = uStack_40;
      pbVar11 = pbStack_a8;
      do {
        pbVar14 = pbVar11;
        uVar13 = *pbVar14 - 9 & 0xff;
        if (0x17 < uVar13) break;
        pbVar11 = pbVar14 + 1;
      } while ((int)((0x800013U >> uVar13) << 0x1f) < 0);
      pbStack_94 = pbStack_a8;
      uVar13 = (uint)*pbVar14;
      pbVar11 = pbStack_a8;
      pbStack_98 = pbVar14;
      pbStack_84 = pbVar14;
      piStack_44 = piStack_48;
      if (uVar13 == 0) goto LAB_0c7f3d56;
      FUN_0c797140(&uStack_78,&pbStack_98,piVar3);
      if (cStack_60 == '\0') {
        pbStack_80 = pbStack_94;
        pbVar11 = pbStack_98;
        do {
          pbStack_98 = pbVar11;
          uVar13 = *pbStack_98 - 9 & 0xff;
          if (0x17 < uVar13) break;
          pbVar11 = pbStack_98 + 1;
        } while ((int)((0x800013U >> uVar13) << 0x1f) < 0);
        bStack_28 = *pbStack_98;
        pbStack_84 = pbStack_98;
        if (bStack_28 == 0) {
          iStack_24 = iStack_5c;
          uStack_6c = uStack_70;
          if ((int)piStack_34 - iStack_38 == 0x10) {
            piVar10 = piStack_34 + -4;
            uVar4 = 0;
            if (piVar10 != piVar3) {
              uStack_58 = *piVar10;
              uStack_54 = piStack_34[-3];
              piStack_50 = (int *)piStack_34[-2];
              uStack_4c = piStack_34[-1];
              *(undefined2 *)((int)piStack_34 + -2) = 0;
              bStack_28 = '\0';
              piStack_34 = piVar10;
              goto LAB_0c7f3aaa;
            }
          }
          else {
            uVar4 = 0xc7f3d97;
            FUN_0c124180(0x2cc8eadc,0x872,0);
            piVar10 = piStack_34;
          }
          piStack_34 = piVar10;
          FUN_0c124180(0x2cc8eadc,0x2f5,uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        cStack_60 = '\x02';
        iStack_24 = (int)pbStack_98 - (int)pbStack_94;
        bStack_28 = '\x02';
        uStack_6c = uStack_70;
      }
      else {
        bStack_28 = cStack_60;
        iStack_24 = iStack_5c;
        uStack_6c = uStack_70;
      }
LAB_0c7f3aaa:
      while( true ) {
        iStack_5c = iStack_24;
        aod_alarm_cb(iStack_38);
        iStack_38 = 0;
        piStack_34 = (int *)0x0;
        uStack_30 = 0;
        aod_alarm_cb(uStack_70);
        if (iStack_74 != 0) {
          FUN_0c688864(iStack_74,1);
        }
        uVar13 = uStack_4c >> 0x10;
        if (uVar13 != 4) break;
        piVar3 = piStack_50;
        if (uStack_58 * -0x10 == 0) goto LAB_0c7f3adc;
        while( true ) {
          uVar1 = *(ushort *)((int)piVar3 + 0xe);
          pbVar11 = (byte *)(uVar1 & 0x400);
          if ((uVar1 & 0x400) == 0) break;
          piVar10 = piVar3;
          if (-1 < (int)((uint)uVar1 << 0x13)) {
            piVar10 = (int *)piVar3[2];
          }
          FUN_0c15dc40(&uStack_90,piVar10);
          FUN_0c15d6e0(&uStack_90,0x20);
          piVar3 = piVar3 + 4;
          if (uStack_4c._2_2_ != 4) {
            pbVar11 = (byte *)0x0;
            FUN_0c124180(0x2cc8eadc,0x5e5);
            break;
          }
          if (piVar3 == piStack_50 + uStack_58 * 4) goto LAB_0c7f3adc;
        }
        pbVar14 = (byte *)0xc7f3d57;
        FUN_0c124180(0x2cc8eadc,0x692);
        uVar13 = extraout_r1_04;
LAB_0c7f3d56:
        iStack_24 = (int)pbVar14 - (int)pbVar11;
        cStack_60 = '\x01';
        bStack_28 = '\x01';
        uStack_6c = uVar13;
      }
      if ((int)(uVar13 << 0x15) < 0) {
        if (-1 < (int)(uVar13 << 0x13)) {
          piVar3 = piStack_50;
        }
        FUN_0c15dc40(&uStack_90,piVar3);
        FUN_0c15d6e0(&uStack_90,0x20);
      }
LAB_0c7f3adc:
      uVar13 = uStack_8c;
      if ((uStack_90 & 1) == 0) {
        uVar13 = uStack_90 >> 1 & 0x7f;
        iVar9 = report_screen_on_count_power_event(uVar13 + 1);
        iVar5 = (int)&uStack_90 + 1;
      }
      else {
        iVar9 = report_screen_on_count_power_event(uStack_8c + 1);
        iVar5 = iStack_88;
      }
      func_0x0c4c8db0(iVar9,iVar5,uVar13);
      uVar7 = extraout_r1;
      if (uVar13 != 0) {
        pbVar11 = (byte *)(iVar9 + -1);
        do {
          pbVar11 = pbVar11 + 1;
          uVar7 = (uint)*pbVar11;
          if (uVar7 == 0x20) {
            *pbVar11 = 0;
          }
        } while ((byte *)((uVar13 - 1) + iVar9) != pbVar11);
      }
      iVar5 = *(int *)(param_1 + 0x74);
      *(undefined1 *)(iVar9 + uVar13) = 0;
      if (iVar5 != 0) {
        aod_alarm_cb();
        uVar7 = extraout_r1_00;
      }
      *(int *)(param_1 + 0x74) = iVar9;
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x1000;
      FUN_0c7ff124(uVar12,uVar7,pbStack_a8,uStack_a4);
      piVar3 = piStack_44;
      if (piStack_44 != (int *)0x0) {
        iVar5 = *piStack_44;
        while (iVar5 != 0) {
          if (iVar5 == piVar3[2]) {
            *(undefined4 *)(iVar5 + 4) = 0;
            break;
          }
          iVar5 = *(int *)(iVar5 + 8);
          aod_alarm_cb();
          *piVar3 = iVar5;
        }
        if (piVar3[4] != 0) {
          FUN_0c688864(piVar3[4],1);
        }
        FUN_0c688864(piVar3,0x14);
      }
      aod_alarm_cb(iStack_38);
      if (iStack_3c != 0) {
        FUN_0c688864(iStack_3c,1);
      }
      if (-1 < (int)(uStack_90 << 0x1f)) {
        return;
      }
      FUN_0c688864(iStack_88,uStack_90 & 0xfffffffe);
      return;
    }
    if (uVar13 != 0x10b) {
      FUN_0c7f2728(param_1,&uStack_9c,&pbStack_a8);
      uVar12 = uStack_9c;
      uVar15 = FUN_0c7f27ac(param_1,uStack_9c,&pbStack_a8);
      if ((int)uVar15 != 0) {
        return;
      }
      iVar5 = check_update(uVar12,(int)((ulonglong)uVar15 >> 0x20),pbStack_a8,uStack_a4);
      *(undefined4 *)(iVar5 + 0x10) = 0;
      if (*(int *)(param_1 + 0x6c) == 0) {
        iVar9 = *(int *)(param_1 + 0x70);
        if (iVar9 == 0) {
          *(int *)(param_1 + 0x6c) = iVar5;
          goto LAB_0c7f3960;
        }
      }
      else {
        iVar9 = *(int *)(param_1 + 0x70);
        if (iVar9 == 0) goto LAB_0c7f3960;
      }
      *(int *)(iVar9 + 0x10) = iVar5;
LAB_0c7f3960:
      *(int *)(param_1 + 0x70) = iVar5;
      FUN_0c85a86c(param_1);
      return;
    }
    if (1 < uVar12 - 5) {
      if (uVar12 != 8) {
        return;
      }
      FUN_0c7f833c();
      piVar3 = (int *)FUN_0c7e3d34();
      if (piVar3 == (int *)0x0) {
        return;
      }
      uVar4 = FUN_0c7f833c(param_1);
      uVar15 = FUN_0c804a38(uVar4,8,pbStack_a8,uStack_a4);
      uVar4 = 2;
      goto LAB_0c7f3904;
    }
    FUN_0c7f2b9c(param_1,param_3);
    uVar4 = extraout_r1_01;
    goto LAB_0c7f3ba2;
  }
  if (1 < uVar12 - 5) {
    return;
  }
  uVar13 = func_0x0c4c85b0(param_3);
  if (uVar13 < 0xb) {
    uStack_58 = CONCAT31(uStack_58._1_3_,(char)(uVar13 << 1));
    iVar5 = (int)&uStack_58 + 1;
    if (uVar13 != 0) goto LAB_0c7f3caa;
  }
  else {
    uVar7 = uVar13 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar7);
    uStack_58 = uVar7 | 1;
    uStack_54 = uVar13;
    piStack_50 = (int *)iVar5;
LAB_0c7f3caa:
    func_0x0c4c7d80(iVar5,param_3,uVar13);
  }
  bVar2 = *(byte *)(param_1 + 0x48);
  *(undefined1 *)(iVar5 + uVar13) = 0;
  if ((bVar2 & 1) == 0) {
    uVar13 = (uint)(bVar2 >> 1);
    if ((int)(uStack_58 << 0x1f) < 0) goto LAB_0c7f3c74;
    if (uVar13 != (byte)uStack_58 >> 1) goto LAB_0c7f3bfe;
    piVar3 = (int *)((int)&uStack_58 + 1);
LAB_0c7f3c40:
    if (uVar13 != 0) {
      pcVar6 = (char *)(param_1 + 0x48);
      pcVar8 = (char *)((int)piVar3 + -1);
      do {
        pcVar6 = pcVar6 + 1;
        pcVar8 = pcVar8 + 1;
        if (*pcVar6 != *pcVar8) goto LAB_0c7f3bfe;
      } while (param_1 + (uVar13 - (int)pcVar6) + 0x48 != 0);
    }
  }
  else {
    uVar13 = *(uint *)(param_1 + 0x4c);
    if ((int)(uStack_58 << 0x1f) < 0) {
LAB_0c7f3c74:
      if (uVar13 == uStack_54) {
        piVar3 = piStack_50;
        if ((bVar2 & 1) == 0) goto LAB_0c7f3c40;
        uVar4 = *(undefined4 *)(param_1 + 0x50);
        goto LAB_0c7f3bf8;
      }
    }
    else if (uVar13 == (byte)uStack_58 >> 1) {
      uVar4 = *(undefined4 *)(param_1 + 0x50);
      piVar3 = (int *)((int)&uStack_58 + 1);
LAB_0c7f3bf8:
      iVar5 = FUN_0c130b48(uVar4,piVar3);
      if (iVar5 == 0) goto LAB_0c7f3c06;
    }
LAB_0c7f3bfe:
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 0x1000;
  }
LAB_0c7f3c06:
  FUN_0c15daf8(param_1 + 0x48,&uStack_58);
  uVar4 = extraout_r1_02;
  if ((int)(uStack_58 << 0x1f) < 0) {
    FUN_0c688864(piStack_50,uStack_58 & 0xfffffffe);
    uVar4 = extraout_r1_03;
  }
LAB_0c7f3ba2:
  FUN_0c7ff124(uVar12,uVar4,pbStack_a8,uStack_a4);
  return;
}


