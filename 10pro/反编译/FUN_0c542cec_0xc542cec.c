// FUN_0c542cec @ 0xc542cec  (thumb)

void FUN_0c542cec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [8];
  undefined2 uStack_d8;
  undefined4 uStack_d4;
  
  uVar1 = FUN_0c131664(0);
  uVar3 = FUN_0c67ddfc(param_1);
  uVar4 = (undefined4)((ulonglong)uVar3 >> 0x20);
  uVar5 = uVar1;
  FUN_0c12a8bc(auStack_100,0x20,0x2cb80db0);
  iVar2 = FUN_0c224a98(uRam20125700,0x2cb78250,auStack_100,&UNK_0c602dc1,0,uVar4,uVar5);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cbce2b4,0x2cbd229c,0x2cd355ac,0x2cb78250);
  }
  func_0x0c4c8980(auStack_e0,0,0xc0);
  auStack_e0[0] = 2;
  uStack_d8 = 0xb0f;
  uStack_d4 = param_1;
  PcCmd(auStack_e0);
  FUN_0c130d20(6,0x2cbce2cc,0x2cbd229c,0x2cd355ac,auStack_100,uVar4,uVar3,iVar2,uVar1);
  return;
}


