// FUN_0c1a183c @ 0xc1a183c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8
FUN_0c1a183c(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,undefined8 param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int unaff_r6;
  code *pcVar10;
  int iVar11;
  int unaff_r8;
  undefined4 unaff_r9;
  char in_NG;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined8 uVar12;
  undefined4 in_stack_00000014;
  
  iVar1 = *param_4;
  iVar4 = param_4[1];
  iVar7 = param_4[2];
  iVar8 = param_4[3];
  iVar11 = param_4[5];
  if (in_NG == '\0') {
LAB_0c1a1852:
    FUN_0c0b0204(iVar1,iVar4,param_3);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(int *)(iVar7 + 0x28) = param_3;
  if (0x2a < iVar4) {
    iVar1 = iVar1 + 0x70;
    param_3 = iVar7 << 5;
    iVar4 = *(int *)(iVar11 + iVar8);
    goto LAB_0c1a1852;
  }
  coprocessor_movefromRt(3,4,3,in_cr4,in_cr2);
  iVar8 = iVar8 + -0x6e;
  pcVar10 = (code *)(unaff_r6 + 0x16d);
  if (-1 < (int)pcVar10) {
    *(short *)(param_3 + 0x16) = (short)iVar4;
    *(short *)(iVar11 + iVar4) = (short)iVar11;
    *(code **)(iVar4 + iVar8) = pcVar10;
    *(int *)(*(ushort *)(*(int *)(iVar4 + 8) + 0x3c) + 0x4c) = iVar4;
    if (0xc < (int)pcVar10) {
      software_bkpt(0xfa);
      (*pcVar10)(0xe002af00,iVar4,param_3,in_stack_00000014);
      return param_5;
    }
    if (iRam20102f0c == 0) {
      iVar4 = 0xcca8;
      piVar2 = (int *)0x20102f10;
      piVar9 = (int *)0x2ccdfe10;
      do {
        iVar1 = 0xcca8;
        piVar6 = (int *)0x2ccdf490;
        do {
          if (iVar4 == iVar1) {
            *piVar2 = iVar4;
            piVar2 = piVar2 + 1;
            break;
          }
          piVar6 = piVar6 + 4;
          iVar1 = *piVar6;
        } while (iVar1 != 0);
        piVar9 = piVar9 + 1;
        iVar4 = *piVar9;
      } while ((iVar4 != 0) && (piVar2 < (int *)0x2010316c));
      *piVar2 = 0;
      iRam20102f0c = 1;
    }
    return CONCAT44(iVar4,0x20102f10);
  }
  if (*(short *)(iVar7 + iVar8) == 0) {
    *(undefined4 *)(unaff_r8 + 0xcc) = 0x10;
    *(undefined4 *)(unaff_r8 + 0xd0) = 0xffff;
    *(undefined2 *)(unaff_r8 + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(unaff_r8 + 0xcc) = 0x10;
    *(undefined4 *)(unaff_r8 + 0xd0) = 0xffff;
    *(undefined2 *)(unaff_r8 + 0xc4) = 0;
  }
  uVar3 = 0x20;
  *(undefined4 *)(unaff_r8 + 0xd4) = 0x20;
  *(undefined2 *)(unaff_r8 + 0xc6) = 1;
  if (iVar8 == 0) {
    if (0xfffffff < uRam200c8568) {
      FUN_0c130d20(6,0x2cb284ac);
      uVar3 = extraout_r1;
    }
  }
  else {
    *(undefined4 *)(unaff_r8 + 0xe58) = 0;
    *(undefined4 *)(unaff_r8 + 0xe5c) = 0;
    *(undefined4 *)(unaff_r8 + 0xdac) = 0xffffffff;
    *(undefined4 *)(unaff_r8 + 0xe60) = 0;
    *(undefined4 *)(unaff_r8 + 0xe68) = 0;
    *(undefined4 *)(unaff_r8 + 0xd84) = 0;
    *(undefined4 *)(unaff_r8 + 0xdb0) = 0;
    *(undefined4 *)(unaff_r8 + 0xdd8) = 0;
    *(undefined4 *)(unaff_r8 + 0xdd0) = 0;
    *(undefined4 *)(unaff_r8 + 0xdd4) = 0;
    *(int *)(unaff_r8 + 0xe2c) = unaff_r8 + 0xe2c;
    *(int *)(unaff_r8 + 0xe30) = unaff_r8 + 0xe2c;
    *(undefined4 *)(unaff_r8 + 0xe74) = 0;
    *(undefined4 *)(unaff_r8 + 0xe78) = 0;
    *(undefined4 *)(unaff_r8 + 0xe7c) = 0;
    *(undefined4 *)(unaff_r8 + 0xe80) = 0;
    *(undefined4 *)(unaff_r8 + 0xe50) = 0;
    *(undefined4 *)(unaff_r8 + 0x14c) = 0;
    *(undefined4 *)(unaff_r8 + 0xd7c) = 1;
    *(undefined4 *)(unaff_r8 + 0xd80) = 0;
    *(undefined4 *)(unaff_r8 + 0xe20) = 0;
    *(undefined4 *)(unaff_r8 + 0xe24) = 0;
    FUN_0c115cd0();
    *(undefined4 *)(unaff_r8 + 0xd74) = 0;
    iVar1 = FUN_0c114f20();
    *(undefined4 *)(unaff_r8 + 0xe90) = 0;
    if (iVar1 < 0) {
LAB_0c11c06a:
      if (*(int *)(unaff_r8 + 0x34) != 0) {
        *(undefined4 *)(unaff_r8 + 0x60) = 1;
      }
      uVar5 = 1;
    }
    else {
      iVar1 = get_softbus_features(*(int *)(unaff_r8 + 0xc) << 2);
      *(int *)(unaff_r8 + 0xd74) = iVar1;
      if (iVar1 == 0) goto LAB_0c11c06a;
      if (*(int *)(unaff_r8 + 0x34) != 0) {
        *(undefined4 *)(unaff_r8 + 0x60) = 1;
      }
      iVar1 = FUN_0c115f20();
      uVar5 = (uint)(iVar1 == 0);
    }
    *(undefined4 *)(unaff_r8 + 0x160) = 0;
    *(undefined4 *)(unaff_r8 + 0x164) = 0;
    iVar7 = unaff_r8 + 0x16c;
    *(uint *)(iVar11 + 4) = uVar5;
    FUN_0c1146d0();
    iVar4 = *(int *)(iVar11 + 4);
    iVar1 = iVar7;
    do {
      *(undefined4 *)(iVar1 + 8) = 0;
      *(int *)iVar1 = iVar1;
      *(int *)(iVar1 + 4) = iVar1;
      iVar1 = iVar1 + 0xc;
    } while (unaff_r8 + 0xd6c != iVar1);
    uVar3 = extraout_r1_00;
    if (iVar4 == 0) {
      uVar12 = FUN_0c11702c();
      uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) {
        if (*(int *)(unaff_r8 + 0x34) == 0) {
LAB_0c11c260:
          iVar1 = FUN_0c11ed44();
joined_r0x0c11c268:
          if (iVar1 == 0) {
LAB_0c11c2fe:
            FUN_0c11bc78();
            uVar3 = extraout_r1_04;
            goto LAB_0c11c0a6;
          }
        }
        else {
          if (*(int *)(unaff_r8 + 0x78) == 0) {
            uVar12 = xaF();
            uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
            if ((int)uVar12 == 0) goto LAB_0c11c0a6;
            if (*(int *)(unaff_r8 + 0x34) == 0) goto LAB_0c11c260;
          }
          iVar1 = FUN_0c11fcf0();
          if (iVar1 == 0) {
            mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0x13c));
            *(undefined4 *)(unaff_r8 + 0x13c) = 0;
            *(byte *)(unaff_r8 + 0x144) = *(byte *)(unaff_r8 + 0x144) & 0xfe;
            mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0x140));
            *(byte *)(unaff_r8 + 0x144) = *(byte *)(unaff_r8 + 0x144) & 0xfd;
            *(undefined4 *)(unaff_r8 + 0x140) = 0;
            FUN_0c114648();
            *(undefined4 *)(unaff_r8 + 0x160) = 0;
            *(undefined4 *)(unaff_r8 + 0x164) = 0;
            *(undefined4 *)(unaff_r8 + 0x14c) = 0;
            *(undefined4 *)(unaff_r8 + 0x150) = 0xffffffff;
            *(undefined4 *)(unaff_r8 + 0xd70) = 0;
            *(undefined4 *)(unaff_r8 + 0x154) = 0xffffffff;
            *(undefined4 *)(unaff_r8 + 0xdd0) = 0;
            *(undefined4 *)(unaff_r8 + 0xdd4) = 0;
            *(undefined4 *)(unaff_r8 + 0xdd8) = 0;
            iVar1 = FUN_0c115f20();
            *(undefined4 *)(unaff_r8 + 0x160) = 0;
            *(undefined4 *)(unaff_r8 + 0x164) = 0;
            FUN_0c1146d0();
            do {
              *(undefined4 *)(iVar7 + 8) = 0;
              *(int *)iVar7 = iVar7;
              *(int *)(iVar7 + 4) = iVar7;
              iVar7 = iVar7 + 0xc;
            } while (unaff_r8 + 0xd6c != iVar7);
            if ((iVar1 != 0) && (iVar1 = FUN_0c11702c(), iVar1 != 0)) {
              iVar1 = FUN_0c120324();
              goto joined_r0x0c11c268;
            }
            goto LAB_0c11c2fe;
          }
          FUN_0c116514(*(undefined4 *)(unaff_r8 + 0xda4));
          if ((uRam200c8568 & 0x808000) != 0) {
            FUN_0c130d20(6,0x2cb284cc);
          }
        }
        FUN_0c11bc78();
        *(undefined4 *)(unaff_r8 + 0xe3c) = 0;
        *(undefined4 *)(unaff_r8 + 0xe40) = 0;
        *(undefined4 *)(unaff_r8 + 0xe44) = 0;
        *(undefined4 *)(unaff_r8 + 0xe54) = 0;
        *(undefined4 *)(unaff_r8 + 0xe6c) = 0;
        *(undefined4 *)(unaff_r8 + 0xe70) = 0;
        lBA();
        FUN_0c11e1b0();
        uVar3 = extraout_r1_02;
        if ((*(int *)(unaff_r8 + 0xec) == 0) && (*(int *)(unaff_r8 + 0x118) != 0)) {
          FUN_0c11f814();
          uVar3 = extraout_r1_06;
        }
        if ((int)(uRam200c8568 << 0x17) < 0) {
          FUN_0c130d20(6,0x2cb28524);
          uVar3 = extraout_r1_03;
        }
        goto LAB_0c11bf02;
      }
    }
LAB_0c11c0a6:
    if ((int)(uRam200c8568 << 0x17) < 0) {
      FUN_0c130d20(6,0x2cb284f4);
      uVar3 = extraout_r1_05;
    }
    if (*(int *)(unaff_r8 + 0xe4) != 0) {
      mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0x13c));
      *(undefined4 *)(unaff_r8 + 0x13c) = 0;
      *(byte *)(unaff_r8 + 0x144) = *(byte *)(unaff_r8 + 0x144) & 0xfe;
      mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0x140));
      *(byte *)(unaff_r8 + 0x144) = *(byte *)(unaff_r8 + 0x144) & 0xfd;
      *(undefined4 *)(unaff_r8 + 0x140) = 0;
      FUN_0c114648();
      *(undefined4 *)(unaff_r8 + 0x160) = 0;
      *(undefined4 *)(unaff_r8 + 0x164) = 0;
      FUN_0c11cf18();
      FUN_0c114fb0();
      mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0xd74));
      iVar1 = unaff_r8;
      do {
        mock_device_basic_info(*(undefined4 *)(iVar1 + 0xddc));
        iVar4 = iVar1 + 8;
        *(undefined4 *)(iVar1 + 0xddc) = 0;
        iVar1 = iVar4;
      } while (unaff_r8 + 0x30 != iVar4);
      mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0x110));
      *(undefined4 *)(unaff_r8 + 0x110) = 0;
      mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0x128));
      *(undefined4 *)(unaff_r8 + 0x128) = 0;
      *(undefined4 *)(unaff_r8 + 0xbc) = 0;
      *(undefined4 *)(unaff_r8 + 0xe4) = 0;
      FUN_0c11ca78();
      uVar3 = extraout_r1_01;
    }
  }
  unaff_r9 = 0;
LAB_0c11bf02:
  return CONCAT44(uVar3,unaff_r9);
}


