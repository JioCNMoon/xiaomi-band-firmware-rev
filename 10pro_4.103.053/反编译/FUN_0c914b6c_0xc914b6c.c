// FUN_0c914b6c @ 0xc914b6c  (thumb)

int FUN_0c914b6c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return -0x16;
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  if (param_2 != 0) {
    iVar2 = FUN_0ca284b8(param_2,0x403);
    if (iVar2 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2ccdab2c,0x2ccdaaf4,0x2ce07d4c,param_2,*puVar5);
      iVar2 = FUN_0ca284b8(param_1,0x403);
      goto joined_r0x0c914c08;
    }
    uStack_30 = CONCAT31(uStack_30._1_3_,9);
    iVar3 = FUN_0ca27b7c(iVar2,0xe08,&uStack_30);
    if (iVar3 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2ccdab00,0x2ccdaaf4,0x2ce07d4c,*puVar5);
    }
    FUN_0ca2661c(iVar2);
  }
  iVar2 = FUN_0ca284b8(param_1,0x403);
joined_r0x0c914c08:
  if (iVar2 < 0) {
    piVar4 = (int *)FUN_0ca40254();
    iVar2 = *piVar4;
    FUN_0ca4ef40(3,0,0x2ccdab50,0x2ccdaaf4,0x2ce07d4c,param_1,-iVar2);
    return -iVar2;
  }
  uVar1 = (uint)uStack_24 >> 8;
  uStack_24 = CONCAT31((int3)uVar1,9);
  iVar3 = FUN_0ca27b7c(iVar2,0xe08,&uStack_24);
  if (-1 < iVar3) {
    FUN_0ca2661c(iVar2);
    return 0;
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar3 = *piVar4;
  FUN_0ca4ef40(3,0,0x2ccdab78,0x2ccdaaf4,0x2ce07d4c,-iVar3);
  FUN_0ca2661c(iVar2);
  return -iVar3;
}


