// FUN_0c028c14 @ 0xc028c14  (FUN_0c3a2658)

int FUN_0c028c14(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined8 uVar7;
  undefined1 auStack_128 [254];
  undefined2 uStack_2a;
  int iStack_28;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uVar6;
  
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c0295d4(3,0x200b00a4,0x200b0044);
  uVar4 = 0x200b00b8;
  uVar7 = func_0x0c02933c(0x200b00c0,0x38);
  uVar6 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iStack_28 = (int)uVar7 << 3;
  uStack_10 = uVar4;
  uStack_c = param_1;
  iVar2 = func_0x0c028d00();
  if (iVar2 == 0) {
    if (bRam200b2460 < 4) {
      iVar2 = func_0x0c025ca8(0,0,auStack_128,0x100);
      iVar3 = func_0x0c025b18(0xb,auStack_128 + iVar2,0x100 - iVar2,uVar6,&uStack_10);
      iVar2 = iVar2 + iVar3;
      func_0x0c025e10(auStack_128,iVar2);
    }
    else {
      iVar2 = func_0x0c029414(auStack_128,0x100,0x2cccbbcb);
      uVar5 = (undefined2)uVar6;
      if (0xfe < iVar2) {
        uVar5 = 10;
      }
      if (0xfe < iVar2) {
        uStack_2a = uVar5;
      }
      func_0x0c0293b4(1,auStack_128,&uStack_10);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


