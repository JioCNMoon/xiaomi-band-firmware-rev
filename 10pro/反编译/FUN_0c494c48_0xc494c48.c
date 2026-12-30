// FUN_0c494c48 @ 0xc494c48  (thumb)

void FUN_0c494c48(void)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined *puStack_ac;
  undefined1 auStack_a8 [16];
  undefined *puStack_98;
  undefined1 auStack_84 [104];
  
  iVar1 = FUN_0c9ae6a8();
  uVar4 = FUN_0c67ddfc((float)(longlong)iVar1 / 100.0);
  _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0xae147ae1,0x40668147);
  fVar2 = (float)FUN_0c67e49c();
  func_0x0c4c8980(auStack_84,0,100);
  if (iRam20112330 != 0) {
    func_0x0c4c8de8();
    iRam20112330 = FUN_0c9a7244(uRam2011233c);
  }
  if (iRam20112360 != 0) {
    func_0x0c4c8960(iRam20112360,1);
  }
  func_0x0c4c91b0(iRam20112330,1);
  uRam2011232c = defineProperties(iRam20112330,0x200d284c);
  uRam20112329 = 1;
  func_0x0c4c8980(auStack_a8,0,0x24);
  puStack_ac = &UNK_0c555575;
  puStack_98 = &UNK_0c554d51;
  uVar3 = FUN_0c125c38(0x2cbaa9fc);
  FUN_0c12a8bc(auStack_84,100,uVar3,(int)(fVar2 / 24.0));
  FUN_0c40a130(uRam2011232c,5,0,auStack_84,0,&puStack_ac,2);
  return;
}


