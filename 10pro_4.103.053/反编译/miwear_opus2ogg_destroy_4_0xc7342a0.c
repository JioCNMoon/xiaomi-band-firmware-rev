// miwear_opus2ogg_destroy_4 @ 0xc7342a0  (thumb)

void miwear_opus2ogg_destroy_4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined1 auStack_118 [260];
  
  *(undefined4 *)(param_1 + 0x98) = *param_2;
  *(undefined4 *)(param_1 + 0x9c) = param_2[1];
  iVar4 = param_1 + 0x94;
  iVar1 = FUN_0c732614();
  *(int *)(param_1 + 0x94) = iVar1;
  if (iVar1 != 0) {
    FUN_0c732628(iVar1,0xc733b69,iVar4);
    (**(code **)(*(int *)(param_1 + 0x94) + 0x1c))(*(int *)(param_1 + 0x94),0);
  }
  uVar2 = FUN_0c8f7330(0x160007,&UNK_0c733555,0,iVar4);
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  iVar1 = FUN_0c8a60d0();
  func_0x0c596b90(param_1 + 0xa4,iVar1);
  uVar2 = FUN_0c8a60b8();
  func_0x0c596b90(param_1 + 0xc4,uVar2);
  uVar2 = FUN_0c8a68b8();
  func_0x0c596b90(param_1 + 0xe4,uVar2);
  func_0x0c596e18(auStack_118,0,0xff);
  FUN_0c9081b0(auStack_118);
  iVar3 = func_0x0c597140(auStack_118,0x2cc1869c);
  func_0x0c596b90(param_1 + 0x104,iVar3 == 0);
  uVar2 = FUN_0c7339e0();
  func_0x0c596b90(param_1 + 0x124,uVar2);
  FUN_0c7340a4(iVar4);
  uVar2 = FUN_0c733584(param_1 + 0x1ac,iVar1);
  *(undefined4 *)(param_1 + 0x164) = uVar2;
  func_0x0c597080(param_1 + 0x144,param_1 + 0x164);
  iVar4 = FUN_0c8a60d0();
  fVar8 = (float)(longlong)iVar4 / 100.0;
  fVar7 = fVar8 * 18.54;
  *(float *)(param_1 + 0x1d4) = fVar7;
  *(float *)(param_1 + 0x1c4) = fVar8 * 72.6;
  *(float *)(param_1 + 0x1c8) = fVar8 * 72.6;
  *(float *)(param_1 + 0x1cc) = fVar8 * 108.14;
  *(float *)(param_1 + 0x1d0) = fVar8 * 139.91;
  *(float *)(param_1 + 0x1d8) = fVar7;
  *(float *)(param_1 + 0x1dc) = fVar7;
  *(float *)(param_1 + 0x1bc) = fVar8 * 180.04;
  *(float *)(param_1 + 0x1c0) = fVar8 * 43.06;
  func_0x0c597080(param_1 + 0x168,param_1 + 0x1bc);
  bVar5 = *(char *)(param_1 + 0x1ac) == '\0';
  bVar6 = *(char *)(param_1 + 0x1ad) == '\0';
  fVar7 = (float)((uint)bVar6 * ((uint)bVar5 * 0x410dc28f + (uint)!bVar5 * 0x41e6e148) +
                 (uint)!bVar6 * ((uint)bVar5 * 0x4122e147 + (uint)!bVar5 * 0x41f170a4));
  if (*(char *)(param_1 + 0x1b7) != '\0') {
    fVar7 = fVar7 + 1.6;
  }
  if (*(char *)(param_1 + 0x1b6) != '\0') {
    fVar7 = fVar7 + 5.6;
  }
  if (*(char *)(param_1 + 0x1b8) != '\0') {
    fVar7 = fVar7 + 1.5;
  }
  if (*(char *)(param_1 + 0x1b9) != '\0') {
    fVar7 = fVar7 + 3.2;
  }
  if (*(char *)(param_1 + 0x1ba) != '\0') {
    fVar7 = fVar7 + 1.5;
  }
  uVar9 = FUN_0ca9d35c((221.0 / fVar7) * (float)(longlong)iVar1);
  FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar2 = FUN_0ca9d9fc();
  *(undefined4 *)(param_1 + 0x1a8) = uVar2;
  func_0x0c597080(param_1 + 0x188,param_1 + 0x1a8);
  *(undefined **)(param_1 + 0xc) = &UNK_0c7345f9;
  *(undefined4 *)(param_1 + 0x10) = 0xc7338fd;
  *(undefined4 *)(param_1 + 0x14) = 0xc7338ed;
  *(undefined4 *)(param_1 + 0x18) = 0xc7338dd;
  *(undefined4 *)(param_1 + 0x1c) = 0xc7338c9;
  *(undefined4 *)(param_1 + 0x28) = 0xc73388d;
  *(undefined4 *)(param_1 + 0x2c) = 0xc733879;
  *(undefined4 *)(param_1 + 0x24) = 0xc7338a1;
  *(undefined4 *)(param_1 + 0x30) = 0xc7339a1;
  *(undefined4 *)(param_1 + 0x34) = 0xc733849;
  *(undefined **)(param_1 + 0x38) = &UNK_0c73365d;
  *(undefined4 *)(param_1 + 0x3c) = 0xc73390d;
  *(undefined4 *)(param_1 + 0x40) = 0xc7337f1;
  *(undefined4 *)(param_1 + 0x44) = 0xc7336fd;
  *(undefined4 *)(param_1 + 0x48) = 0xc7337e5;
  *(undefined4 *)(param_1 + 0x4c) = 0xc7337d9;
  *(undefined4 *)(param_1 + 0x50) = 0xc733d75;
  *(undefined4 *)(param_1 + 0x54) = 0xc733e7d;
  *(undefined4 *)(param_1 + 0x58) = 0xc733dcd;
  *(undefined4 *)(param_1 + 0x5c) = 0xc733e25;
  *(undefined4 *)(param_1 + 0x60) = 0xc733ca9;
  *(undefined4 *)(param_1 + 100) = 0xc7337c1;
  *(undefined4 *)(param_1 + 0x68) = 0xc7337a9;
  *(undefined4 *)(param_1 + 0x6c) = 0xc733799;
  *(undefined4 *)(param_1 + 0x70) = 0xc733789;
  *(undefined4 *)(param_1 + 0x74) = 0xc733779;
  *(undefined4 *)(param_1 + 0x78) = 0xc733761;
  *(undefined4 *)(param_1 + 0x7c) = 0xc733749;
  *(undefined4 *)(param_1 + 0x80) = 0xc733f49;
  *(undefined4 *)(param_1 + 0x84) = 0xc733fbd;
  *(undefined4 *)(param_1 + 0x20) = 0xc7338b5;
  *(undefined4 *)(param_1 + 0x88) = 0xc734031;
  *(undefined4 *)(param_1 + 0x8c) = 0xc733ed5;
  *(undefined4 *)(param_1 + 0x90) = 0xc733d01;
  return;
}


