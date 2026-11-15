//  @ 0xc1a4b80  (thumb)

void FUN_0c1a4b80(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  char cStack_31;
  undefined8 uStack_30;
  
  if (param_2 == 0x2c673014) {
    cVar1 = *param_4;
    if (cVar1 == '\x03') {
      uVar7 = 1;
    }
    else {
      if ((cVar1 != '\x02') && (cVar1 != '\x04')) {
        return;
      }
      uVar7 = 0;
    }
    *(undefined1 *)(param_1 + 0x2d) = uVar7;
    return;
  }
  if (param_2 != 0x2c5eba9c) {
    if (param_2 != 0x2c6418a8) {
      return;
    }
    *(char *)(param_1 + 0x2e) = param_4[8];
    return;
  }
  if ((ushort)(sRam200a1ab8 - 9U) < 2) {
    return;
  }
  if (*(char *)(param_1 + 0x2d) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xd) == '\x01') {
    return;
  }
  fVar10 = ABS(*(float *)(param_4 + 8));
  uVar12 = *(undefined8 *)(param_4 + 8);
  fVar11 = (float)((ulonglong)uVar12 >> 0x20);
  if (((fVar10 != 200.0 && fVar10 < 200.0 == NAN(fVar10)) ||
      (fVar10 = ABS(fVar11), fVar10 != 200.0 && fVar10 < 200.0 == NAN(fVar10))) ||
     (fVar10 = ABS(*(float *)(param_4 + 0x10)), fVar10 != 200.0 && fVar10 < 200.0 == NAN(fVar10))) {
    func_0x0c486028(*(float *)(param_4 + 0x10));
    func_0x0c486028(fVar11);
    func_0x0c486028((int)uVar12);
    func_0x0c486a24(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
    func_0x0c06b0e8(3,0x2c677dd6,0x2c6768b1);
    return;
  }
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar12 = draw_today_report_point();
  uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
  func_0x0c3f56d4(*(undefined4 *)(param_4 + 8),*(undefined4 *)(param_4 + 0xc),
                  *(undefined4 *)(param_4 + 0x10),uVar9,uVar6,(int)uVar12,uVar6);
  uVar8 = *(int *)(param_1 + 0x30) + 1;
  if (uVar8 < 0x1a) {
    *(uint *)(param_1 + 0x30) = uVar8;
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 0;
    uStack_30 = draw_today_report_point();
    iVar5 = iRam200a1ab4;
    if ((iRam200a1ab4 == 1) && (*(char *)(param_1 + 0x2c) != '\0')) {
      iVar4 = func_0x0c3f3c50(*(undefined4 *)(param_1 + 0x10));
      uVar3 = uStack_30;
    }
    else {
      iVar4 = func_0x0c3f3c2c(*(undefined4 *)(param_1 + 0x10),&uStack_30);
      uVar3 = uStack_30;
      if (iVar5 == 0) {
        uVar12 = func_0x0c18c7c4();
        func_0x0c06b0e8(7,0x2c677e04,0x2c6768b1,uStack_30._4_4_,uVar12,uStack_30,iVar4);
        uVar3 = uStack_30;
      }
    }
    uStack_30._4_4_ = (int)(uVar3 >> 0x20);
    uVar8 = iVar4 + *(int *)(param_1 + 0x34);
    if (*(uint *)(param_1 + 0x20) < uVar8) {
      fVar10 = (float)(uVar8 - *(uint *)(param_1 + 0x20)) * 60.0;
      lVar2 = (uVar3 & 0xffffffff) * 1000;
      *(uint *)(param_1 + 0x24) = (uint)(0.0 < fVar10) * (int)fVar10;
      *(int *)(param_1 + 0x18) = (int)lVar2;
      *(int *)(param_1 + 0x1c) = uStack_30._4_4_ * 1000 + (int)((ulonglong)lVar2 >> 0x20);
      *(uint *)(param_1 + 0x20) = uVar8;
      uStack_30 = uVar3;
      func_0x0c187aaa(0x2c6763d8,*(undefined4 *)(param_1 + 0x28),param_1 + 0x18);
      func_0x0c06b0e8(7,0x2c677e25,0x2c6768b1,*(undefined4 *)(param_1 + 0x20),
                      *(undefined4 *)(param_1 + 0x24));
      func_0x0c18c7c4();
      func_0x0c486a24(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),1000,0);
      func_0x0c19a874(param_1,1,0x2c677e4a);
      uVar3 = uStack_30;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    uStack_30 = uVar3;
    if (-1 < iRam200a1ac8) {
      cStack_31 = '\0';
      iVar5 = func_0x0c2fe1b4(iRam200a1ac8,0x3103,&cStack_31);
      if (iVar5 < 0) {
        uVar6 = 0x2c677e6a;
      }
      else {
        cVar1 = *(char *)(param_1 + 0x2e);
        if ((*(char *)(param_1 + 0x38) == cStack_31) && (*(char *)(param_1 + 0x39) == cVar1))
        goto LAB_0c1a4dcc;
        *(char *)(param_1 + 0x38) = cStack_31;
        *(char *)(param_1 + 0x39) = cVar1;
        if (cStack_31 == '\x02') {
          func_0x0c3f7a78(*(undefined4 *)(param_1 + 0x10),cVar1 + '\x01');
          func_0x0c06b0e8(7,0x2c677e7f,0x2c6768b1,*(byte *)(param_1 + 0x2e) + 1);
          goto LAB_0c1a4dcc;
        }
        func_0x0c3f7a78(*(undefined4 *)(param_1 + 0x10),0);
        uVar6 = 0x2c677e94;
      }
      func_0x0c06b0e8(7,uVar6,0x2c6768b1);
    }
  }
LAB_0c1a4dcc:
  func_0x0c18c7c4();
  func_0x0c486028(*(undefined4 *)(param_4 + 0x10));
  func_0x0c486028(*(undefined4 *)(param_4 + 0xc));
  func_0x0c486028(*(undefined4 *)(param_4 + 8));
  func_0x0c486a24(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
  func_0x0c19a874(param_1,0,0x2c677ea8);
  return;
}


