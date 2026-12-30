// FUN_0c1a1880 @ 0xc1a1880  (thumb)

undefined8 FUN_0c1a1880(undefined4 param_1,int param_2,int param_3,int param_4,undefined8 param_5)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_r4;
  int *piVar8;
  int unaff_r6;
  code *pcVar9;
  int unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar10;
  undefined4 in_stack_00000014;
  
  pcVar9 = (code *)(unaff_r6 + 0xf1);
  if (-1 < (int)pcVar9) {
    *(short *)(param_3 + 0x16) = (short)param_2;
    *(short *)(unaff_r7 + param_2) = (short)unaff_r7;
    *(code **)(param_2 + unaff_r4) = pcVar9;
    *(int *)(*(ushort *)(*(int *)(param_2 + 8) + 0x3c) + 0x4c) = param_2;
    if (0xc < (int)pcVar9) {
      software_bkpt(0xfa);
      (*pcVar9)(0xe002af00,param_2,param_3,in_stack_00000014);
      return param_5;
    }
    if (iRam20102f0c == 0) {
      param_2 = 0xcca8;
      piVar1 = (int *)0x20102f10;
      piVar8 = (int *)0x2ccdfe10;
      do {
        iVar6 = 0xcca8;
        piVar5 = (int *)0x2ccdf490;
        do {
          if (param_2 == iVar6) {
            *piVar1 = param_2;
            piVar1 = piVar1 + 1;
            break;
          }
          piVar5 = piVar5 + 4;
          iVar6 = *piVar5;
        } while (iVar6 != 0);
        piVar8 = piVar8 + 1;
        param_2 = *piVar8;
      } while ((param_2 != 0) && (piVar1 < (int *)0x2010316c));
      *piVar1 = 0;
      iRam20102f0c = 1;
    }
    return CONCAT44(param_2,0x20102f10);
  }
  if (*(short *)(param_4 + unaff_r4) == 0) {
    *(undefined4 *)(unaff_r8 + 0xcc) = 0x10;
    *(undefined4 *)(unaff_r8 + 0xd0) = 0xffff;
    *(undefined2 *)(unaff_r8 + 0xc4) = 0;
  }
  else {
    *(undefined4 *)(unaff_r8 + 0xcc) = 0x10;
    *(undefined4 *)(unaff_r8 + 0xd0) = 0xffff;
    *(undefined2 *)(unaff_r8 + 0xc4) = 0;
  }
  uVar2 = 0x20;
  *(undefined4 *)(unaff_r8 + 0xd4) = 0x20;
  *(undefined2 *)(unaff_r8 + 0xc6) = 1;
  if (unaff_r4 == 0) {
    if (0xfffffff < uRam200c8568) {
      FUN_0c130d20(6,0x2cb284ac);
      uVar2 = extraout_r1;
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
    iVar6 = FUN_0c114f20();
    *(undefined4 *)(unaff_r8 + 0xe90) = 0;
    if (iVar6 < 0) {
LAB_0c11c06a:
      if (*(int *)(unaff_r8 + 0x34) != 0) {
        *(undefined4 *)(unaff_r8 + 0x60) = 1;
      }
      uVar3 = 1;
    }
    else {
      iVar6 = get_softbus_features(*(int *)(unaff_r8 + 0xc) << 2);
      *(int *)(unaff_r8 + 0xd74) = iVar6;
      if (iVar6 == 0) goto LAB_0c11c06a;
      if (*(int *)(unaff_r8 + 0x34) != 0) {
        *(undefined4 *)(unaff_r8 + 0x60) = 1;
      }
      iVar6 = FUN_0c115f20();
      uVar3 = (uint)(iVar6 == 0);
    }
    *(undefined4 *)(unaff_r8 + 0x160) = 0;
    *(undefined4 *)(unaff_r8 + 0x164) = 0;
    iVar7 = unaff_r8 + 0x16c;
    *(uint *)(unaff_r7 + 4) = uVar3;
    FUN_0c1146d0();
    iVar4 = *(int *)(unaff_r7 + 4);
    iVar6 = iVar7;
    do {
      *(undefined4 *)(iVar6 + 8) = 0;
      *(int *)iVar6 = iVar6;
      *(int *)(iVar6 + 4) = iVar6;
      iVar6 = iVar6 + 0xc;
    } while (unaff_r8 + 0xd6c != iVar6);
    uVar2 = extraout_r1_00;
    if (iVar4 == 0) {
      uVar10 = FUN_0c11702c();
      uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 != 0) {
        if (*(int *)(unaff_r8 + 0x34) == 0) {
LAB_0c11c260:
          iVar6 = FUN_0c11ed44();
joined_r0x0c11c268:
          if (iVar6 == 0) {
LAB_0c11c2fe:
            FUN_0c11bc78();
            uVar2 = extraout_r1_04;
            goto LAB_0c11c0a6;
          }
        }
        else {
          if (*(int *)(unaff_r8 + 0x78) == 0) {
            uVar10 = xaF();
            uVar2 = (undefined4)((ulonglong)uVar10 >> 0x20);
            if ((int)uVar10 == 0) goto LAB_0c11c0a6;
            if (*(int *)(unaff_r8 + 0x34) == 0) goto LAB_0c11c260;
          }
          iVar6 = FUN_0c11fcf0();
          if (iVar6 == 0) {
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
            iVar6 = FUN_0c115f20();
            *(undefined4 *)(unaff_r8 + 0x160) = 0;
            *(undefined4 *)(unaff_r8 + 0x164) = 0;
            FUN_0c1146d0();
            do {
              *(undefined4 *)(iVar7 + 8) = 0;
              *(int *)iVar7 = iVar7;
              *(int *)(iVar7 + 4) = iVar7;
              iVar7 = iVar7 + 0xc;
            } while (unaff_r8 + 0xd6c != iVar7);
            if ((iVar6 != 0) && (iVar6 = FUN_0c11702c(), iVar6 != 0)) {
              iVar6 = FUN_0c120324();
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
        uVar2 = extraout_r1_02;
        if ((*(int *)(unaff_r8 + 0xec) == 0) && (*(int *)(unaff_r8 + 0x118) != 0)) {
          FUN_0c11f814();
          uVar2 = extraout_r1_06;
        }
        if ((int)(uRam200c8568 << 0x17) < 0) {
          FUN_0c130d20(6,0x2cb28524);
          uVar2 = extraout_r1_03;
        }
        goto LAB_0c11bf02;
      }
    }
LAB_0c11c0a6:
    if ((int)(uRam200c8568 << 0x17) < 0) {
      FUN_0c130d20(6,0x2cb284f4);
      uVar2 = extraout_r1_05;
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
      iVar6 = unaff_r8;
      do {
        mock_device_basic_info(*(undefined4 *)(iVar6 + 0xddc));
        iVar4 = iVar6 + 8;
        *(undefined4 *)(iVar6 + 0xddc) = 0;
        iVar6 = iVar4;
      } while (unaff_r8 + 0x30 != iVar4);
      mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0x110));
      *(undefined4 *)(unaff_r8 + 0x110) = 0;
      mock_device_basic_info(*(undefined4 *)(unaff_r8 + 0x128));
      *(undefined4 *)(unaff_r8 + 0x128) = 0;
      *(undefined4 *)(unaff_r8 + 0xbc) = 0;
      *(undefined4 *)(unaff_r8 + 0xe4) = 0;
      FUN_0c11ca78();
      uVar2 = extraout_r1_01;
    }
  }
  unaff_r9 = 0;
LAB_0c11bf02:
  return CONCAT44(uVar2,unaff_r9);
}


