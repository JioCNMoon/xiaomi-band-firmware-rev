// FUN_0c3cac1a @ 0xc3cac1a  (thumb)

void FUN_0c3cac1a(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_8c [12];
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  undefined1 auStack_60 [64];
  
  iStack_9c = (int)param_4 >> 0x1f;
  uStack_a0 = param_4;
  func_0x0c4c8980(auStack_8c,0,0x2c);
  func_0x0c4c8980(auStack_60,0);
  iVar1 = FUN_0c13083c(param_2,0x2cb73d4c);
  if (iVar1 != 0) {
    FUN_0c36f52c(&uStack_a0,auStack_8c);
    uVar5 = (iStack_78 + 0x76c) * 10000 + iStack_7c * 100 + 100 + iStack_80;
    FUN_0c130bd8(auStack_60,param_2,0x3f);
    iVar1 = FUN_0c13097c(auStack_60,0x2cb77530);
    if ((iVar1 == 0) || (uVar2 = FUN_0c12bcd8(), uVar5 < uVar2)) {
      FUN_0c130d20(6,0x2cb7d104,0x2cb7ce68,param_2);
      return;
    }
    uVar5 = 0;
    iVar1 = 0;
    do {
      func_0x0c4c8980(auStack_8c,0,0x2c);
      iStack_98 = uStack_a0 - uVar5;
      iStack_94 = (iStack_9c - iVar1) - (uint)(uStack_a0 < uVar5);
      FUN_0c36f52c(&iStack_98,auStack_8c);
      FUN_0c12a8bc(auStack_60,0x40,0x2cb7d118,(iStack_78 + 0x76c) * 10000 + iStack_7c * 100 + 100 + iStack_80)
      ;
      uVar3 = func_0x0c4c85b0(auStack_60);
      iVar4 = FUN_0c130c48(param_2,auStack_60,uVar3);
      if (iVar4 == 0) {
        return;
      }
      bVar6 = 0xfffeae7f < uVar5;
      uVar5 = uVar5 + 0x15180;
      iVar1 = iVar1 + (uint)bVar6;
    } while (iVar1 != 0 || uVar5 != 0x93a80);
    FUN_0c12a8bc(auStack_60,0x40,0x2cb7d12c,param_2);
    FUN_0c130d20(6,0x2cb7d14c,0x2cb7ce68,auStack_60);
    hostname(auStack_60);
  }
  return;
}


