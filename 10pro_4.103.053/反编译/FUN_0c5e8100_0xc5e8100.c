// FUN_0c5e8100 @ 0xc5e8100  (thumb)

void FUN_0c5e8100(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  uVar8 = FUN_0ca9d338(*(undefined4 *)(param_1 + 0xc4));
  norflash_calib_magic_word_valid_4((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40590000);
  uVar1 = FUN_0ca9d9fc();
  uStack_28 = 0;
  puStack_24 = (undefined4 *)0x0;
  uStack_20 = 0;
  uStack_1c = 0;
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0xb8);
  FUN_0ca61a5c(1,&uStack_28);
  *(undefined4 *)(param_1 + 0x40) = uStack_28;
  *(undefined4 **)(param_1 + 0x44) = puStack_24;
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 0;
    uVar4 = 0xbff00000;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0xbff00000;
  }
  else {
    iVar3 = **(int **)(param_1 + 0xa0);
    uVar1 = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(param_1 + 0x54) = uVar1;
    iVar3 = **(int **)(param_1 + 0xa0);
    uVar1 = *(undefined4 *)(iVar3 + 0x10);
    uVar4 = *(undefined4 *)(iVar3 + 0x14);
  }
  fVar5 = *(float *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x4c) = uVar4;
  uVar8 = FUN_0ca9d35c(fVar5);
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar3 = FUN_0ca9d918((int)uVar8,uVar1,0xa0b5ed8d,0xbeb0c6f7);
  if ((iVar3 == 0) || (iVar3 = FUN_0ca9d904((int)uVar8,uVar1,0xa0b5ed8d,0x3eb0c6f7), iVar3 == 0)) {
    fVar7 = 1.0 / fVar5;
  }
  else {
    fVar7 = 0.0;
  }
  *(float *)(param_1 + 0x5c) = fVar7;
  *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x94) / 60.0;
  uVar8 = FUN_0ca9d338(*(undefined2 *)(param_1 + 0x9c));
  FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar1 = FUN_0ca9d9fc();
  *(undefined4 *)(param_1 + 100) = uVar1;
  uVar6 = (uint)uRam2cdbc230;
  *(float *)(param_1 + 0x6c) = fVar5;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x88);
  uVar2 = FUN_0c287554(*(undefined4 *)(param_1 + 0x2c),param_1 + 0x40,uVar6);
  if (uVar2 == uVar6) {
    return;
  }
  uStack_4 = 0x2cc3e8fc;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc3ec20,&puStack_24);
  }
  return;
}


