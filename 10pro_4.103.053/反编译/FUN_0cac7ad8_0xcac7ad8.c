// FUN_0cac7ad8 @ 0xcac7ad8  (thumb)

undefined4 FUN_0cac7ad8(int *param_1,int param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  undefined8 uVar9;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pfVar1 = (float *)FUN_0cac51c8(500);
  pfVar7 = (float *)(*(int *)(*param_1 + 0xd8) + (*(ushort *)(*param_1 + 0xdc) + 0x3fffff83) * 4);
  pfVar6 = pfVar1;
  do {
    fVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    *pfVar6 = *pfVar6 + fVar8;
    pfVar6 = pfVar6 + 1;
  } while (pfVar6 != pfVar1 + 0x7d);
  uVar2 = FUN_0cac51c8(0x7d);
  FUN_0cac796a((float)*(byte *)(param_2 + 0x54) / 10.0,pfVar1,0x7d,uVar2);
  uVar3 = FUN_0cac51c8(500);
  FUN_0cac79fa(pfVar1,0x7d,uVar2,uVar3);
  FUN_0cac5278(uVar2);
  FUN_0cac5278(pfVar1);
  uStack_24 = FUN_0cac51c8(500);
  uStack_20 = 0x3f800000;
  FUN_0cac6ee0(uVar3,0x7d,1,uStack_24,&uStack_20);
  FUN_0cac5278(uVar3);
  FUN_0cac4e20(uStack_24,0x7d,0x100,&uStack_24,0,1,0x35);
  uVar2 = FUN_0cac51c8(0x14);
  uVar3 = FUN_0cac51c8(0x14);
  uVar9 = FUN_0ca9d35c(uStack_20);
  uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x9999999a,0x3fe99999);
  uVar9 = FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40700000);
  norflash_calib_magic_word_valid_4((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x405f4000);
  uVar4 = FUN_0ca9d9fc();
  fVar8 = (float)FPRoundInt(uVar4,0x20,2,0);
  uStack_1c = 0;
  FUN_0cac6f18(0x3dcccccd,uStack_24,0x35,5,0x35,(int)fVar8,5,uVar2,uVar3,&uStack_1c);
  uVar4 = FUN_0cac51c8(0xc);
  uVar5 = FUN_0cac51c8(3);
  FUN_0cac7048(0x3dc80000,uVar2,uVar3,uStack_1c,uVar4,uVar5,3);
  FUN_0cac5278(uStack_24);
  FUN_0cac5278(uVar2);
  FUN_0cac5278(uVar3);
  FUN_0cac5278(uVar4);
  FUN_0cac5278(uVar5);
  return 0;
}


