// FUN_0c8dcd60 @ 0xc8dcd60  (thumb)

undefined4 FUN_0c8dcd60(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    return 0x16;
  }
  iVar5 = *(int *)(param_1 + 4);
  if (iVar5 != 0) {
    uVar6 = FUN_0ca9d35c((float)(longlong)*(int *)(param_2 + 8) / 1000.0);
    uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
    uVar2 = (undefined4)uVar6;
    uVar1 = FUN_0ca9d0a0(uVar2,uVar4,0,0);
    uVar6 = FUN_0caa69c0(uVar1);
    uVar7 = FUN_0ca9d40c(uVar2,uVar4,0xb22d0e56,0x3ff1ef9d);
    uVar1 = FUN_0ca9d0a0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0);
    uVar7 = FUN_0caa69c0(uVar1);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40120000);
    FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
    FUN_0ca9d9fc();
    uVar6 = FUN_0ca9d35c();
    uVar7 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40100000);
    uVar7 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    uVar6 = FUN_0ca9d40c(uVar2,uVar4,0xd916872b,0x3fdbf7ce);
    uVar1 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
    uVar6 = FUN_0caa69c0(uVar1);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40140000);
    FUN_0ca9d9fc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_0ca9d35c();
    uVar7 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                         (int)((ulonglong)uVar7 >> 0x20));
    uVar6 = FUN_0ca9d40c(uVar2,uVar4,0xbc6a7efa,0x40111374);
    uVar2 = FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
    uVar6 = FUN_0caa69c0(uVar2);
    uVar6 = FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40040000);
    FUN_0ca9d9fc((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    uVar7 = FUN_0ca9d35c();
    FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar7,
                 (int)((ulonglong)uVar7 >> 0x20));
    FUN_0ca9d9fc();
    uVar6 = FUN_0ca9d35c();
    FUN_0ca9d40c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xeb851eb8,0x3faeb851);
    fVar3 = (float)FUN_0ca9d9fc();
    uVar6 = FUN_0ca9d35c(fVar3 * *(float *)(param_2 + 4));
    FUN_0ca9d0a0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0ca9d96c();
    func_0x0c5976e8(iVar5,uVar2,0);
    func_0x0c5962d0(iVar5,uVar2,0);
    return 0;
  }
  return 0x16;
}


