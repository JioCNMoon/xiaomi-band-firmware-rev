// FUN_0c492ad8 @ 0xc492ad8  (thumb)

void FUN_0c492ad8(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  int iStack_bc;
  undefined1 auStack_a8 [132];
  
  puVar1 = puRam201121b0;
  uVar3 = FUN_0c40a6c4(param_1,uRam20112180,1,0,0);
  puVar2 = puRam201121b0;
  *puVar1 = uVar3;
  FUN_0c40a9a4(*puVar2,0xffffff);
  uVar3 = FUN_0c9a7244(param_1);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c9188(uVar3,2,0,0x38);
  func_0x0c4c93c0(uVar3,0x20,0);
  iStack_bc = 0;
  do {
    puVar1 = puRam201121b0;
    uVar4 = FUN_0c408514(uVar3);
    puVar2 = puRam201121b0;
    iVar5 = iStack_bc + 2;
    puVar1[iVar5] = uVar4;
    func_0x0c4c8628(puVar2[iVar5],0x148,0x70);
    iStack_bc = iStack_bc + 1;
    FUN_0c408cd0(puRam201121b0[iVar5],0x18);
  } while (iStack_bc != 4);
  FUN_0c408560(puRam201121b0[2],0,uRam201121a0,0,0,0,0);
  uVar6 = *(undefined4 *)(puRam201121b0[2] + 0x3c);
  FUN_0c48c058(puRam201121b0[2],0x130,0x2010cf28,uRam201121a0);
  FUN_0c48c194(puRam201121b0[2],0x130,uRam201121a0,0);
  func_0x0c4c83f0(puRam201121b0[2],&UNK_0c552a2d,7,0);
  func_0x0c4c91b0(puRam201121b0[2],4);
  func_0x0c4c8ef0(puRam201121b0[2],*puRam201121b0,0xe,0,0);
  FUN_0c408560(puRam201121b0[3],0,uRam201121a4,0x2cc124d0,0,0,0);
  FUN_0c48c058(puRam201121b0[3],0x130,0x2010cf28,uRam201121a4);
  FUN_0c48c194(puRam201121b0[3],0x130,uRam201121a4,0x2cb31d9c);
  func_0x0c4c83f0(puRam201121b0[3],&UNK_0c552a2d,7,1);
  func_0x0c4c91b0(puRam201121b0[3],4);
  func_0x0c4c8ef0(puRam201121b0[3],puRam201121b0[2],0xe,0,8);
  func_0x0c4c8980(auStack_a8,0,0x80);
  uRam20112168 = func_0x0c4c8f30(uVar3);
  func_0x0c4c8bf8(uRam20112168,0);
  FUN_0c12a8bc(auStack_a8,0x80,uRam2011217c,uRam20111fec);
  func_0x0c4c9490(uRam20112168,auStack_a8);
  uVar3 = uRam20112168;
  uVar4 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uRam20112168,1,0x10);
  func_0x0c4c8a70(uRam20112168,0x999999,0);
  func_0x0c4c8420(uRam20112168,0x117);
  func_0x0c4c8090(uRam20112168);
  func_0x0c4c8ef0(uRam20112168,puRam201121b0[3],0xe,0,8);
  func_0x0c4c93c0(uRam20112168,0x10,0);
  FUN_0c408560(puRam201121b0[4],0,uRam201121a8,0x2cc124d0,0,0,0);
  FUN_0c48c058(puRam201121b0[4],0x130,0x2010cf28,uRam201121a8);
  FUN_0c48c194(puRam201121b0[4],0x130,uRam201121a8,0x2cb31d9c);
  func_0x0c4c83f0(puRam201121b0[4],&UNK_0c552a2d,7,2);
  func_0x0c4c91b0(puRam201121b0[4],4);
  func_0x0c4c8ef0(puRam201121b0[4],uRam20112168,0xe,0,8);
  FUN_0c408560(puRam201121b0[5],0,uRam201121ac,0x2cc124d0,0,0,0);
  FUN_0c48c058(puRam201121b0[5],0x130,0x2010cf28,uRam201121ac);
  FUN_0c48c194(puRam201121b0[5],0x130,uRam201121ac,0x2cb31d9c);
  func_0x0c4c83f0(puRam201121b0[5],&UNK_0c552a2d,7,3);
  func_0x0c4c91b0(puRam201121b0[5],4);
  func_0x0c4c8ef0(puRam201121b0[5],puRam201121b0[4],0xe,0,8);
  iVar5 = FUN_0c3fb858();
  if (iVar5 != 9) {
    return;
  }
  iVar5 = func_0x0c4c9448(uVar6,0x90000,0x5a);
  uVar7 = FUN_0c67ddd8(*(undefined4 *)(iVar5 + 0xc));
  _fusion_async_cb((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff80000);
  uVar3 = FUN_0c67e40c();
  func_0x0c4c80e8(uVar6,uVar3);
  return;
}


