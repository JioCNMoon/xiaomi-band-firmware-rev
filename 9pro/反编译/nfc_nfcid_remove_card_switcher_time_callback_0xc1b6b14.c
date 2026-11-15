// nfc_nfcid_remove_card_switcher_time_callback @ 0xc1b6b14  (thumb)

void nfc_nfcid_remove_card_switcher_time_callback
               (int param_1,int param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fStack_50;
  undefined8 uStack_4c;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 uStack_38;
  
  if (param_2 == 0x2c6418a8) {
    cVar1 = *(char *)(param_4 + 2);
    *(char *)(param_1 + 0x14) = cVar1;
    if (cVar1 == '\0') {
      if (*(char *)(param_1 + 0x16) == '\x02') {
        func_0x0c06b0e8(6,0x2c67ba37,0x2c67b098);
        if (*(char *)(param_1 + 0x16) == '\x02') {
          sync_todo_list_data(param_1);
        }
        func_0x0c4b3224();
        return;
      }
      return;
    }
    if (*(char *)(param_1 + 0x16) == '\x01') {
      func_0x0c06b0e8(6,0x2c67ba28,0x2c67b098);
      FUN_0c1b2d54(param_1);
      return;
    }
    return;
  }
  if (param_2 == 0x2c5eba9c) {
    fVar5 = (float)param_4[2];
    fVar3 = ABS(fVar5);
    fVar4 = (float)param_4[3];
    fStack_3c = (float)param_4[4];
    if (((fVar3 != 200.0 && fVar3 < 200.0 == NAN(fVar3)) ||
        (fVar3 = ABS(fVar4), fVar3 != 200.0 && fVar3 < 200.0 == NAN(fVar3))) ||
       (fVar3 = ABS(fStack_3c), fVar3 != 200.0 && fVar3 < 200.0 == NAN(fVar3))) {
      func_0x0c486028(fStack_3c);
      func_0x0c486028(fVar4);
      func_0x0c486028(fVar5);
      func_0x0c486a24(*param_4,param_4[1],1000,0);
      func_0x0c06b0e8(3,0x2c677dd6,0x2c67b098);
      return;
    }
    fStack_50 = 0.0;
    uStack_4c._0_4_ = 0;
    uStack_4c._4_4_ = 0;
    fStack_44 = fVar5;
    fStack_40 = fVar4;
    uStack_38 = func_0x0c18c804();
    iVar2 = func_0x0c4b32d4(&fStack_50,&fStack_44);
    uVar6 = func_0x0c18c7c4();
    uVar7 = func_0x0c486028(fStack_3c);
    uVar8 = func_0x0c486028(fStack_40);
    uVar9 = func_0x0c486028(fStack_44);
    uVar11 = 0;
    uVar12 = 0;
    uVar10 = func_0x0c486a24(*param_4,param_4[1],1000,0);
    func_0x0c19a874(param_1,0,0x2c67bd20,uStack_38._4_4_,uVar6,uStack_38,uVar10,uVar11,uVar12,uVar9,
                    uVar8,uVar7);
    if (iVar2 != 0x67) {
      if (iVar2 != 0x68) {
        return;
      }
      if (*(char *)(param_1 + 0x15) == '\0') {
        return;
      }
      func_0x0c06b0e8(6,0x2c67bd57,0x2c67b098);
LAB_0c1b6cdc:
      func_0x0c187988(param_1,0x2c5ebb84,0x32,0);
      *(undefined1 *)(param_1 + 0x15) = 0;
      goto LAB_0c1b6caa;
    }
    if (*(char *)(param_1 + 0x15) != '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x14) == '\0') {
      return;
    }
    func_0x0c06b0e8(6,0x2c67bd47,0x2c67b098);
  }
  else {
    if (param_2 != 0x2c5ebb84) {
      return;
    }
    if (param_3 != 0) {
      return;
    }
    func_0x0c4349c0(&fStack_44,0,0x14);
    fStack_50 = (float)(uint)param_4[2];
    uStack_4c = func_0x0c18c804();
    iVar2 = func_0x0c4b32d4(&fStack_50,&fStack_44);
    uVar6 = func_0x0c18c7c4();
    uVar15 = 0;
    uVar16 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar11 = 0;
    uVar12 = 0;
    uVar7 = func_0x0c486028(fStack_50);
    uVar8 = func_0x0c486a24(*param_4,param_4[1],1000,0);
    func_0x0c19a874(param_1,0,0x2c67bd69,uStack_4c._4_4_,uVar6,uStack_4c,uVar8,uVar7,uVar11,uVar12,
                    uVar13,uVar14,uVar15,uVar16);
    if (iVar2 != 0x67) {
      if (iVar2 != 0x68) {
        return;
      }
      if (*(char *)(param_1 + 0x15) == '\0') {
        return;
      }
      func_0x0c06b0e8(6,0x2c67bda0,0x2c67b098);
      goto LAB_0c1b6cdc;
    }
    if (*(char *)(param_1 + 0x15) != '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x14) == '\0') {
      return;
    }
    func_0x0c06b0e8(6,0x2c67bd90,0x2c67b098);
  }
  func_0x0c18795c(param_1,0x2c5ebb84,0x32,400000,0);
  *(undefined1 *)(param_1 + 0x15) = 1;
LAB_0c1b6caa:
  page_list_refresh(param_1);
  return;
}


