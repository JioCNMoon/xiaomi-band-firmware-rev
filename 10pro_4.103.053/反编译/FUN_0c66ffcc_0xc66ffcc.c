// FUN_0c66ffcc @ 0xc66ffcc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c66fce0) */

int FUN_0c66ffcc(int param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_3c;
  uint *puStack_38;
  uint auStack_34 [5];
  
  if (0xc < param_2) {
    return param_1;
  }
  if (param_2 == 0) {
    func_0x0c596e18(0x20107691,0,0x60);
  }
  else {
    if (param_1 == 0) {
      return 0;
    }
    func_0x0c595e30(0x20107691,param_1,param_2 << 3);
  }
  uRam2010768f = (undefined2)param_2;
  bVar1 = cRam20107680 == '\x01';
  if ((bool)cRam201075f8 != bVar1) {
    FUN_0c8a60e8();
    auStack_34[0] = 0;
    auStack_34[1] = 0;
    auStack_34[2] = 0;
    FUN_0ca46938(auStack_34,0xc,0x2cc8e008,bVar1);
    uStack_3c = 0;
    puStack_38 = (uint *)0x0;
    uStack_3c = FUN_0c8faae0(5,1);
    puStack_38 = auStack_34;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa988(5,2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_3c,2);
    cRam201075f8 = bVar1;
  }
  bVar1 = cRam20107681 == '\x01';
  if ((bool)cRam201075f7 != bVar1) {
    FUN_0c8a60e8();
    auStack_34[0] = 0;
    auStack_34[1] = 0;
    auStack_34[2] = 0;
    FUN_0ca46938(auStack_34,0xc,0x2cc8e008,bVar1);
    uStack_3c = 0;
    puStack_38 = (uint *)0x0;
    uStack_3c = FUN_0c8faae0(5,1);
    puStack_38 = auStack_34;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa988(6,2,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_3c,2);
    cRam201075f7 = bVar1;
  }
  bVar2 = bRam201076ff;
  uVar4 = (uint)bRam201076ff;
  if (bRam201075f5 == uVar4) {
    uVar4 = (uint)bRam2010770f;
    if (bRam201075f4 == uVar4) goto LAB_0c66fc3c;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc5ba90,0x2cc5eb3c,0x2cdcc72c,uVar4);
    bRam201075f5 = bVar2;
    bRam201076ff = bVar2;
    auStack_34[0] = uVar4;
    uVar5 = FUN_0ca4fa14(0);
    FUN_0c8fa7bc(0xbd,1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,auStack_34,1);
    uVar4 = (uint)bRam2010770f;
    if (bRam201075f4 == uVar4) goto LAB_0c66fc3c;
  }
  FUN_0ca4ef40(6,0,0x2cc5bab4,0x2cc5eb3c,0x2cdcc6fc,uVar4);
  bRam201075f4 = (byte)uVar4;
  bRam2010770f = bRam201075f4;
  auStack_34[0] = uVar4;
  uVar5 = FUN_0ca4fa14(0);
  FUN_0c8fa7bc(0xbc,1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,auStack_34,1);
LAB_0c66fc3c:
  iVar3 = FUN_0c914388(0x2cc5b948,0x2cc5b93c,0x20107680,0x129);
  if (iVar3 != 0x129) {
    FUN_0ca4ef40(3,0,0x2cc5badc,0x2cc5eb3c,0x2cdcc754);
    return 0;
  }
  return 1;
}


