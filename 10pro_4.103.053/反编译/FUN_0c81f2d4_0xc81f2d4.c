// FUN_0c81f2d4 @ 0xc81f2d4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c81f290) */

void FUN_0c81f2d4(byte *param_1)

{
  short *psVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint *unaff_r6;
  int unaff_r8;
  undefined4 uVar6;
  undefined4 in_cr0;
  undefined4 in_cr2;
  undefined4 in_cr10;
  undefined4 auStack_378 [2];
  undefined2 uStack_370;
  short sStack_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  uint uStack_218;
  byte *pbStack_214;
  undefined2 *puStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined2 auStack_200 [72];
  undefined2 uStack_170;
  undefined2 uStack_16e;
  undefined1 auStack_168 [344];
  
  uVar4 = (uint)*param_1;
  if (uVar4 != 0) {
    uStack_208 = 0x2cdec6d4;
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccb1358);
    return;
  }
  pbVar5 = *(byte **)(param_1 + 0x114);
  uVar3 = (uint)*pbVar5;
  if (uVar3 == 4) {
    uVar3 = (uint)pbVar5[1];
    if (uVar3 == 10) {
      func_0x0c596e18(auStack_200,0,0x90);
      func_0x0c596e18(&uStack_170,0,0x160);
      uStack_170 = *(undefined2 *)pbVar5;
      uStack_16e = 6;
      auStack_200[0] = 0xb;
      func_0x0c595e30(auStack_168,auStack_200,0x90);
      FUN_0c8ee6ac(&uStack_170,0,0);
      uStack_208 = 0x2cdec6d4;
      FUN_0ca4ef40(6,0,0x2ccafe10,0x2ccb1358);
      return;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x1b5,0);
  }
  uVar6 = 0xc81f379;
  uVar2 = uVar4;
  FUN_0ca3dfe4(0x2ccafdc8,0x1b6);
  *unaff_r6 = uVar2;
  unaff_r6[1] = 0;
  unaff_r6[2] = (uint)unaff_r6;
  unaff_r6[3] = (uint)auStack_200;
  psVar1 = (short *)((int)uVar3 >> 0xd);
  coprocessor_function2(0xc,1,6,in_cr2,in_cr0,in_cr10);
  coprocessor_storelong(0xc,in_cr2,unaff_r8 + 0x328);
  uStack_218 = uVar4;
  pbStack_214 = pbVar5;
  puStack_210 = auStack_200;
  uStack_20c = uVar6;
  if (psVar1 == (short *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccafe44,0x2ccb1358,0x2cdec694);
    return;
  }
  uVar6 = *(undefined4 *)(psVar1 + 2);
  FUN_0ca4ef40(6,0,0x2ccafe5c,0x2ccb1358,0x2cdec694,*psVar1,uVar6);
  func_0x0c596e18(auStack_378,0,0x160);
  uStack_370 = 0x11;
  sStack_368 = *psVar1;
  uStack_364 = *(undefined4 *)(psVar1 + 2);
  auStack_378[0] = 0x60f04;
  if (sStack_368 == 1) {
    uVar6 = *(undefined4 *)(psVar1 + 6);
    uStack_360 = uVar6;
    FUN_0ca4ef40(6,0,0x2ccafe94,0x2ccb1358,0x2cdec694,uStack_364,uVar6);
  }
  FUN_0c8ee6ac(auStack_378,0);
  FUN_0ca4ef40(6,0,0x2ccafec4,0x2ccb1358,0x2cdec694,*psVar1,uVar6);
  return;
}


