// SeApi_WiredTransceive_upper_layer @ 0xc1b7e7c  (thumb)

void SeApi_WiredTransceive_upper_layer
               (int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_2 == (undefined4 *)0x2c5eba9c) {
    fVar7 = ABS((float)param_4[2]);
    uVar9 = *(undefined8 *)(param_4 + 2);
    fVar8 = (float)((ulonglong)uVar9 >> 0x20);
    if (((fVar7 != 200.0 && fVar7 < 200.0 == NAN(fVar7)) ||
        (fVar7 = ABS(fVar8), fVar7 != 200.0 && fVar7 < 200.0 == NAN(fVar7))) ||
       (fVar7 = ABS((float)param_4[4]), fVar7 != 200.0 && fVar7 < 200.0 == NAN(fVar7))) {
      func_0x0c486028(param_4[4]);
      func_0x0c486028(fVar8);
      func_0x0c486028((int)uVar9);
      func_0x0c486a24(*param_4,param_4[1],1000,0);
      func_0x0c06b0e8(3,0x2c677dd6,0x2c67b13b);
      return;
    }
    uVar9 = func_0x0c18c7c4();
    uVar10 = func_0x0c486028(param_4[4]);
    uVar11 = func_0x0c486028(param_4[3]);
    uVar12 = func_0x0c486028(param_4[2]);
    uVar13 = func_0x0c486a24(*param_4,param_4[1],1000,0);
    func_0x0c19a874(param_1,0,0x2c67c09a);
    uVar9 = func_0x0c486a24(*param_4,param_4[1],1000,0,uVar9,uVar13,uVar12,uVar11,uVar10);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar1 = func_0x0c40f86c(param_4[2],param_4[3],param_4[4],*(undefined4 *)(param_1 + 0x10),uVar6,
                            (int)uVar9,uVar6);
    goto LAB_0c1b7f86;
  }
  if (param_2 != (undefined4 *)0x2c5ebb84) {
    if (param_2 == (undefined4 *)0x2c673044) {
      if (*(char *)(param_4 + 2) == '\x01') {
        func_0x0c06b0e8(7,0x2c67c0eb,0x2c67b13b);
        uRam200befbc = 0;
        puVar5 = (undefined4 *)0x200befc4;
      }
      else {
        if (*(char *)(param_4 + 2) != '\x02') goto LAB_0c1b7fb8;
        func_0x0c06b0e8(6,0x2c67c116,0x2c67b13b);
        uRam200befb4 = 0;
        puVar5 = (undefined4 *)0x200befb8;
      }
      *puVar5 = 0;
    }
    else {
      if (param_2 != (undefined4 *)0x2c63c570) {
        return;
      }
      func_0x0c06b0e8(6,0x2c67c122,0x2c67b13b,param_4[2]);
      uVar6 = *(undefined4 *)(param_1 + 0x10);
      uVar9 = draw_today_report_point();
      func_0x0c46202c(uVar6,*(undefined1 *)(param_4 + 2),(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),
                      *(undefined1 *)(param_4 + 2));
    }
    goto LAB_0c1b7fb8;
  }
  if (param_3 == 0) {
    if ((uint)param_4[2] < 0x800000) {
      uVar6 = 3;
      uVar3 = 0x2c67c0b2;
      param_3 = param_4[2];
LAB_0c1b7fb4:
      func_0x0c06b0e8(uVar6,uVar3,0x2c67b13b,param_3);
      goto LAB_0c1b7fb8;
    }
    uVar9 = func_0x0c18c7c4();
    func_0x0c486a24(*param_4,param_4[1],1000,0);
    func_0x0c19a874(param_1,0,0x2c67c0c6);
    uVar9 = func_0x0c486a24(*param_4,param_4[1],1000,0,uVar9,param_3);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar1 = func_0x0c414bd0(*(undefined4 *)(param_1 + 0x10),uVar6,(int)uVar9,uVar6,
                            param_4[2] + -0x800000);
  }
  else {
    if (param_3 != 3) {
      uVar6 = 4;
      uVar3 = 0x2c67c0de;
      goto LAB_0c1b7fb4;
    }
    uVar9 = func_0x0c18c7c4();
    func_0x0c486a24(*param_4,param_4[1],1000,0);
    func_0x0c19a874(param_1,0,0x2c67c0c6);
    uVar9 = func_0x0c486a24(*param_4,param_4[1],1000,0,uVar9,param_3);
    uVar6 = (undefined4)((ulonglong)uVar9 >> 0x20);
    iVar1 = func_0x0c4436f8(*(undefined4 *)(param_1 + 0x10),uVar6,(int)uVar9,uVar6,
                            param_4[2] + -0x800000,param_4[4]);
  }
LAB_0c1b7f86:
  if (1 < iVar1) {
    func_0x0c06b0e8(4,0x2c67c133,0x2c67b13b,*param_2,iVar1);
    return;
  }
LAB_0c1b7fb8:
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = func_0x0c40a9be(uVar6);
  iVar1 = iRam200bedac;
  iRam200bedf0 = iRam200bedac;
  iRam200bedac = func_0x0c40a9c8(uVar6);
  uVar4 = (uint)bRam200bef28;
  if ((bRam200bef28 == 0) && (uVar4 = uVar2, uVar2 != 0)) {
    uVar4 = 1;
  }
  if ((((*(byte *)(param_1 + 0x1e) != uVar4) || ((iRam200bedac == 1 && (iVar1 == 0)))) &&
      (parsing_protobuf(param_1), iRam200bedac == 1)) && (iRam200bedf0 == 0)) {
    func_0x0c06b0e8(7,0x2c67c148,0x2c67b13b);
  }
  return;
}


