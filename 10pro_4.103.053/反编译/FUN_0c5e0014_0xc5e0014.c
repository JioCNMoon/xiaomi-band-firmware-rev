// FUN_0c5e0014 @ 0xc5e0014  (thumb)

void FUN_0c5e0014(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 in_stack_ffffffc8;
  uint uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffc8 >> 0x20);
  iVar5 = func_0x0c597840(*(undefined2 *)(param_1 + 0x34),0);
  *(int *)(param_1 + 0x2c) = iVar5;
  if (iVar5 == 0) {
    uStack_4 = 0x2cc3d9e4;
    iVar5 = FUN_0ca4efc4();
    if (iVar5 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc3db58,&puStack_24);
    }
    return;
  }
  func_0x0c595cf0(iVar5,0xc5df809);
  func_0x0c5977a0(*(undefined4 *)(param_1 + 0x2c),0xc5df775);
  iStack_20 = 0;
  FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000);
  iStack_20 = 0;
  FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0);
  iStack_20 = 0;
  FUN_0c54f0a8(param_1,0x2ce0688c,0,0);
  FUN_0c54f2e0(param_1,0x2cc3db2c);
  iStack_20 = FUN_0c54c764(0x2cc3db2c,0);
  if (iStack_20 != 0) {
    iStack_20 = 1;
  }
  *(char *)(param_1 + 0x37) = (char)iStack_20;
  FUN_0ca4ef40(6,0,0x2cc3db64,0x2cc3d9e4);
  iStack_20 = 0;
  FUN_0c54f0a8(param_1,0x2cd80ea8,0,0);
  if (*(int *)(param_1 + 0x30) < 0) {
    iStack_20 = 0;
    iVar5 = FUN_0c287898(0x2cd80e50,0,0,1);
    *(int *)(param_1 + 0x30) = iVar5;
    if (iVar5 < 0) {
      FUN_0ca4ef40(3,0,0x2cc3db80,0x2cc3d9e4);
    }
  }
  uVar11 = CONCAT44(uVar7,0x2ccccea4);
  FUN_0ca4ef40(6,0,0x2cc3db10,0x2cc3d9e4,0x2ccccea4);
  uStack_28 = 0;
  puStack_24 = (undefined4 *)0x0;
  iStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(1,&uStack_28);
  uVar8 = (uint)uRam2cd80e54;
  uVar3 = iStack_20 / 1000000;
  bVar9 = uStack_28 * 0x20 < uStack_28;
  uVar1 = uStack_28 * 0x1f;
  uVar4 = uStack_28 >> 0x1b;
  bVar10 = CARRY4(uStack_28 * 0x7c,uStack_28);
  uVar2 = uStack_28 * 0x7d;
  uVar6 = uStack_28 * 1000;
  uStack_28 = uVar6 + uVar3;
  puStack_24 = (undefined4 *)
               ((((int)puStack_24 +
                 (((((int)puStack_24 << 5 | uVar4) - (int)puStack_24) - (uint)bVar9) * 4 |
                 uVar1 >> 0x1e) + (uint)bVar10) * 8 | uVar2 >> 0x1d) +
               ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar6,uVar3));
  iStack_20 = CONCAT31(iStack_20._1_3_,1);
  uVar4 = FUN_0c287554(*(undefined4 *)(param_1 + 0x30),&uStack_28,uVar8);
  if (uVar4 != uVar8) {
    FUN_0ca4ef40(4,0,0x2cc3d85c,0x2cc3d9e4,uVar11);
  }
  uVar7 = 0x2ccef974;
  if ((char)iStack_20 != '\0') {
    uVar7 = 0x2ccccea4;
  }
  *(undefined1 *)(param_1 + 0x36) = 1;
  FUN_0c5a24ac(param_1,0,0x2cc3db20,uVar7,CONCAT44(puStack_24,uStack_28),uVar7);
  FUN_0c5a205c(0);
  return;
}


