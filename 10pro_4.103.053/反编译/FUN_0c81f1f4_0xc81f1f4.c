// FUN_0c81f1f4 @ 0xc81f1f4  (thumb)

undefined4 FUN_0c81f1f4(uint *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr10;
  undefined4 auStack_598 [2];
  undefined2 uStack_590;
  short sStack_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  uint uStack_438;
  byte *pbStack_434;
  undefined2 *puStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  uint uStack_424;
  undefined2 auStack_420 [72];
  undefined2 uStack_390;
  undefined2 uStack_38e;
  undefined1 auStack_388 [344];
  undefined4 **ppuStack_230;
  byte *pbStack_22c;
  undefined4 **ppuStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  uint uStack_21c;
  undefined4 **ppuStack_218;
  undefined4 **ppuStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined2 auStack_208 [4];
  undefined4 *puStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined2 uStack_178;
  undefined2 uStack_176;
  undefined1 auStack_170 [344];
  
  ppuStack_214 = (undefined4 **)0x0;
  uStack_210 = 0;
  uStack_20c = 0;
  func_0x0c596e18(auStack_208,0,0x90);
  func_0x0c596e18(&uStack_178,0,0x160);
  uStack_21c = (uint)(byte)*param_1;
  if (uStack_21c != 0) {
    uStack_220 = 0x2cdec790;
    uVar2 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return uVar2;
  }
  pbVar7 = (byte *)param_1[0x45];
  uVar5 = (uint)*pbVar7;
  if (uVar5 == 4) {
    uVar5 = (uint)pbVar7[1];
    if (uVar5 == 0xb) {
      uVar1 = FUN_0c822dc8(pbVar7 + 0x10,&ppuStack_214,1);
      auStack_208[0] = 0xd;
      ppuStack_214 = *(undefined4 ***)(pbVar7 + 0x10);
      uStack_210 = CONCAT31(uStack_210._1_3_,uVar1);
      uStack_178 = *(undefined2 *)pbVar7;
      uStack_176 = 6;
      uStack_1fc = uStack_210;
      uStack_1f8 = uStack_20c;
      puStack_200 = ppuStack_214;
      func_0x0c595e30(auStack_170,auStack_208,0x90);
      uVar2 = FUN_0c8ee6ac(&uStack_178,0,0);
      return uVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x277,0);
  }
  uVar2 = 0xc81f2c5;
  FUN_0ca3dfe4(0x2ccafdc8,0x278,0);
  if (SBORROW4((int)&ppuStack_214,0xcb)) {
    coprocessor_load(0xc,in_cr2,&stack0x00000114);
    return 0x200e9bc8;
  }
  coprocessor_storelong(0xc,in_cr2,0x328);
  uVar6 = (uint)*(byte *)((int)uVar5 >> 0xd);
  ppuStack_230 = &ppuStack_214;
  pbStack_22c = pbVar7;
  ppuStack_228 = &ppuStack_218;
  uStack_224 = uVar2;
  ppuStack_218 = &ppuStack_214;
  ppuStack_214 = &ppuStack_218;
  if (uVar6 != 0) {
    uStack_428 = 0x2cdec6d4;
    uStack_424 = uVar6;
    uVar2 = FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return uVar2;
  }
  pbVar7 = *(byte **)((byte *)((int)uVar5 >> 0xd) + 0x114);
  uVar5 = (uint)*pbVar7;
  if (uVar5 == 4) {
    uVar5 = (uint)pbVar7[1];
    if (uVar5 == 10) {
      func_0x0c596e18(auStack_420,0,0x90);
      func_0x0c596e18(&uStack_390,0,0x160);
      uStack_390 = *(undefined2 *)pbVar7;
      uStack_38e = 6;
      auStack_420[0] = 0xb;
      func_0x0c595e30(auStack_388,auStack_420,0x90);
      FUN_0c8ee6ac(&uStack_390,0,0);
      uStack_428 = 0x2cdec6d4;
      uVar2 = FUN_0ca4ef40(6,0,0x2ccafe10,0x2ccb1358);
      return uVar2;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x1b5,0);
  }
  uVar2 = 0xc81f379;
  uVar4 = uVar6;
  FUN_0ca3dfe4(0x2ccafdc8,0x1b6);
  *param_1 = uVar4;
  param_1[1] = 0;
  param_1[2] = (uint)param_1;
  param_1[3] = (uint)auStack_420;
  psVar3 = (short *)((int)uVar5 >> 0xd);
  coprocessor_function2(0xc,1,6,in_cr2,in_cr0,in_cr10);
  coprocessor_storelong(0xc,in_cr2,0x328);
  uStack_438 = uVar6;
  pbStack_434 = pbVar7;
  puStack_430 = auStack_420;
  uStack_42c = uVar2;
  if (psVar3 == (short *)0x0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2ccafe44,0x2ccb1358,0x2cdec694);
    return uVar2;
  }
  uVar2 = *(undefined4 *)(psVar3 + 2);
  FUN_0ca4ef40(6,0,0x2ccafe5c,0x2ccb1358,0x2cdec694,*psVar3,uVar2);
  func_0x0c596e18(auStack_598,0,0x160);
  uStack_590 = 0x11;
  sStack_588 = *psVar3;
  uStack_584 = *(undefined4 *)(psVar3 + 2);
  auStack_598[0] = 0x60f04;
  if (sStack_588 == 1) {
    uVar2 = *(undefined4 *)(psVar3 + 6);
    uStack_580 = uVar2;
    FUN_0ca4ef40(6,0,0x2ccafe94,0x2ccb1358,0x2cdec694,uStack_584,uVar2);
  }
  FUN_0c8ee6ac(auStack_598,0);
  uVar2 = FUN_0ca4ef40(6,0,0x2ccafec4,0x2ccb1358,0x2cdec694,*psVar3,uVar2);
  return uVar2;
}


