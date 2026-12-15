// FUN_0c71f0bc @ 0xc71f0bc  (thumb)

uint FUN_0c71f0bc(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  func_0x0c595cc8();
  iVar2 = func_0x0c596660();
  if (iVar2 == 0) {
    func_0x0c595cc8(param_2);
    iVar3 = func_0x0c596660();
    if (iVar3 != 0) {
      func_0x0c596a20(param_2,iVar3);
      param_2 = iVar3;
    }
  }
  else {
    func_0x0c596a20(param_1,iVar2);
    func_0x0c595cc8(param_2);
    iVar3 = func_0x0c596660();
    param_1 = iVar2;
    if (iVar3 != 0) {
      func_0x0c596a20(param_2,iVar3);
      param_2 = iVar3;
    }
  }
  if (cRam2010bd50 == '\0') {
    uVar6 = 0x130;
  }
  else {
    uVar6 = 0xf8;
  }
  uVar4 = FUN_0c909348(0x20119f8c);
  func_0x0c596f78(auStack_30,param_1,uVar4,0,0,uVar6,0);
  iVar7 = iStack_2c;
  *(bool *)(param_3 + 2) = 0x60 < iStack_2c;
  if (0x60 < iStack_2c) {
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c596f78(auStack_30,param_1,uVar4,0,0,uVar6,0);
    cVar5 = (char)param_3[2];
    if (cVar5 != '\0') {
      if (iStack_2c < 0x99) {
        cVar5 = '\0';
        iVar7 = iStack_2c;
      }
      else {
        iVar7 = 0xa8;
      }
      goto LAB_0c71f142;
    }
  }
  cVar5 = '\0';
LAB_0c71f142:
  *(char *)((int)param_3 + 9) = cVar5;
  cVar5 = cRam2010bd50;
  *param_3 = iVar7;
  if (cVar5 == '\0') {
    uVar6 = 0x1fffffff;
  }
  else {
    uVar6 = 0xf8;
  }
  uVar4 = FUN_0c909348(0x20119f5c);
  func_0x0c596f78(auStack_30,param_2,uVar4,0,0,uVar6,0);
  bVar1 = 0x25 < iStack_2c;
  if (bVar1) {
    iStack_2c = 0x4a;
  }
  *(bool *)((int)param_3 + 10) = bVar1;
  param_3[1] = iStack_2c;
  func_0x0c596b38(iVar2);
  func_0x0c596b38(iVar3);
  return *param_3 + param_3[1] + 0x20U & 0xffff;
}


