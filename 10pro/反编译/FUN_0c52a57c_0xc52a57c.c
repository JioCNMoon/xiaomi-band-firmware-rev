// FUN_0c52a57c @ 0xc52a57c  (thumb)

void FUN_0c52a57c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 auStack_168 [2];
  undefined2 uStack_160;
  undefined1 uStack_158;
  
  func_0x0c4c8980(auStack_168,0,0x150);
  func_0x0c4c9520(auStack_168,0,0x150);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  uStack_160 = 0x2b;
  auStack_168[0] = 0x43c02;
  uStack_158 = 0;
  iVar2 = func_0x0c4c85b0(uVar4);
  uVar1 = *(undefined1 *)(param_1 + 0x10);
  func_0x0c4c8980(0x20119191,0,0x20);
  FUN_0c12a8bc(0x20119191,0x20,0x2cb24eb8,0x2cbc9608,uVar1);
  iVar3 = getoverlayinfo(0x20119191,uVar4,iVar2);
  if (iVar2 != iVar3) {
    FUN_0c130d20(3,0x2cbc96a4,0x2cb891ac,0x2cd2e754);
    FUN_0c130d20(3,0x2cbc96d0,0x2cb891ac,0x2cd2e6ac);
    FUN_0c130d20(3,0x2cbc96f0,0x2cb891ac,0x2cd2e6c4);
    uStack_158 = 2;
  }
  FUN_0c9e5204(auStack_168,0);
  return;
}


