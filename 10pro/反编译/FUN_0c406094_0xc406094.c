// FUN_0c406094 @ 0xc406094  (thumb)

/* WARNING: Instruction at (ram,0x0c406082) overlaps instruction at (ram,0x0c406080)
    */
/* WARNING: Removing unreachable block (ram,0x0c40607e) */
/* WARNING: Removing unreachable block (ram,0x0c406384) */

int FUN_0c406094(undefined4 param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint unaff_r4;
  uint uVar7;
  int unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined1 uVar8;
  bool bVar9;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr14;
  undefined8 unaff_d15;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 uVar10;
  uint uStack00000050;
  undefined4 in_stack_00000090;
  undefined4 in_stack_00000170;
  undefined4 in_stack_000003c0;
  
  uStack00000050 = unaff_r4;
LAB_0c4060ac:
  do {
    if ((int)(unaff_r4 - 0xb8) < 0) {
      FUN_0c130d20(param_1,0x2cb897dc);
      in_stack_00000090 = 0x2010d678;
LAB_0c405f1e:
      FUN_0c223d1c(in_stack_00000090);
      FUN_0c52b020(0);
      uRam2010d4d5 = 1;
      return 0;
    }
    if ((int)(unaff_r4 - 0xb8) < 0) goto LAB_0c405f1e;
    if (SBORROW4(unaff_r4,0xb8)) {
      if (-1 < (int)(unaff_r4 - 0xb8)) {
        coprocessor_loadlong(0,in_cr2,&param_5);
        return 0x10;
      }
      if (SBORROW4(unaff_r4,0xb8)) {
        coprocessor_load(7,in_cr14,unaff_r5 + -900);
        iVar1 = FUN_0c110a98(0x10,0x401);
        if (iVar1 < 0) {
          FUN_0c130d20(6,0x2cb89940,0x2cb8991c,0x2cd1a520,0x10);
          return 0;
        }
        uVar10 = FUN_0c110524(iVar1,2,0,0,2);
        iVar6 = (int)((ulonglong)uVar10 >> 0x20);
        uVar2 = (uint)uVar10;
        uVar10 = async_complete_screen_state_change(uVar2 + 1);
        iVar3 = (int)uVar10;
        if (iVar3 != 0) {
          uVar7 = 0;
          FUN_0c110524(iVar1,(int)((ulonglong)uVar10 >> 0x20),0,0,0);
          if ((int)(uint)(uVar2 == 0) <= iVar6) {
            do {
              iVar4 = FUN_0c11129c(iVar1,iVar3 + uVar7,uVar2 - uVar7);
              uVar7 = uVar7 + iVar4;
              if (iVar4 < 1) {
                aod_alarm_cb(iVar3);
                FUN_0c0f9e48(iVar1);
                FUN_0c130d20(6,0x2cb899b8,0x2cb8991c,0x2cd1a520,0x10);
                return 0;
              }
            } while (-iVar6 < (int)(uint)(uVar7 < uVar2));
          }
          FUN_0c0f9e48(iVar1);
          return iVar3;
        }
        FUN_0c0f9e48(iVar1);
        FUN_0c130d20(3,0x2cb89994,0x2cb8991c,0x2cd1a520);
        return 0;
      }
      if (0xb8 < unaff_r4) {
        iVar1 = aod_alarm_cb(0x10);
        return iVar1;
      }
      iVar1 = report_screen_on_time_power_event(0x40,0x10);
      param_3 = 0x10;
LAB_0c4061dc:
      func_0x0c4c8980(iVar1,0,param_3);
      return iVar1;
    }
    *(short *)(unaff_r7 * 2) = (short)param_2;
    unaff_r4 = (uint)param_2 >> 0x11;
    if ((int)(unaff_r4 - 0xb8) < 0) {
      VectorComplexMultiplyAccumulateByElement(in_d20,unaff_d15,in_d21,0,2);
      FUN_0c223d1c(in_stack_000003c0);
LAB_0c405baa:
      FUN_0c52b020(0);
      return 0;
    }
    bVar9 = false;
    while (param_1 = 0x10, !bVar9) {
      param_1 = param_4;
      if ((int)(unaff_r4 - 0xb8) < 0) goto LAB_0c4060ac;
      if (!SBORROW4(unaff_r4,0xb8)) {
        if (unaff_r4 != 0xb8) {
          param_2 = (undefined *)0x1;
        }
        FUN_0c31b948(0x1a,param_2);
        return 0;
      }
      bVar9 = (int)(unaff_r4 - 0xb8) < 0;
      if (bVar9) {
        iVar1 = 0x10;
        if (-1 < (int)(unaff_r4 - 0xb8)) goto LAB_0c4061dc;
        if (unaff_r4 < 0xb9) {
          FUN_0c130d20(3,0x2cb895ac,0x2cb893c8,0x2cd1a15c);
          FUN_0c2239dc(0x2010d788);
          iVar1 = FUN_0c21bd2c(0x2010d788);
          if (iVar1 != 0) {
            FUN_0c130d20(3,0x2cb895f4,0x2cb893c8,0x2cd1a15c);
            FUN_0c223d1c(0x2010d788);
            goto LAB_0c405baa;
          }
          FUN_0c130d20(3,0x2cb895d0,0x2cb893c8,0x2cd1a15c);
          iVar1 = FUN_0c9e0bc4();
          if (iVar1 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          FUN_0c31b948(0x28,uVar5,0);
          param_5 = 0xb54;
          uVar8 = 1;
          uVar5 = 0x2010d788;
        }
        else {
          coprocessor_loadlong(8,in_cr4,param_2 + 0x6c);
          FUN_0c2239dc(in_stack_00000170,param_2 + 0x6c);
          iVar1 = FUN_0c21bd2c(0x2010d5f0);
          if (iVar1 != 0) {
            FUN_0c130d20(3,0x2cb894a8,0x2cb893c8,0x2cd1a15c);
            FUN_0c223d1c(0x2010d5f0);
            goto LAB_0c405baa;
          }
          FUN_0c130d20(3,0x2cb89484,0x2cb893c8,0x2cd1a15c);
          iVar1 = FUN_0c9e0bc4();
          if (iVar1 == 2) {
            uVar5 = 2;
          }
          else {
            uVar5 = 1;
          }
          FUN_0c31b948(0x23,uVar5,0);
          param_5 = 0x244;
          uVar8 = 5;
          uVar5 = 0x2010d5f0;
        }
        param_6 = 0;
        *unaff_r6 = uVar8;
        FUN_0c223b84(uVar5,&UNK_0c4c53f9,param_5,0);
        goto LAB_0c405baa;
      }
    }
    param_2 = &UNK_0c406204;
    uStack00000050 = unaff_r4;
  } while( true );
}


