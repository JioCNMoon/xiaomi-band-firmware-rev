// FUN_0c4bd144 @ 0xc4bd144  (thumb)

void FUN_0c4bd144(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 auStack_268 [4];
  undefined1 auStack_260 [256];
  undefined4 auStack_160 [2];
  undefined1 auStack_158 [328];
  
  func_0x0c4c8980(auStack_268,0,0x108);
  func_0x0c4c89d0(auStack_260,param_1,0xc);
  auStack_268[0] = 0x57;
  func_0x0c4c8980(auStack_160,0,0x150);
  func_0x0c4c9520(auStack_160,0,0x150);
  auStack_160[0] = 0xa6f08;
  func_0x0c4c8db0(auStack_158,auStack_268,0x108);
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar5 = (uint)*(ushort *)(param_1 + 2);
  uVar3 = (uint)*param_1;
  FUN_0c130d20(6,0x2cbb1248,0x2cbb0abc,0x2cd26844,uVar3,uVar5,uVar4);
  iVar1 = FUN_0c9e5204(auStack_160,0);
  if (iVar1 < 0) {
    uVar2 = 0x2cbb1284;
  }
  else {
    uVar2 = 0x2cbb12a0;
  }
  FUN_0c130d20(6,uVar2,0x2cbb0abc,0x2cd26844,uVar3,uVar5,uVar4);
  return;
}


