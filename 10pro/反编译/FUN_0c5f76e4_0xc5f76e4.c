// FUN_0c5f76e4 @ 0xc5f76e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c5f76e4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined1 auStack_8c [104];
  
  if (cRam20125304 == '\0') {
    cRam20125304 = '\x01';
    FUN_0c144db4(0x201252e8,0);
  }
  if ((param_1 == 0) || (param_2 == 0)) {
    return 0xffffffff;
  }
  iVar1 = report_screen_on_count_power_event(0x200);
  iVar2 = async_complete_screen_state_change(0x2800,1);
  if ((iVar1 == 0) || (iVar2 == 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    FUN_0c130d20(6,0x2cbffeb4,param_1,param_2);
    FUN_0c129b1c(0x201252e8);
    iVar3 = aKz(0x2cbffecc,0x2cc97100);
    if (iVar3 == 0) {
      puVar7 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(4,0x2cbffee0,0x2cbffecc,*puVar7);
      uVar8 = FUN_0c12a8bc(iVar1,0x200,0x2cb26804,param_1,param_2);
      iVar3 = iVar2;
      if (0x27ff < uVar8) {
        FUN_0c130d20(3,0x2cbfff20,uVar8,iVar1);
        uVar5 = 0xfffffffc;
        goto LAB_0c5f786c;
      }
    }
    else {
      uVar8 = 0;
      do {
        while( true ) {
          func_0x0c4c8980(iVar1,0,0x200);
          FUN_0c12b410(iVar1,0x1ff,iVar3);
          FUN_0c12a8bc(auStack_8c,100,0x2cb417c4,iVar1);
          iVar4 = FUN_0c13097c(auStack_8c,0x2cb41580);
          if (iVar4 != 0) break;
LAB_0c5f7756:
          iVar4 = func_0x0c4c85b0(iVar1);
          uVar6 = iVar4 + uVar8;
          if (0x27ff < uVar6) {
            FUN_0c130d20(3,0x2cbfff20,iVar4,iVar1);
            uVar5 = 0xfffffffd;
            goto LAB_0c5f78a4;
          }
          func_0x0c4c8db0(iVar2 + uVar8,iVar1);
          iVar4 = FUN_0c12ba08(iVar3);
          uVar8 = uVar6;
          if (iVar4 != 0) goto LAB_0c5f77dc;
        }
        uVar5 = func_0x0c4c85b0(param_1);
        iVar4 = FUN_0c130c48(param_1,iVar4,uVar5);
        if (iVar4 != 0) goto LAB_0c5f7756;
        FUN_0c130d20(6,0x2cbfff08,param_1);
        iVar4 = FUN_0c12ba08(iVar3);
        uVar6 = uVar8;
      } while (iVar4 == 0);
LAB_0c5f77dc:
      FUN_0c12aea0(iVar3);
      FUN_0c112444(0x2cbfff3c);
      FUN_0c12a8bc(auStack_8c,0x40,0x2cbfff54,0x2cbffecc,0x2cbfff3c);
      FUN_0c130d20(4,0x2cbfff60,0x2cbffecc,0x2cbfff3c);
      FUN_0c180398(auStack_8c);
      iVar4 = FUN_0c12a8bc(iVar1,0x200,0x2cb26804,param_1,param_2);
      uVar8 = uVar6 + iVar4;
      if (0x27ff < uVar8) {
        FUN_0c130d20(3,0x2cbfff20,iVar4,iVar1);
        uVar5 = 0xfffffffc;
LAB_0c5f78a4:
        FUN_0c12aea0(iVar3);
        goto LAB_0c5f786c;
      }
      iVar3 = iVar2 + uVar6;
    }
    func_0x0c4c8db0(iVar3,iVar1);
    iVar3 = aKz(0x2cbffecc,0x2ccba568);
    if (iVar3 == 0) {
      puVar7 = (undefined4 *)FUN_0c1245bc();
      FUN_0c130d20(3,0x2cbfff80,0x2cbffecc,*puVar7);
      uVar5 = 0xfffffffb;
    }
    else {
      uVar6 = FUN_0c12b954(iVar2,iVar3);
      if (uVar6 != uVar8) {
        puVar7 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cbfff9c,*puVar7,uVar6,uVar8);
        FUN_0c130d20(3,0x2cbfffc8,iVar2);
        iVar2 = FUN_0c124180(0x2cbfffe0,0xd8,0x2cb22bec);
        *(short *)(iVar2 + iVar1) = (short)iVar1;
        uVar5 = coprocessor_movefromRt(0xc,5,5,in_cr4,in_cr15);
        *(undefined2 *)(iVar3 + uVar6) = 0x12;
        uRam00000016 = 0x12;
        coprocessor_moveto(0xc,6,5,uVar5,in_cr12,in_cr15);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      FUN_0c130d20(6,0x2cc00028);
      FUN_0c12aea0(iVar3);
      FUN_0c31ac90(0x2cbffecc);
      uVar5 = 0;
    }
  }
LAB_0c5f786c:
  FUN_0c144f08(0x201252e8);
  aod_alarm_cb(iVar1);
  aod_alarm_cb(iVar2);
  return uVar5;
}


