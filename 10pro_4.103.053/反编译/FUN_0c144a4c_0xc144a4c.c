// FUN_0c144a4c @ 0xc144a4c  (thumb)

void FUN_0c144a4c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iVar2 = FUN_0c143e98();
  if (iRam20101320 == 0) {
    iStack_30 = 0x2cbda83c;
    FUN_0c175ce8(2,0x2cbda804,0x21a,0x2cd811d4);
    if (param_1 == 0) {
      return;
    }
    iVar5 = *(int *)(iVar2 + 0x2c0);
    if (param_1 == iVar5) {
      return;
    }
    iVar7 = 0;
    if (iVar5 != 0) {
LAB_0c144b60:
      FUN_0c172504(iVar5,0);
      FUN_0c13eef0(*(undefined4 *)(iVar2 + 0x2c0),0);
      func_0x0c195cc4(*(undefined4 *)(iVar2 + 0x2c0),0x5f,0);
      if ((int)((uint)*(byte *)(iVar2 + 0x2d4) << 0x1e) < 0) {
        FUN_0c143ae8(iVar7);
      }
      if (iRam20101320 == 0) {
        iStack_30 = 0x2cbda83c;
        FUN_0c175ce8(2,0x2cbda804,0x21a,0x2cd811d4);
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(iRam20101320 + 0x2b8);
      }
      iVar5 = *(int *)(iVar2 + 0x2c0);
      if ((iVar5 != 0) && (iVar6 = FUN_0c143e98(iVar5), iVar6 != 0)) {
        iVar8 = *(int *)(iVar6 + 0x2b8);
        if (iVar8 == 0) {
          func_0x0c196174(iVar5,0x2c,0);
          *(int *)(iVar6 + 0x2b8) = iVar5;
          *(undefined4 *)(iVar6 + 0x2c0) = 0;
          func_0x0c196174(iVar5,0x2d,0);
        }
        else {
          func_0x0c196174(iVar8,0x2b,0);
          func_0x0c196174(iVar5,0x2c,0);
          *(int *)(iVar6 + 0x2b8) = iVar5;
          *(undefined4 *)(iVar6 + 0x2c0) = 0;
          func_0x0c196174(iVar5,0x2d,0);
          func_0x0c196174(iVar8,0x2e,0);
        }
        FUN_0c13fc14(iVar5);
      }
      goto LAB_0c144bea;
    }
    *(int *)(iVar2 + 0x2c0) = param_1;
    if (*(int *)(iVar2 + 700) == 0) {
      *(byte *)(iVar2 + 0x2d4) = *(byte *)(iVar2 + 0x2d4) & 0xfc;
      FUN_0c172504(param_1,0);
    }
    else {
      iVar7 = 0;
      if ((*(byte *)(iVar2 + 0x2d4) & 2) != 0) goto LAB_0c144c3e;
      *(byte *)(iVar2 + 0x2d4) = *(byte *)(iVar2 + 0x2d4) & 0xfc;
      FUN_0c172504(param_1);
    }
LAB_0c144c18:
    FUN_0c13eef0(param_1,0);
    func_0x0c195cc4(param_1,0x5f,0);
  }
  else {
    iVar7 = *(int *)(iRam20101320 + 0x2b8);
    if (param_1 == iVar7) {
      return;
    }
    iVar5 = *(int *)(iVar2 + 0x2c0);
    if (param_1 == iVar5) {
      return;
    }
    if (iVar5 == 0) {
LAB_0c144bea:
      *(int *)(iVar2 + 0x2c0) = param_1;
      iVar5 = iVar7;
      if ((*(int *)(iVar2 + 700) != 0) && ((int)((uint)*(byte *)(iVar2 + 0x2d4) << 0x1e) < 0)) {
LAB_0c144c3e:
        FUN_0c143ae8();
        *(undefined4 *)(iVar2 + 700) = 0;
        iVar5 = iVar7;
      }
      *(byte *)(iVar2 + 0x2d4) = *(byte *)(iVar2 + 0x2d4) & 0xfc;
      FUN_0c172504(param_1,0);
      if (iVar5 == 0) goto LAB_0c144c18;
    }
    else {
      if (iVar7 != iVar5) goto LAB_0c144b60;
      *(int *)(iVar2 + 0x2c0) = param_1;
      if (*(int *)(iVar2 + 700) == 0) {
        bVar4 = *(byte *)(iVar2 + 0x2d4);
        bVar3 = 0;
      }
      else {
        bVar4 = *(byte *)(iVar2 + 0x2d4);
        bVar3 = bVar4 & 2;
        if ((bVar4 & 2) != 0) goto LAB_0c144c3e;
      }
      *(byte *)(iVar2 + 0x2d4) = bVar4 & 0xfc;
      FUN_0c172504(param_1,bVar3);
    }
    FUN_0c172504(iVar5,0);
    FUN_0c13eef0(param_1,0);
    FUN_0c13eef0(iVar5,0);
    func_0x0c195cc4(param_1,0x5f,0);
    func_0x0c195cc4(iVar5,0x5f,0);
  }
  if ((param_1 != 0) && (iVar2 = FUN_0c143e98(param_1), iVar2 != 0)) {
    iVar5 = *(int *)(iVar2 + 0x2b8);
    if (iVar5 == 0) {
      func_0x0c196174(param_1,0x2c,0);
      *(int *)(iVar2 + 0x2b8) = param_1;
      *(undefined4 *)(iVar2 + 0x2c0) = 0;
      func_0x0c196174(param_1,0x2d,0);
    }
    else {
      func_0x0c196174(iVar5,0x2b,0);
      func_0x0c196174(param_1,0x2c,0);
      *(int *)(iVar2 + 0x2b8) = param_1;
      *(undefined4 *)(iVar2 + 0x2c0) = 0;
      func_0x0c196174(param_1,0x2d,0);
      func_0x0c196174(iVar5,0x2e,0);
    }
    iVar2 = FUN_0c13e878();
    iVar6 = *(int *)(param_1 + 0x20);
    iVar7 = *(int *)(param_1 + 0x24);
    iVar8 = *(int *)(param_1 + 0x1c);
    FUN_0c143e98(param_1);
    iVar5 = FUN_0c1454bc();
    if (iVar5 != 0) {
      iStack_30 = iVar8 - iVar2;
      iStack_2c = iVar6 - iVar2;
      iStack_28 = iVar7 + iVar2;
      iVar2 = FUN_0c13fabc(param_1,&iStack_30);
      if (iVar2 != 0) {
        FUN_0c172dd4(&iStack_30,5);
        uVar1 = FUN_0c143e98(param_1);
        func_0x0c195c84(uVar1,&iStack_30);
        return;
      }
    }
    return;
  }
  return;
}


