// FUN_0c3b9b68 @ 0xc3b9b68  (thumb)

int FUN_0c3b9b68(undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = FUN_0c3002bc(param_1,0x442);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c74bdb0,0x2c64a7b2,0x2c74c31f,param_1,*puVar2);
  }
  else {
    puVar3 = (undefined1 *)FUN_0c071170(param_3 + 0x14);
    if (puVar3 == (undefined1 *)0x0) {
      FUN_0c06b0e8(3,0x2c6a911d,0x2c64a7b2,0x2c74c31f);
    }
    else {
      *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0x14;
      *puVar3 = param_2;
      func_0x0c4349f0(puVar3 + 0x14,param_4,param_3);
      *(int *)(puVar3 + 4) = param_3;
      *(undefined4 *)(puVar3 + 0xc) = param_5;
      uStack_28 = param_6;
      uStack_24 = param_7;
      puStack_2c = puVar3;
      iVar4 = FUN_0c0429b4(iVar1,&puStack_2c,0xc,0);
      if (-1 < iVar4) {
        FUN_0c083370(iVar1);
        return 0;
      }
      FUN_0c070790(puVar3);
      FUN_0c083370(iVar1);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c74bddd,0x2c64a7b2,0x2c74c31f,param_1,*puVar2);
    }
    iVar1 = -1;
  }
  return iVar1;
}


