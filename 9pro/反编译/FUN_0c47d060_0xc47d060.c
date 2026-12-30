// FUN_0c47d060 @ 0xc47d060  (thumb)

void FUN_0c47d060(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  short sStack_92;
  undefined4 uStack_90;
  undefined1 auStack_8c [28];
  undefined4 uStack_70;
  undefined1 auStack_6c [28];
  undefined1 auStack_50 [4];
  undefined1 uStack_4c;
  undefined1 uStack_3e;
  int iStack_3c;
  undefined2 uStack_38;
  undefined1 uStack_36;
  short sStack_34;
  undefined4 *puStack_30;
  short sStack_2c;
  undefined4 *puStack_28;
  
  uVar6 = param_1 & 2;
  uVar5 = param_1 & 4;
  uVar7 = param_1 & 8;
  FUN_0c06b0e8(6,0x2c79c73b,0x2c640109,0x2c79e8ce,param_1 & 1,uVar6,uVar5,uVar7);
  uStack_90 = 0x80102;
  func_0x0c4349c0(auStack_8c,0,0x1b);
  uStack_70 = 0;
  func_0x0c4349c0(auStack_6c,0,0x1b);
  sStack_92 = 0x1c;
  if (cRam200e2908 == '\0') {
    capture_notify(uRam200ba4d8,0x200bab18);
    cRam200e2908 = '\x01';
  }
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  FUN_0c4c9ae0((int)&uStack_90 + 3,&sStack_92,uVar6,uVar7);
  uVar2 = FUN_0c0e7798();
  cVar1 = func_0x0c434888();
  uStack_70._0_2_ = CONCAT11(9,cVar1 + '\x01');
  uVar3 = func_0x0c434888(uVar2);
  func_0x0c4349f0((int)&uStack_70 + 2,uVar2,uVar3);
  func_0x0c4349c0(auStack_50,0,0x30);
  if ((param_1 & 1) == 0) {
    uStack_4c = 7;
  }
  else {
    uStack_4c = 5;
  }
  uStack_3e = 0;
  uStack_36 = (char)uVar5;
  if (uVar5 != 0) {
    uStack_36 = 3;
  }
  uStack_38 = 0xf6;
  puStack_30 = &uStack_90;
  sStack_34 = sStack_92 + 3;
  puStack_28 = &uStack_70;
  sStack_2c = ((ushort)uStack_70 & 0xff) + 1;
  iVar4 = FUN_0c0e8f18();
  if (iVar4 == 0) {
    iStack_3c = 0x20;
  }
  else if ((int)(param_1 << 0x1b) < 0) {
    iStack_3c = 0xa0;
    FUN_0c099a74(0x200bab18,&UNK_0c160a6d,60000,0,0,0);
  }
  else if ((int)(param_1 << 0x1a) < 0) {
    iStack_3c = 0x1e0;
    FUN_0c0e0fa8();
  }
  else {
    iStack_3c = 0x640;
  }
  FUN_0c06b0e8(6,0x2c79c779,0x2c640109,0x2c79e8ce,(uint)(iStack_3c * 0x271) / 1000);
  FUN_0c0f110c(auStack_50);
  uRam200a0950 = auStack_50[0];
  FUN_0c06b0e8(6,0x2c79c792,0x2c640109,0x2c79e8ce,auStack_50[0]);
  uRam200bab10 = (char)param_1;
  return;
}


