// FUN_0cac5a4c @ 0xcac5a4c  (thumb)

undefined4 FUN_0cac5a4c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uStack_80;
  undefined1 uStack_7c;
  undefined1 auStack_78 [52];
  undefined4 uStack_44;
  undefined1 auStack_40 [52];
  undefined4 *puVar3;
  
  puVar1 = param_1;
  puVar2 = (undefined4 *)0x2ce194a4;
  do {
    puVar3 = puVar2 + 1;
    *puVar1 = *puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2ce194c0);
  FUN_0c5dd488(auStack_78,0x32);
  FUN_0ca4ee80(param_1,0x2ce194c0);
  FUN_0ca4ee80(param_1,auStack_78);
  FUN_0ca4ee80(param_1,0x2ce1528a);
  uStack_80 = 0;
  uStack_7c = 0;
  FUN_0cac5084(&uStack_80);
  if ((uStack_80 & 0xff) != 0) {
    FUN_0ca4ee80(param_1,0x2ce194ce);
    FUN_0ca4ee80(param_1,&uStack_80);
  }
  FUN_0ca4ee80(param_1,0x2ce194ce);
  FUN_0ca4ee80(param_1,0x2ce194c2);
  FUN_0ca4ee80(param_1,0x2ce1bb50);
  FUN_0ca4ee80(param_1,0x2ce194cb);
  FUN_0ca4ee80(param_1,0x2ce194d0);
  uStack_44 = 0;
  func_0x0cbbb510(auStack_40,0,0x2e);
  FUN_0ca4ee80(param_1,0x2ce1bb50);
  FUN_0cac4838(&uStack_44);
  FUN_0ca4ee80(param_1,&uStack_44);
  FUN_0ca4ee80(param_1,0x2ce1bb50);
  FUN_0cac4650(&uStack_44);
  FUN_0ca4ee80(param_1,&uStack_44);
  return 0;
}


