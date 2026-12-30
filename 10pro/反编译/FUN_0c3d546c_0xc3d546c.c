// FUN_0c3d546c @ 0xc3d546c  (thumb)

void FUN_0c3d546c(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  uint uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [64];
  
  func_0x0c4c8980(auStack_50,0,0x40);
  uStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  FUN_0c141fe0(0,&uStack_60);
  uVar2 = uStack_60;
  bVar5 = uStack_60 < 0x5e0b7081;
  uVar1 = -iStack_5c;
  iVar4 = -(uint)!bVar5 - iStack_5c;
  uStack_60 = 0;
  iStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  if (uVar1 < bVar5) {
    FUN_0c141fe0(0,&uStack_60,uVar2,iVar4);
    iVar4 = iStack_5c;
    FUN_0c130d20(6,0x2cb7e780,0x2cb7e4f0);
  }
  else {
    FUN_0c141fe0(0,&uStack_60,uVar2,iVar4);
    uVar6 = CONCAT44(iStack_5c,uStack_60);
    *(undefined8 *)(param_1 + 0x148) = uVar6;
    FUN_0c130d20(6,0x2cb7e76c,0x2cb7e4f0);
    iVar4 = (int)((ulonglong)uVar6 >> 0x20);
  }
  FUN_0c12a8bc(auStack_50,0x40,0x2cb4c494,0x2cb7e7b4,0x2cb7ea20,iVar4);
  FUN_0c36f824(0x2cb7e7b4);
  iVar4 = FUN_0c110a98(auStack_50,0x427,0x1b6);
  if (-1 < iVar4) {
    FUN_0c110524(iVar4,0,0,0,0);
    FUN_0c112640(iVar4,param_1 + 0xa0,0xb0);
    FUN_0c0f9e48(iVar4);
    return;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(3,0x2cb7e7d4,0x2cb7e4f0,*puVar3);
  return;
}


