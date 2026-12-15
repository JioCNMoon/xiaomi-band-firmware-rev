// miwear_opus2ogg_destroy @ 0xc7342a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_opus2ogg_destroy(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint in_fpscr;
  undefined4 in_cr6;
  undefined4 in_cr7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined1 auStack_118 [260];
  
  *(undefined4 *)(param_1 + 0x98) = *param_2;
  *(undefined4 *)(param_1 + 0x9c) = param_2[1];
  iVar7 = param_1 + 0x94;
  iVar4 = func_0x0c732614();
  *(int *)(param_1 + 0x94) = iVar4;
  if (iVar4 != 0) {
    func_0x0c732628(iVar4,_DAT_0c734520,iVar7);
    (**(code **)(*(int *)(param_1 + 0x94) + 0x1c))(*(int *)(param_1 + 0x94),0);
  }
  uVar5 = func_0x0c8f7330(_DAT_0c734528,_DAT_0c734524,0,iVar7);
  *(undefined4 *)(param_1 + 0xa0) = uVar5;
  uVar5 = func_0x0c8a60d0();
  func_0x0c596b90(param_1 + 0xa4,uVar5);
  uVar6 = func_0x0c8a60b8();
  func_0x0c596b90(param_1 + 0xc4,uVar6);
  uVar6 = func_0x0c8a68b8();
  func_0x0c596b90(param_1 + 0xe4,uVar6);
  func_0x0c596e18(auStack_118,0,0xff);
  func_0x0c9081b0(auStack_118);
  iVar4 = func_0x0c597140(auStack_118,_DAT_0c73452c);
  func_0x0c596b90(param_1 + 0x104,iVar4 == 0);
  uVar6 = func_0x0c7339e0();
  func_0x0c596b90(param_1 + 0x124,uVar6);
  func_0x0c7340a4(iVar7);
  uVar6 = func_0x0c733584(param_1 + 0x1ac,uVar5);
  *(undefined4 *)(param_1 + 0x164) = uVar6;
  func_0x0c597080(param_1 + 0x144,param_1 + 0x164);
  uVar6 = func_0x0c8a60d0();
  fVar8 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
  fVar8 = fVar8 / fRam0c734530;
  fVar12 = fVar8 * fRam0c734540;
  fVar13 = fVar8 * fRam0c734548;
  fVar11 = fVar8 * fRam0c734544;
  fVar9 = fVar8 * fRam0c734538;
  fVar10 = fVar8 * fRam0c73453c;
  fVar8 = fVar8 * fRam0c734534;
  *(float *)(param_1 + 0x1d4) = fVar13;
  *(float *)(param_1 + 0x1c4) = fVar12;
  *(float *)(param_1 + 0x1c8) = fVar12;
  *(float *)(param_1 + 0x1cc) = fVar11;
  *(float *)(param_1 + 0x1d0) = fVar8;
  *(float *)(param_1 + 0x1d8) = fVar13;
  *(float *)(param_1 + 0x1dc) = fVar13;
  *(float *)(param_1 + 0x1bc) = fVar9;
  *(float *)(param_1 + 0x1c0) = fVar10;
  func_0x0c597080(param_1 + 0x168,param_1 + 0x1bc);
  coprocessor_function2(10,4,1,in_cr7,in_cr6,in_cr7);
  coprocessor_function2(10,0,4,in_cr7,in_cr6,in_cr7);
  coprocessor_function2(10,4,1,in_cr7,in_cr7,in_cr7);
  fVar8 = fRam0c73454c;
  if (*(char *)(param_1 + 0x1b7) != '\0') {
    fVar8 = fRam0c73454c + fRam0c73455c;
  }
  if (*(char *)(param_1 + 0x1b6) != '\0') {
    fVar8 = fVar8 + fRam0c734560;
  }
  if (*(char *)(param_1 + 0x1b8) != '\0') {
    fVar8 = fVar8 + 1.5;
  }
  if (*(char *)(param_1 + 0x1b9) != '\0') {
    fVar8 = fVar8 + fRam0c734564;
  }
  if (*(char *)(param_1 + 0x1ba) != '\0') {
    fVar8 = fVar8 + 1.5;
  }
  fVar9 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  uVar14 = func_0x0ca9d35c((fRam0c734568 / fVar8) * fVar9);
  func_0x0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uRam0c734518,uRam0c73451c);
  uVar5 = func_0x0ca9d9fc();
  *(undefined4 *)(param_1 + 0x1a8) = uVar5;
  func_0x0c597080(param_1 + 0x188,param_1 + 0x1a8);
  uVar1 = _DAT_0c734578;
  uVar6 = _DAT_0c734574;
  uVar5 = _DAT_0c734570;
  *(undefined4 *)(param_1 + 0xc) = _DAT_0c73456c;
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  *(undefined4 *)(param_1 + 0x14) = uVar6;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = _DAT_0c734588;
  uVar6 = _DAT_0c734584;
  uVar5 = _DAT_0c734580;
  *(undefined4 *)(param_1 + 0x1c) = _DAT_0c73457c;
  *(undefined4 *)(param_1 + 0x28) = uVar6;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  uVar1 = _DAT_0c734598;
  uVar6 = _DAT_0c734594;
  uVar5 = _DAT_0c734590;
  *(undefined4 *)(param_1 + 0x30) = _DAT_0c73458c;
  *(undefined4 *)(param_1 + 0x34) = uVar5;
  *(undefined4 *)(param_1 + 0x38) = uVar6;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = _DAT_0c7345a8;
  uVar6 = _DAT_0c7345a4;
  uVar5 = _DAT_0c7345a0;
  *(undefined4 *)(param_1 + 0x40) = _DAT_0c73459c;
  *(undefined4 *)(param_1 + 0x44) = uVar5;
  *(undefined4 *)(param_1 + 0x48) = uVar6;
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  uVar1 = _DAT_0c7345b8;
  uVar6 = _DAT_0c7345b4;
  uVar5 = _DAT_0c7345b0;
  *(undefined4 *)(param_1 + 0x50) = _DAT_0c7345ac;
  *(undefined4 *)(param_1 + 0x54) = uVar5;
  *(undefined4 *)(param_1 + 0x58) = uVar6;
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uVar1 = _DAT_0c7345c8;
  uVar6 = _DAT_0c7345c4;
  uVar5 = _DAT_0c7345c0;
  *(undefined4 *)(param_1 + 0x60) = _DAT_0c7345bc;
  *(undefined4 *)(param_1 + 100) = uVar5;
  *(undefined4 *)(param_1 + 0x68) = uVar6;
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  uVar1 = _DAT_0c7345d8;
  uVar6 = _DAT_0c7345d4;
  uVar5 = _DAT_0c7345d0;
  *(undefined4 *)(param_1 + 0x70) = _DAT_0c7345cc;
  *(undefined4 *)(param_1 + 0x74) = uVar5;
  *(undefined4 *)(param_1 + 0x78) = uVar6;
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  uVar3 = _DAT_0c7345f0;
  uVar2 = _DAT_0c7345ec;
  uVar1 = _DAT_0c7345e8;
  uVar6 = _DAT_0c7345e4;
  uVar5 = _DAT_0c7345dc;
  *(undefined4 *)(param_1 + 0x80) = _DAT_0c7345e0;
  *(undefined4 *)(param_1 + 0x84) = uVar6;
  *(undefined4 *)(param_1 + 0x20) = uVar5;
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  return;
}


