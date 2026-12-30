// FUN_0c494550 @ 0xc494550  (thumb)

void FUN_0c494550(void)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined *puStack_98;
  undefined1 auStack_84 [104];
  
  iVar1 = FUN_0c9ae6a8();
  uVar5 = FUN_0c67ddfc((float)(longlong)iVar1 / 100.0);
  _fusion_async_cb((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xae147ae1,0x40668147);
  fVar2 = (float)FUN_0c67e49c();
  func_0x0c4c8980(auStack_84,0,100);
  if (iRam2011230c != 0) {
    func_0x0c4c8de8();
    iRam2011230c = FUN_0c9a7244(uRam20112310);
  }
  func_0x0c4c8960(*puRam20112318,1);
  func_0x0c4c8960(uRam2011231c,1);
  uRam20112309 = 1;
  uVar3 = defineProperties(iRam2011230c,0x200d27d8);
  func_0x0c4c8980(auStack_a8,0,0x24);
  puStack_ac = &UNK_0c554a79;
  puStack_98 = &UNK_0c5547c5;
  uVar4 = FUN_0c125c38(0x2cba9cfc);
  FUN_0c12a8bc(auStack_84,100,uVar4,(int)(fVar2 / 24.0));
  FUN_0c40a130(uVar3,5,0,auStack_84,0,&puStack_ac,2);
  return;
}


