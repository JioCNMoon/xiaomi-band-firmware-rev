// FUN_0c4c6658 @ 0xc4c6658  (thumb)

void FUN_0c4c6658(undefined4 param_1,undefined1 *param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_1c;
  
  iVar2 = FUN_0c4cd4ac();
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7af624);
    if (iVar2 != 0) {
      uVar3 = 0x2c7af630;
code_r0x0c0ec318:
      uStack_1c = &stack0xfffffff4;
      FUN_0c06aeb8(6,uVar3);
      return;
    }
  }
  else {
    uVar3 = notification_reply_sms_data_init();
    *(undefined4 *)(iVar2 + 0x3a4) = uVar3;
    uVar4 = FUN_0c4ca1c8(0x2c7af624);
    if (4 < uVar4) {
      draw_alipay_select_list(0x2c7af684,*(undefined4 *)(iVar2 + 0x3a4));
    }
    uVar4 = FUN_0c4ca1c8(0x2c7af624);
    if (4 < uVar4) {
      draw_alipay_select_list(0x2c7af6b0,param_1);
    }
    if (param_2 == (undefined1 *)0x0) {
      iVar2 = FUN_0c4ca1c8(0x2c7af624);
      if (iVar2 != 0) {
        uVar3 = 0x2c7af6ec;
        goto code_r0x0c0ec318;
      }
    }
    else {
      uVar4 = FUN_0c4ca1c8(0x2c7af624);
      if (uVar4 < 4) {
        sVar1 = *(short *)(param_2 + 2);
        uVar4 = FUN_0c4ca1c8(0x2c7af624);
      }
      else {
        draw_alipay_select_list(0x2c7af718,*param_2,param_2[1],*(undefined2 *)(param_2 + 2));
        sVar1 = *(short *)(param_2 + 2);
        uVar4 = FUN_0c4ca1c8(0x2c7af624);
      }
      if (3 < uVar4) {
        uVar3 = 0x2c79ff58;
        if (sVar1 != 3) {
          uVar3 = 0x2c79ff50;
        }
        draw_alipay_select_list(0x2c7af764,uVar3,*(undefined2 *)(param_2 + 8));
      }
      uVar4 = (uint)(byte)param_2[1];
      iVar7 = iVar2 + 0x330;
      iVar5 = FUN_0c4cfce0(iVar7,param_2 + 8,uVar4);
      if (iVar5 == 0) {
        FUN_0c4c71c4(iVar7);
        if (uVar4 - 0x1a < 2) {
          iVar5 = FUN_0c4c71dc();
          if ((iVar5 == 0x10) && (iVar5 = FUN_0c4c7288(iVar7), iVar5 != 0)) {
            iVar5 = FUN_0c4ca1c8(0x2c7af624);
            if (iVar5 != 0) {
              draw_alipay_select_list(0x2c7af7b4);
            }
            uStack_1c = (undefined1 *)CONCAT13(8,(undefined3)uStack_1c);
            FUN_0c4c65a4(*(undefined2 *)(iVar2 + 0xe),uVar4,3,(int)&uStack_1c + 3,0);
            return;
          }
          FUN_0c4c7188(iVar7,0x21);
        }
        else if ((uVar4 == 0x11) && (*(int *)(iVar2 + 0x340) == 0x100)) {
          iVar5 = FUN_0c4c71dc();
          if ((iVar5 == 0x20) && (iVar5 = FUN_0c4c7288(iVar7), iVar5 != 0)) {
            FUN_0c4c72bc(iVar7);
          }
          if ((*(ushort *)(iVar2 + 0x10) & 0xf0) == 0x10) {
            uVar3 = 0x12;
          }
          else if (cRam200a1742 == '\x01') {
            uVar3 = 0x12;
          }
          else {
            uVar3 = 0x11;
          }
          FUN_0c4c7188(iVar7,uVar3);
        }
        iVar5 = FUN_0c4c71c4(iVar7);
        iVar6 = FUN_0c4c71dc();
        if (iVar6 == 0x10) {
          iVar6 = *(int *)(iVar2 + 0x330);
          if (iVar6 == 0) {
            if (iVar5 == 0x11) {
              FUN_0c4cfbf8(iVar7);
              iVar6 = *(int *)(iVar2 + 0x330);
            }
            else if ((iVar5 == 0x12) && (*(int *)(iVar2 + 0x340) == 0x100)) {
              FUN_0c4d2058(iVar7);
              iVar6 = *(int *)(iVar2 + 0x330);
            }
          }
        }
        else {
          iVar6 = *(int *)(iVar2 + 0x334);
          if ((iVar6 == 0) && (*(int *)(iVar2 + 0x340) == 0x100)) {
            FUN_0c4c7ed0(iVar7);
            iVar6 = *(int *)(iVar2 + 0x334);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x0c4c670a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar6 + 8))(iVar7,param_2 + 8,uVar4);
        return;
      }
    }
  }
  return;
}


