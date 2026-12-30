// FUN_0c3e5fe8 @ 0xc3e5fe8  (thumb)

void FUN_0c3e5fe8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined1 auStack_58 [64];
  
  *(undefined1 *)(param_1 + 0xac) = 0;
  iVar1 = iRam2010bcfc;
  uVar4 = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(iRam2010bcfc + 0xa4) = uVar4;
  *(undefined4 *)(iVar1 + 0x80) = uVar4;
  uStack_6c = uVar4;
  uStack_64 = uVar4;
  FUN_0c130d20(3,0x2cb80304,0x2cb7ffb0,uVar4,uVar4);
  uVar5 = (uint)uRam2cd46428;
  auStack_70[0] = 0;
  uVar2 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0x7c),auStack_70,uVar5);
  if (uVar2 != uVar5) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = *puVar3;
    FUN_0c130d20(3,0x2cb80328,0x2cb7ffb0,0xffffffff,uVar4,*(undefined4 *)(param_1 + 0x7c));
  }
  iVar1 = iRam2010bcfc;
  func_0x0c4c8980(auStack_58,0,0x40);
  FUN_0c12a8bc(auStack_58,0x3f,0x2cb80178,*(undefined4 *)(iVar1 + 0x80));
  FUN_0c130d20(6,0x2cb8019c,0x2cb7ffb0,auStack_58,uVar4);
  return;
}


