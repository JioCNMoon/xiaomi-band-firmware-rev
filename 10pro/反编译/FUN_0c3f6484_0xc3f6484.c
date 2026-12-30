// FUN_0c3f6484 @ 0xc3f6484  (thumb)

undefined4 FUN_0c3f6484(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  if ((param_1 == (undefined4 *)0x0) || (0x10 < param_2)) {
    FUN_0c5ed170(1,0x2cb85660,0x2cd18c98,param_2);
    return 0xffffffff;
  }
  FUN_0c5ed104();
  uVar9 = FUN_0c3f3524();
  if (param_2 < 0xe) {
    if ((0x3202U >> (param_2 & 0xff) & 1) == 0) {
      cVar7 = '\x06';
    }
    else {
      cVar7 = '\0';
    }
  }
  else {
    cVar7 = '\x06';
  }
  uVar6 = param_4 + 3U & 0xffff;
  uStack_40._1_3_ = (undefined3)uVar9;
  uStack_3c = (undefined4)((ulonglong)uVar9 >> 0x18);
  uStack_38 = (undefined1)((ulonglong)uVar9 >> 0x38);
  uVar1 = *(undefined1 *)((int)param_1 + 5);
  puVar3 = (undefined1 *)
           report_screen_on_count_power_event(uVar6,(int)((ulonglong)uVar9 >> 0x20),&uStack_40);
  *puVar3 = (char)param_2;
  uVar2 = FUN_0c3f34c4(param_4);
  *(undefined2 *)(puVar3 + 1) = uVar2;
  func_0x0c4c8db0(puVar3 + 3,param_3,param_4);
  uVar5 = *(uint *)(param_2 * 4 + 0x2cd18c34);
  FUN_0c5ed170(3,0x2cb85680,0x2cd18c98,param_2,uVar5);
  uStack_40 = CONCAT31(uStack_40._1_3_,cVar7);
  uStack_2c = CONCAT11(uVar1,uStack_38);
  uStack_34 = uStack_40;
  uStack_30 = uStack_3c;
  puVar8 = (undefined4 *)param_1[2];
  *puVar8 = uStack_40;
  puVar8[1] = uStack_3c;
  *(ushort *)(puVar8 + 2) = CONCAT11(uVar1,uStack_38);
  uStack_37 = uVar1;
  if (cVar7 == '\0') {
    if (uVar6 < 0x3f7) {
      func_0x0c4c8db0(param_1[2] + 10,puVar3,uVar6);
      goto LAB_0c3f655c;
    }
    uVar5 = uVar6;
    FUN_0c5ed170(1,0x2cb85604,0x2cd18cd0,0x3f6,uVar6);
    uVar6 = 0xffffffff;
  }
  else {
    uVar5 = uVar6;
    uVar6 = (*(code *)param_1[6])
                      (param_1,param_1[2] + 10,0x3f6,puVar3,uVar6,cVar7,(int)&uStack_34 + 1,*param_1
                      );
LAB_0c3f655c:
    if (0 < (int)uVar6) {
      uVar4 = (*(code *)param_1[3])(param_1,1,param_1[2],uVar6 + 10,*param_1);
      goto LAB_0c3f6574;
    }
  }
  FUN_0c5ed170(1,0x2cb855bc,0x2cd18c8c,uVar6,uVar5);
  uVar4 = 0xffffffff;
LAB_0c3f6574:
  aod_alarm_cb(puVar3);
  return uVar4;
}


