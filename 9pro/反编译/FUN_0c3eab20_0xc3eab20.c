// FUN_0c3eab20 @ 0xc3eab20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c3eab20(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c10551c(param_1,1,0x2c7594fe);
  uVar2 = *puVar1;
  uVar3 = uVar2;
  uVar4 = param_1;
  FUN_0c06b0e8(6,0x2c759f13,0x2c75a462,_FUN_0c3eab8c,uVar2,param_1);
  if (*(char *)(puVar1 + 2) == '\0') {
    FUN_0c06b0e8(4,0x2c759e07,0x2c75a462,_FUN_0c3eab8c,uVar3,uVar4);
  }
  else {
    *(undefined1 *)(puVar1 + 2) = 0;
    gnss_dl_status(uVar2);
    FUN_0c0961e8(uVar2,&UNK_0c464465);
    FUN_0c108804(param_1,uVar2);
    FUN_0c106ea8(param_1);
    update_status_bar(param_1,0xfff0b9d8);
  }
  return 0;
}


