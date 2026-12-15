// FUN_0c90915c @ 0xc90915c  (thumb)

undefined4 FUN_0c90915c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_2018 [8192];
  
  iVar1 = FUN_0ca284b8(param_1,1);
  if (iVar1 < 0) {
    puVar5 = (undefined4 *)FUN_0ca40254();
    uVar6 = FUN_0ca4e8c0(*puVar5);
    func_0x0c596c78(3,0x2ccd8f94,0x2e7,0x2ce061e8,0x2ccd8fd8,param_1,uVar6);
  }
  else {
    iVar2 = FUN_0ca284b8(param_2,0x26,0x1a4);
    if (iVar2 < 0) {
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = FUN_0ca4e8c0(*puVar5);
      func_0x0c596c78(3,0x2ccd8f94,0x2ed,0x2ce061e8,0x2ccd8ff4,param_2,uVar6);
      FUN_0ca2661c(iVar1);
    }
    else {
      do {
        iVar4 = FUN_0ca28e80(iVar1,auStack_2018,0x2000);
        if (iVar4 < 1) {
          FUN_0ca2661c(iVar1);
          FUN_0ca2661c(iVar2);
          return 0;
        }
        iVar3 = FUN_0ca2a76c(iVar2,auStack_2018,iVar4);
      } while (iVar3 == iVar4);
      puVar5 = (undefined4 *)FUN_0ca40254();
      uVar6 = FUN_0ca4e8c0(*puVar5);
      func_0x0c596c78(3,0x2ccd8f94,0x2f6,0x2ce061e8,0x2ccd9010,param_2,uVar6);
      FUN_0ca2661c(iVar1);
      FUN_0ca2661c(iVar2);
    }
  }
  return 0xffffffff;
}


