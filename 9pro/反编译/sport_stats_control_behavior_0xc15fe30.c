// sport_stats_control_behavior @ 0xc15fe30  (thumb)

/* WARNING: Control flow encountered unimplemented instructions */

void sport_stats_control_behavior
               (short *param_1,int param_2,uint param_3,byte *param_4,undefined4 param_5,
               byte param_6,int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
               undefined1 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
               short *param_15,int param_16,undefined4 param_17,uint param_18,short param_19)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  short unaff_r8;
  short unaff_r10;
  short unaff_r11;
  undefined8 in_d0;
  undefined8 in_d2;
  undefined8 unaff_d8;
  short in_stack_00000088;
  
  pbVar5 = (byte *)(uint)param_6;
  if (param_2 == 0x4a) {
    if (pbVar5 == (byte *)0x3) {
      uVar3 = 0x1a;
LAB_0c15ff12:
      FUN_0c1584be(param_1,uVar3,param_3,param_4,param_4);
    }
    else {
      if (pbVar5 == (byte *)0x4) {
        uVar3 = 0x1f;
        goto LAB_0c15ff12;
      }
      if (pbVar5 == (byte *)0x2) {
        uVar3 = 0x17;
        goto LAB_0c15ff12;
      }
    }
    uVar3 = 0x4b;
    goto LAB_0c15fed4;
  }
  sVar1 = (short)param_3;
  if (param_2 < 0x4b) {
    if (param_2 == 0x41) {
LAB_0c15fe7a:
      if (pbVar5 == (byte *)0x3) {
        uVar3 = 0x18;
      }
      else if (pbVar5 == (byte *)0x4) {
        uVar3 = 0x1b;
      }
      else {
        if (pbVar5 != (byte *)0x2) goto LAB_0c15fece;
        uVar3 = 0x15;
      }
      goto LAB_0c15fe88;
    }
    if (param_2 == 0x47) {
      pbVar4 = pbVar5 + -1;
      switch(pbVar4) {
      case (byte *)0x0:
        VectorComplexMultiplyAccumulate(in_d2,unaff_d8,in_d0,0x10e,4);
        if (pbVar4 == (byte *)0x3) {
          return;
        }
        param_4 = (byte *)(int)(short)((short)param_4 + (1 - unaff_r11) + sVar1);
        pbVar4 = (byte *)(int)(short)(unaff_r8 + (1 - unaff_r10) + sVar1);
        if ((int)pbVar4 <= (int)param_4) {
          param_4 = pbVar4;
        }
        pbVar4 = (byte *)(int)*param_1;
        break;
      case (byte *)0x1:
        break;
      case (byte *)0x2:
        goto code_r0x0c1dfefe;
      case (byte *)0x3:
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
        halt_unimplemented();
      default:
LAB_0c15fec6:
        FUN_0c1584be(param_1,0xb1);
LAB_0c15fece:
        if (param_2 != 0x47) goto LAB_0c15fe54;
LAB_0c15fed2:
        uVar3 = 0x49;
        goto LAB_0c15fed4;
      }
      param_4 = (byte *)((int)param_4 >> 1);
code_r0x0c1dfefe:
      if ((int)(pbVar4 + sVar1) <= (int)param_4) {
        param_4 = pbVar4 + sVar1;
      }
      func_0x0c4349c0(&param_19,0,0x50);
      param_19 = (short)param_4;
      iVar2 = func_0x0c1ea444(0x200bfdf8,1,&stack0xfffffff8,&param_19);
      sVar1 = param_1[0x1c];
      func_0x0c4349c0(&stack0x00000088,0,0x50);
      in_stack_00000088 = (short)param_4 + sVar1;
      sVar1 = func_0x0c1ea444(iVar2 * 4 + 0x200bfdf8,1,&param_5,&stack0x00000088);
      func_0x0c4349c0(&param_9,0,0x14);
      param_9._1_1_ = 1;
      param_10 = *(undefined4 *)(param_1 + 0x1a);
      param_15 = *(short **)(pbVar5 + 8);
      param_11 = (undefined1)param_1[0x1e];
      param_14 = *(undefined4 *)(pbVar5 + 4);
      param_17 = CONCAT22((param_15[3] + 1) - param_15[1],(param_15[2] + 1) - *param_15);
      param_18 = (uint)*pbVar5;
      param_16 = param_2;
      func_0x0c1ebecc(0x200bfdf8,(int)(short)(((short)iVar2 + sVar1) * 4),&param_9,&param_14);
      return;
    }
    if (param_2 != 0x3c) {
LAB_0c15fe54:
      if (0x47 < param_2) goto LAB_0c15ff22;
LAB_0c15fe58:
      if (param_2 == 0x3c) {
LAB_0c15ff66:
        uVar3 = 0x3d;
LAB_0c15fed4:
        FUN_0c1584be(param_1,uVar3);
        return;
      }
      if (param_2 == 0x41) {
        FUN_0c1584be(param_1,0x43);
        create_pwd_set_row_to_list(param_1,param_4);
        return;
      }
      goto LAB_0c15ff2a;
    }
    FUN_0c14ae90(*(undefined4 *)param_1,param_4);
    main_list_item_click_cb(param_1,param_5);
    switch(pbVar5) {
    case (byte *)0x1:
      goto LAB_0c15ff66;
    case (byte *)0x2:
      uVar3 = 0x16;
      break;
    case (byte *)0x3:
      uVar3 = 0x19;
      break;
    case (byte *)0x4:
      uVar3 = 0x1d;
      break;
    default:
      goto LAB_0c15fec6;
    }
LAB_0c15fe88:
    FUN_0c1584be(param_1,uVar3);
    if (param_2 == 0x47) goto LAB_0c15fed2;
    if (param_2 < 0x48) goto LAB_0c15fe58;
    if (param_2 == 0xbc) goto LAB_0c15ff62;
    if ((0xbc < param_2) || (param_2 != 0xb6)) goto LAB_0c15ff2a;
LAB_0c15ff32:
    func_0x0c064b8a(0x2c65dea0,0x5ec8,0);
  }
  else {
    if (param_2 == 0xbc) goto LAB_0c15fe7a;
LAB_0c15ff22:
    if (param_2 != 0xb6) {
      if (param_2 == 0xbc) {
LAB_0c15ff62:
        uVar3 = 0xbe;
        goto LAB_0c15ff48;
      }
LAB_0c15ff2a:
      func_0x0c064b80();
    }
    if ((byte *)0x1 < pbVar5) goto LAB_0c15ff32;
  }
  if (param_7 == 0) {
    uVar3 = 0xb7;
  }
  else {
    uVar3 = 0xbb;
  }
LAB_0c15ff48:
  FUN_0c1584be(param_1,uVar3);
  create_pwd_set_row_to_list(param_1,param_4);
  update_row_from_list(param_1,param_3 & 0xffff);
  return;
}


