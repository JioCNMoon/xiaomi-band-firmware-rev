// FUN_0c66f818 @ 0xc66f818  (thumb)

void FUN_0c66f818(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c66f224();
  iVar3 = FUN_0c9141f0(0x2cc5b948,0x2cc5b93c);
  if (iVar3 < 1) {
    FUN_0ca4ef40(3,0,0x2cc45658,0x2cc5eb3c,0x2cdcc8f0,iVar3);
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc5eb3c,0x2cdcc908,0x2cc5b93c,0);
    FUN_0c671c74(0x20107680);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc45674,0x2cc5eb3c,0x2cdcc908,0x2cc5b93c,iVar3);
    iVar4 = FUN_0c9141f0(0x2cc5b948,0x2cc5b93c);
    if (iVar4 - 1U < 0x129) {
      iVar4 = FUN_0c914678(0x2cc5b948,0x2cc5b93c,0x20107680,0x129);
      if (0x128 < iVar4 - 1U) {
        FUN_0ca4ef40(3,0,0x2cc5b98c,0x2cc5eb3c,0x2cdcc76c,iVar4,iVar3);
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc5b964,0x2cc5eb3c,0x2cdcc76c,iVar4,iVar3);
    }
  }
  FUN_0c8f7330(0x3a,0xc66e9b9,0);
  FUN_0c8f7330(0xb,0xc66ebb1,0);
  FUN_0c8f7330(0xf,&UNK_0c66fd4d,0);
  FUN_0ca4ef40(6,0,0x2cc5b9b0,0x2cc5eb3c,0x2cdcc934,cRam20107680,cRam20107681,cRam20107682,
               uRam20107683,uRam20107684,uRam20107685,uRam20107686);
  bVar1 = cRam20107680 == '\x01';
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0ca46938(&uStack_2c,0xc,0x2cc8e008,bVar1);
  uStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  uStack_34 = FUN_0c8faae0(5,1);
  puStack_30 = &uStack_2c;
  uVar6 = FUN_0ca4fa14(0);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_0c8fa988(5,uVar5,(int)uVar6,uVar5,0,&uStack_34,2);
  uStack_2c = 0;
  bVar2 = cRam20107681 == '\x01';
  uStack_28 = 0;
  uStack_24 = 0;
  uRam201075f8 = bVar1;
  FUN_0ca46938(&uStack_2c,0xc,0x2cc8e008,bVar2);
  uStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  uStack_34 = FUN_0c8faae0(5,1);
  puStack_30 = &uStack_2c;
  uVar6 = FUN_0ca4fa14(0);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_0c8fa988(6,uVar5,(int)uVar6,uVar5,0,&uStack_34,2);
  uStack_2c = 0;
  bVar1 = cRam20107682 == '\x01';
  uStack_28 = 0;
  uStack_24 = 0;
  uRam201075f7 = bVar2;
  FUN_0ca46938(&uStack_2c,0xc,0x2cc8e008,bVar1);
  uStack_34 = 0;
  puStack_30 = (undefined4 *)0x0;
  uStack_34 = FUN_0c8faae0(5,1);
  puStack_30 = &uStack_2c;
  uVar6 = FUN_0ca4fa14(0);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  FUN_0c8fa988(0x18,uVar5,(int)uVar6,uVar5,0,&uStack_34,2);
  uRam201075f6 = bVar1;
  uRam201075f5 = uRam201076ff;
  uRam201075f4 = uRam2010770f;
  return;
}


