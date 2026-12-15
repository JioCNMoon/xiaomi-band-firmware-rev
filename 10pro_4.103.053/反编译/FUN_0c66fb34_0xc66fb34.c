// FUN_0c66fb34 @ 0xc66fb34  (thumb)

undefined4 FUN_0c66fb34(char *param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  uint *puStack_38;
  uint auStack_34 [4];
  
  if ((param_1 == (char *)0x0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc456cc,0x2cc5eb3c,0x2cdcc754);
    return 0;
  }
  bVar2 = *param_1 == '\x01';
  if ((bool)cRam201075f8 != bVar2) {
    FUN_0c8a60e8();
    auStack_34[0] = 0;
    auStack_34[1] = 0;
    auStack_34[2] = 0;
    FUN_0ca46938(auStack_34,0xc,0x2cc8e008,bVar2);
    uStack_3c = 0;
    puStack_38 = (uint *)0x0;
    uStack_3c = FUN_0c8faae0(5,1);
    puStack_38 = auStack_34;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa988(5,2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_3c,2);
    cRam201075f8 = bVar2;
  }
  bVar2 = param_1[1] == '\x01';
  if ((bool)cRam201075f7 != bVar2) {
    FUN_0c8a60e8();
    auStack_34[0] = 0;
    auStack_34[1] = 0;
    auStack_34[2] = 0;
    FUN_0ca46938(auStack_34,0xc,0x2cc8e008,bVar2);
    uStack_3c = 0;
    puStack_38 = (uint *)0x0;
    uStack_3c = FUN_0c8faae0(5,1);
    puStack_38 = auStack_34;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa988(6,2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_3c,2);
    cRam201075f7 = bVar2;
  }
  bVar1 = param_1[0x7f];
  uVar4 = (uint)bVar1;
  if (bRam201075f5 == uVar4) {
    uVar4 = (uint)(byte)param_1[0x8f];
    if (bRam201075f4 == uVar4) goto LAB_0c66fc3c;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc5ba90,0x2cc5eb3c,0x2cdcc72c,uVar4);
    bRam201075f5 = bVar1;
    bRam201076ff = bVar1;
    auStack_34[0] = uVar4;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xbd,1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,auStack_34,1);
    uVar4 = (uint)(byte)param_1[0x8f];
    if (bRam201075f4 == uVar4) goto LAB_0c66fc3c;
  }
  FUN_0ca4ef40(6,0,0x2cc5bab4,0x2cc5eb3c,0x2cdcc6fc,uVar4);
  bRam201075f4 = (byte)uVar4;
  bRam2010770f = bRam201075f4;
  auStack_34[0] = uVar4;
  uVar5 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0xbc,1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,auStack_34,1);
LAB_0c66fc3c:
  iVar3 = FUN_0c914388(0x2cc5b948,0x2cc5b93c,param_1,param_2);
  if (param_2 != iVar3) {
    FUN_0ca4ef40(3,0,0x2cc5badc,0x2cc5eb3c,0x2cdcc754);
    return 0;
  }
  return 1;
}


