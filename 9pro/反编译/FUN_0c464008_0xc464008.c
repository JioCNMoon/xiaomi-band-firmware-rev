//  @ 0xc464008  (thumb)

void FUN_0c464008(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_34 [8];
  int iStack_2c;
  
  func_0x0c190488();
  func_0x0c196c08(param_2,4);
  uVar5 = param_2[1];
  uVar3 = param_2[2];
  iVar4 = param_1 + 0x10c;
  if (uVar3 <= uVar5) {
    iVar7 = *param_2;
    iVar6 = -0x55555555;
    uVar5 = ((int)(uVar5 - iVar7) >> 2) * -0x55555555 + 1;
    uVar8 = CONCAT44(0x15555555,uVar5);
    if (uVar5 < 0x15555556) goto LAB_0c4640ec;
    goto LAB_0c4640e8;
  }
  if (uVar5 != 0) {
    uVar1 = func_0x0c434888(iVar4);
    func_0x0c0781a8(uVar5,iVar4,uVar1);
  }
  param_2[1] = uVar5 + 0xc;
  do {
    uVar5 = param_2[1];
    uVar3 = param_2[2];
    iVar4 = param_1 + 0x20c;
    if (uVar5 < uVar3) {
      if (uVar5 != 0) {
        uVar1 = func_0x0c434888(iVar4);
        func_0x0c0781a8(uVar5,iVar4,uVar1);
      }
      param_2[1] = uVar5 + 0xc;
LAB_0c464072:
      uVar5 = param_2[1];
      uVar3 = param_2[2];
      iVar4 = param_1 + 0x30c;
      if (uVar5 < uVar3) {
        if (uVar5 != 0) {
          uVar1 = func_0x0c434888(iVar4);
          func_0x0c0781a8(uVar5,iVar4,uVar1);
        }
        param_2[1] = uVar5 + 0xc;
      }
      else {
        iVar6 = -0x55555555;
        iVar7 = ((int)(uVar5 - *param_2) >> 2) * -0x55555555;
        uVar5 = iVar7 + 1;
        if (0x15555555 < uVar5) goto LAB_0c4640e8;
        uVar3 = uVar3 - *param_2;
        uVar2 = 0x15555555;
        if ((uVar3 < 0x7fffffed) && (uVar2 = ((int)uVar3 >> 2) * 0x55555556, uVar2 < uVar5)) {
          uVar2 = uVar5;
        }
        func_0x0c187e34(auStack_34,uVar2,iVar7,param_2 + 2);
        iVar6 = iStack_2c;
        if (iStack_2c != 0) {
          uVar1 = func_0x0c434888(iVar4);
          func_0x0c0781a8(iVar6,iVar4,uVar1);
        }
        iStack_2c = iVar6 + 0xc;
        func_0x0c187908(param_2,auStack_34);
        func_0x0c1878e0(auStack_34);
      }
      uVar5 = param_2[1];
      uVar3 = param_2[2];
      param_1 = param_1 + 0x40c;
      if (uVar5 < uVar3) {
        if (uVar5 != 0) {
          uVar1 = func_0x0c434888(param_1);
          func_0x0c0781a8(uVar5,param_1,uVar1);
        }
        param_2[1] = uVar5 + 0xc;
        return;
      }
      iVar6 = *param_2;
      iVar4 = -0x55555555;
      uVar5 = ((int)(uVar5 - iVar6) >> 2) * -0x55555555 + 1;
      if (uVar5 < 0x15555556) {
        uVar2 = 0x15555555;
        if ((uVar3 - iVar6 < 0x7fffffed) &&
           (uVar2 = ((int)(uVar3 - iVar6) >> 2) * 0x55555556, uVar2 < uVar5)) {
          uVar2 = uVar5;
        }
        func_0x0c187e34(auStack_34,uVar2);
        iVar4 = iStack_2c;
        if (iStack_2c != 0) {
          uVar1 = func_0x0c434888(param_1);
          func_0x0c0781a8(iVar4,param_1,uVar1);
        }
        iStack_2c = iVar4 + 0xc;
        func_0x0c187908(param_2,auStack_34);
        func_0x0c1878e0(auStack_34);
        return;
      }
    }
    else {
      iVar6 = -0x55555555;
      iVar7 = ((int)(uVar5 - *param_2) >> 2) * -0x55555555;
      uVar5 = iVar7 + 1;
      if (uVar5 < 0x15555556) {
        uVar3 = uVar3 - *param_2;
        uVar2 = 0x15555555;
        if ((uVar3 < 0x7fffffed) && (uVar2 = ((int)uVar3 >> 2) * 0x55555556, uVar2 < uVar5)) {
          uVar2 = uVar5;
        }
        func_0x0c187e34(auStack_34,uVar2,iVar7,param_2 + 2);
        iVar6 = iStack_2c;
        if (iStack_2c != 0) {
          uVar1 = func_0x0c434888(iVar4);
          func_0x0c0781a8(iVar6,iVar4,uVar1);
        }
        iStack_2c = iVar6 + 0xc;
        func_0x0c187908(param_2,auStack_34);
        func_0x0c1878e0(auStack_34);
        goto LAB_0c464072;
      }
    }
LAB_0c4640e8:
    iVar7 = 0xc4640ed;
    uVar8 = func_0x0c064b80();
LAB_0c4640ec:
    uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
    if ((uVar3 - iVar7 < 0x7fffffed) &&
       (uVar5 = iVar6 * ((int)(uVar3 - iVar7) >> 2) * 2, uVar5 < (uint)uVar8)) {
      uVar5 = (uint)uVar8;
    }
    func_0x0c187e34(auStack_34,uVar5);
    iVar6 = iStack_2c;
    if (iStack_2c != 0) {
      uVar1 = func_0x0c434888(iVar4);
      func_0x0c0781a8(iVar6,iVar4,uVar1);
    }
    iStack_2c = iVar6 + 0xc;
    func_0x0c187908(param_2,auStack_34);
    func_0x0c1878e0(auStack_34);
  } while( true );
}


