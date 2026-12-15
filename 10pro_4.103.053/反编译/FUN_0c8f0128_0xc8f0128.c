// FUN_0c8f0128 @ 0xc8f0128  (thumb)

undefined8 FUN_0c8f0128(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar5 = *(undefined4 *)(param_1 + 0x18);
  iVar1 = FUN_0ca29d0c(uVar4,auStack_80);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd1d88,0x2ccd1a58,0x2ce03478,uVar5,*puVar3);
    iVar1 = FUN_0ca27f7c(uVar4,0x1ed);
    if (-1 < iVar1) goto LAB_0c8f014e;
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2ccd1dc0,0x2ccd1a58,0x2ce03478,uVar5,*puVar3);
  }
  else if ((uStack_78 & 0xf000) == 0x4000) {
LAB_0c8f014e:
    iVar1 = FUN_0ca46f2c(*(undefined4 *)(param_1 + 0x2c),0x2cc9229c);
    if (iVar1 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = 0x2ccd1e14;
    }
    else {
      iVar2 = FUN_0ca47ba0(iVar1,0x2cbe8de4,*(undefined4 *)(param_1 + 0x3c));
      if (iVar2 < 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccd1e3c,0x2ccd1a58,0x2ce03350,iVar2,*puVar3);
        iVar1 = FUN_0ca47014(iVar1);
      }
      else {
        iVar1 = FUN_0ca47014(iVar1);
      }
      if (iVar1 < 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ccd1e74,0x2ccd1a58,0x2ce03350,iVar1,*puVar3);
        goto LAB_0c8f01a6;
      }
      func_0x0c596e18(auStack_80,0,0x68);
      iVar1 = FUN_0ca29d0c(*(undefined4 *)(param_1 + 0x2c),auStack_80);
      if (-1 < iVar1) goto LAB_0c8f018c;
      uVar5 = *(undefined4 *)(param_1 + 0x2c);
      puVar3 = (undefined4 *)FUN_0ca40254();
      uVar4 = 0x2ccd1ea8;
    }
    FUN_0ca4ef40(3,0,uVar4,0x2ccd1a58,0x2ce03350,uVar5,*puVar3);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccd1de8,0x2ccd1a58,0x2ce03478,uVar5);
  }
LAB_0c8f01a6:
  uStack_60 = 0;
  uStack_5c = 0;
LAB_0c8f018c:
  return CONCAT44(uStack_5c,uStack_60);
}


