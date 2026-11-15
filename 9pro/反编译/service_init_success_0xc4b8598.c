// service_init_success @ 0xc4b8598  (thumb)

undefined4 service_init_success(undefined4 *param_1)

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
  puVar2 = (undefined4 *)0x2c7ae850;
  do {
    puVar3 = puVar2 + 1;
    *puVar1 = *puVar2;
    puVar1 = puVar1 + 1;
    puVar2 = puVar3;
  } while (puVar3 != (undefined4 *)0x2c7ae86c);
  func_0x0c1811e0(auStack_78,0x32);
  func_0x0c0665b6(param_1,0x2c6a6ff8);
  func_0x0c0665b6(param_1,auStack_78);
  func_0x0c0665b6(param_1,0x2c6dfa30);
  uStack_80 = 0;
  uStack_7c = 0;
  FUN_0c4b7580(&uStack_80);
  if ((uStack_80 & 0xff) != 0) {
    func_0x0c0665b6(param_1,0x2c5e42d2);
    func_0x0c0665b6(param_1,&uStack_80);
  }
  func_0x0c0665b6(param_1,0x2c5e42d2);
  func_0x0c0665b6(param_1,0x2c7ae86c);
  func_0x0c0665b6(param_1,0x2c62929c);
  func_0x0c0665b6(param_1,0x2c7ae875);
  func_0x0c0665b6(param_1,0x2c7ae87a);
  uStack_44 = 0;
  func_0x0c4349c0(auStack_40,0,0x2e);
  func_0x0c0665b6(param_1,0x2c62929c);
  FUN_0c4b6fe0(&uStack_44);
  func_0x0c0665b6(param_1,&uStack_44);
  func_0x0c0665b6(param_1,0x2c62929c);
  FUN_0c4b4b28(&uStack_44);
  func_0x0c0665b6(param_1,&uStack_44);
  return 0;
}


