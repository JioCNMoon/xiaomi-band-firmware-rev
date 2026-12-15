// FUN_0c7a7418 @ 0xc7a7418  (thumb)

void FUN_0c7a7418(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uStack_50;
  undefined1 auStack_44 [24];
  undefined1 uStack_2c;
  
  func_0x0c596e18(0x20111cf0,0,0x88);
  func_0x0c595e30(0x20111cf0,param_1,0x88);
  iVar1 = FUN_0c901054();
  if ((*(char *)(iVar1 + 0x120) == '\0') && (iVar1 = FUN_0c5f47cc(), iVar1 == 1)) {
    uRam20111cf0 = 1;
  }
  FUN_0ca4ef40(6,0,0x2cc99d90,0x2cc91f4c,0x2cde3a98,uRam20111cf0);
  FUN_0ca4ef40(6,0,0x2cc99db4,0x2cc91f4c,0x2cde3a98,uRam20111d68,*(undefined2 *)(param_1 + 0x78));
  FUN_0ca4ef40(6,0,0x2cc99df4,0x2cc91f4c,0x2cde3a98,uRam20111d66,*(undefined1 *)(param_1 + 0x76));
  FUN_0ca4ef40(6,0,0x2cc99e3c,0x2cc91f4c,0x2cde3a98,*(undefined2 *)(param_1 + 0x7c),
               *(undefined1 *)(param_1 + 0x7a));
  FUN_0ca4ef40(6,0,0x2cc99e6c,0x2cc91f4c,0x2cde3a98,*(undefined4 *)(param_1 + 0x4c),
               *(undefined1 *)(param_1 + 0x4a));
  FUN_0ca4ef40(6,0,0x2cc99ea0,0x2cc91f4c,0x2cde3a98,*(undefined1 *)(param_1 + 0x18));
  uVar3 = (uint)uRam20111d54;
  FUN_0ca4ef40(6,0,0x2cc99ebc,0x2cc91f4c,0x2cde3a98,uVar3,uRam20111d56,uRam20111d58,uRam20111d5a);
  uVar2 = (uint)*(byte *)(param_1 + 0x60);
  uVar6 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x5c));
  uVar4 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x58));
  uVar5 = (undefined4)((ulonglong)uVar4 >> 0x20);
  FUN_0ca4ef40(6,0,0x2cc99ee0,0x2cc91f4c,0x2cde3a98,uVar3,uVar4,uVar6,uVar2);
  FUN_0ca4ef40(6,0,0x2cc99f38,0x2cc91f4c,0x2cde3a98,*(undefined4 *)(param_1 + 0x4c),
               *(undefined1 *)(param_1 + 0x4a),uVar5,*(undefined8 *)(param_1 + 0x50));
  FUN_0ca4ef40(6,0,0x2cc99f88,0x2cc91f4c,0x2cde3a98,*(undefined1 *)(param_1 + 0x61),
               *(undefined8 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x62),
               (int)*(char *)(param_1 + 1));
  uStack_50 = FUN_0ca4fa14(0);
  FUN_0ca52f8c(&uStack_50,auStack_44);
  uRam200e5424 = uStack_2c;
  return;
}


