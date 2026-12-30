// FUN_0c48f378 @ 0xc48f378  (thumb)

void FUN_0c48f378(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined1 auStack_150 [52];
  undefined1 auStack_11c [52];
  undefined1 auStack_e8 [100];
  undefined1 auStack_84 [100];
  
  uVar1 = FUN_0c9ae6a8();
  iVar4 = *(int *)(param_1 + 0x18);
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 8) {
    func_0x0c4c9160(uRam20111d68,1,0);
  }
  iVar2 = FUN_0c3fb858();
  if (iVar2 == 0x12) {
    func_0x0c4c9160(uRam20111d68,0);
  }
  FUN_0c99fd80(uRam20111d68,0,0x2cbbd668,uVar1);
  FUN_0c99fd80(uRam20111d68,1,0x2cb417c4,0x2cbdfc00);
  iVar2 = iRam20111d80;
  uVar5 = *(uint *)(iVar4 + 0x10);
  FUN_0c9ae690();
  if ((iVar2 != 0) && (iVar4 = func_0x0c4c8468(iVar2,0x2cce5f0c), iVar4 != 0)) {
    FUN_0c48e818(iVar2,uVar5 & 0xff);
  }
  func_0x0c4c8980(auStack_e8,0,100);
  func_0x0c4c8980(auStack_150,0,0x32);
  func_0x0c4c8980(auStack_11c,0,0x32);
  func_0x0c4c8980(auStack_84,0,100);
  fVar6 = (float)FUN_0c48e4e0();
  iVar4 = (int)fVar6;
  iVar2 = (int)((fVar6 - (float)(longlong)iVar4) * 24.0);
  if (iVar4 == 0) {
    uVar3 = FUN_0c125c54(0x2cba97b0,0x2cba9798,iVar2);
    FUN_0c12a8bc(auStack_e8,100,uVar3,iVar2);
  }
  else {
    uVar3 = FUN_0c125c54(0x2cba9750,0x2cba9740,iVar4);
    FUN_0c12a8bc(auStack_150,0x32,uVar3,iVar4);
    iVar4 = func_0x0c4c85b0(auStack_150);
    uVar3 = FUN_0c125c54(0x2cba9774,0x2cba9760,iVar2);
    FUN_0c12a8bc(auStack_150 + iVar4,0x32 - iVar4,uVar3,iVar2);
    uVar3 = FUN_0c125c38(0x2cba9784);
    FUN_0c12a8bc(auStack_e8,100,uVar3,auStack_150);
  }
  func_0x0c4c9490(uRam20111d6c,auStack_e8);
  uVar7 = FUN_0c67ddd8(uVar1);
  uVar7 = _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x7a6f4dea,0x404d7bd3);
  _fusion_center_update_image((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40590000);
  fVar6 = (float)FUN_0c67e49c();
  iVar4 = (int)fVar6;
  iVar2 = (int)((fVar6 - (float)(longlong)iVar4) * 24.0);
  if (iVar4 == 0) {
    uVar1 = FUN_0c125c54(0x2cba97f4,0x2cba97dc,iVar2);
    FUN_0c12a8bc(auStack_84,100,uVar1,iVar2);
  }
  else {
    uVar1 = FUN_0c125c54(0x2cba9750,0x2cba9740,iVar4);
    FUN_0c12a8bc(auStack_11c,0x32,uVar1,iVar4);
    iVar4 = func_0x0c4c85b0(auStack_11c);
    uVar1 = FUN_0c125c54(0x2cba9774,0x2cba9760,iVar2);
    FUN_0c12a8bc(auStack_11c + iVar4,0x32 - iVar4,uVar1,iVar2);
    uVar1 = FUN_0c125c38(0x2cba97c8);
    FUN_0c12a8bc(auStack_84,100,uVar1,auStack_11c);
  }
  func_0x0c4c9490(uRam20111d74,auStack_84);
  return;
}


