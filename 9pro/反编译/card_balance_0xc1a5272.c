// card_balance @ 0xc1a5272  (thumb)

void card_balance(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 uStack_30;
  undefined1 uStack_28;
  undefined1 uStack_27;
  
  if (param_3 != 0x2c5eba9c) {
    if (param_3 == 0x2c6418a8) {
      if (*(char *)(param_1 + 0x33) != '\0') {
        func_0x0c06b0e8(6,0x2c678044,0x2c676a0c);
        return;
      }
      if (*(char *)(param_4 + 2) != '\0') {
        func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
        return;
      }
      func_0x0c1879ac(param_1,0x2c5eba9c,0x19,0);
      func_0x0c4349c0(&uStack_30,0,0x10);
      uStack_30 = func_0x0c18c804();
      func_0x0c187aaa(0x2c674c78,*(undefined4 *)(param_1 + 0x1c),&uStack_30);
      return;
    }
    if (param_3 == 0x2c6784b0) {
      *(undefined1 *)(param_1 + 0x40) = *(undefined1 *)(param_4 + 2);
      return;
    }
    if (param_3 == 0x2c6763d8) {
      *(undefined4 *)(param_1 + 0x44) = param_4[2];
      return;
    }
    if (param_3 == 0x2c674c80) {
      if (NAN((float)param_4[0xb])) {
        uVar3 = 0;
      }
      else {
        uVar9 = func_0x0c486028(param_4[0xb]);
        func_0x0c4860d8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0xcccccccd,0x400ccccc);
        uVar3 = func_0x0c4866c8();
      }
      *(undefined4 *)(param_1 + 0x54) = uVar3;
      uVar9 = func_0x0c18b546();
      *(undefined8 *)(param_1 + 0x60) = uVar9;
      return;
    }
    if (param_3 == 0x2c676460) {
      if ((float)param_4[3] == *(float *)(param_1 + 0x70)) {
        return;
      }
      *(undefined4 *)(param_1 + 0x70) = param_4[3];
      uVar9 = func_0x0c18b546();
      *(undefined8 *)(param_1 + 0x68) = uVar9;
      func_0x0c06b0e8(6,0x2c67805f,0x2c676a0c);
      return;
    }
    if (param_3 == 0x2c676458) {
      *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_4 + 0x12);
      return;
    }
    if (param_3 == 0x2c6763e8) {
      *(undefined4 *)(param_1 + 0x4c) = param_4[3];
      return;
    }
    if (param_3 != 0x2c646fbc) {
      return;
    }
    *(char *)(param_1 + 0x41) = (char)param_4[2];
    return;
  }
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 != 0) {
    uVar9 = func_0x0c486a24(*param_4,param_4[1],1000,0);
    uVar3 = (undefined4)((ulonglong)uVar9 >> 0x20);
    func_0x0c404168(param_4[2],param_4[3],param_4[4],iVar5,uVar3,(int)uVar9,uVar3);
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x31) == '\0') {
    return;
  }
  fVar6 = (float)param_4[2];
  fVar8 = ABS(fVar6);
  fVar7 = (float)param_4[3];
  if (((fVar8 != 200.0 && fVar8 < 200.0 == NAN(fVar8)) ||
      (fVar8 = ABS(fVar7), fVar8 != 200.0 && fVar8 < 200.0 == NAN(fVar8))) ||
     (fVar8 = ABS((float)param_4[4]), fVar8 != 200.0 && fVar8 < 200.0 == NAN(fVar8))) {
    func_0x0c486028(param_4[4]);
    func_0x0c486028(fVar7);
    func_0x0c486028(fVar6);
    func_0x0c486a24(*param_4,param_4[1],1000,0);
    func_0x0c06b0e8(3,0x2c677dd6,0x2c676a0c);
    return;
  }
  iVar5 = func_0x0c4047c4();
  if (iVar5 < 1) goto LAB_0c1a541c;
  uVar2 = func_0x0c3ff990(*(undefined4 *)(param_1 + 0x10));
  iVar5 = func_0x0c18b524();
  uVar4 = (uint)*(char *)(param_1 + 0x30);
  uVar1 = (undefined1)uVar2;
  if (uVar4 != uVar2) {
    iVar10 = iVar5;
    func_0x0c06b0e8(6,0x2c677f9b,0x2c676a0c,uVar2,uVar4,iVar5);
    *(int *)(param_1 + 0x2c) = iVar5;
    func_0x0c4349c0(&uStack_30,0,0x10);
    uStack_30 = func_0x0c18c804();
    *(undefined1 *)(param_1 + 0x48) = uVar1;
    if (*(char *)(param_1 + 0x33) == '\0') {
      uStack_28 = uVar1;
      func_0x0c187aaa(0x2c674c78,*(undefined4 *)(param_1 + 0x1c),&uStack_30);
      func_0x0c06b0e8(6,0x2c677fbc,0x2c676a0c,uStack_28,(int)*(char *)(param_1 + 0x30),iVar10);
    }
    else {
      uStack_28 = uVar1;
      func_0x0c06b0e8(6,0x2c677fdb,0x2c676a0c,*(char *)(param_1 + 0x33),uVar4,iVar10);
    }
  }
  if (iVar5 == *(int *)(param_1 + 0x2c)) {
    if (uVar2 != 1) {
      uVar4 = 0;
      goto LAB_0c1a55f4;
    }
  }
  else {
    uVar4 = iVar5 - *(int *)(param_1 + 0x2c);
    if (uVar2 == 1) {
      if (uVar4 < 0xb4) goto LAB_0c1a5418;
      func_0x0c4349c0(&uStack_30,0,0x10);
      uStack_27 = uVar1;
      uVar9 = func_0x0c18c804();
      if (*(char *)(param_1 + 0x33) == '\0') goto LAB_0c1a53f4;
      uVar3 = 0x2c677ff6;
LAB_0c1a5412:
      uStack_28 = uVar1;
      uStack_30 = uVar9;
      func_0x0c06b0e8(6,uVar3,0x2c676a0c);
    }
    else {
LAB_0c1a55f4:
      if ((uVar2 & 0xff) - 2 < 5) {
        if (0x1d < uVar4) {
          func_0x0c4349c0(&uStack_30,0,0x10);
          uStack_27 = 1;
          uVar9 = func_0x0c18c804();
          if (*(char *)(param_1 + 0x33) != '\0') {
            uVar3 = 0x2c678011;
            goto LAB_0c1a5412;
          }
LAB_0c1a53f4:
          uStack_28 = uVar1;
          uStack_30 = uVar9;
          func_0x0c187aaa(0x2c674c78,*(undefined4 *)(param_1 + 0x1c),&uStack_30);
        }
      }
      else if (uVar2 == 0) {
        func_0x0c4349c0(&uStack_30,0,0x10);
        uVar9 = func_0x0c18c804();
        goto LAB_0c1a53f4;
      }
    }
  }
LAB_0c1a5418:
  *(undefined1 *)(param_1 + 0x30) = uVar1;
LAB_0c1a541c:
  iVar5 = func_0x0c3ff990(*(undefined4 *)(param_1 + 0x10));
  iVar5 = *(char *)(param_1 + 0x30) - iVar5;
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  func_0x0c18c7c4();
  func_0x0c486028(param_4[4]);
  func_0x0c486028(param_4[3]);
  func_0x0c486028(param_4[2]);
  func_0x0c486a24(*param_4,param_4[1],1000,0);
  func_0x0c19a874(param_1,iVar5,0x2c67802c);
  return;
}


