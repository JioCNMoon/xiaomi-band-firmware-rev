// FUN_0c772b8c @ 0xc772b8c  (thumb)

void FUN_0c772b8c(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 uStack_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [440];
  undefined4 uStack_30;
  
  FUN_0c280a18();
  FUN_0ca4ef40(4,0,0x2cc8da24,0x2cca1904);
  uVar3 = FUN_0c76ba24(8);
  uVar1 = FUN_0c76ba24(1);
  uVar2 = FUN_0c76ba24(2);
  uVar5 = FUN_0c76ba24(3);
  func_0x0c596e18(&uStack_210,0,0x28);
  uStack_210 = CONCAT31(uStack_210._1_3_,uVar2);
  uStack_208 = uVar5;
  iVar4 = FUN_0c76b7dc(3);
  if (iVar4 == 6) {
    FUN_0c76c528(3,uVar3,uStack_210,uStack_20c,uStack_208,uStack_200,uStack_1fc,uStack_1f8,
                 uStack_1f4,uStack_1f0,uStack_1ec,uVar1);
    return;
  }
  if (iVar4 != 7) {
    if (iVar4 == 5) {
      FUN_0ca4ef40(6,0,0x2cc8d9e0,0x2cca1904,0x2cddcb04,0xff,0x10);
      FUN_0c76c528(0x10,0,uStack_210,uStack_20c,uStack_208,uStack_200,uStack_1fc,uStack_1f8,
                   uStack_1f4,uStack_1f0,uStack_1ec,3);
      FUN_0c8a991c(0xf002b);
      func_0x0c596e18(auStack_1e8,0,0x1c0);
      uStack_30 = 0xff0010;
      FUN_0c796820(0x2d,0,0,0,auStack_1e8);
    }
    return;
  }
  FUN_0c76c528(2,uVar3,uStack_210,uStack_20c,uStack_208,uStack_200,uStack_1fc,uStack_1f8,uStack_1f4,
               uStack_1f0,uStack_1ec,uVar1);
  return;
}


