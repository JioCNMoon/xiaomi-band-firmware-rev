// pageID @ 0xc39ce28  (thumb)

undefined4 pageID(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_68 [12];
  undefined1 auStack_5c [12];
  undefined1 auStack_50 [16];
  undefined4 *puStack_40;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [16];
  
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_5c,param_2,uVar1);
  uVar1 = func_0x0c434888(param_3);
  func_0x0c0781a8(auStack_68,param_3,uVar1);
  uStack_34 = *(undefined4 *)(param_1 + 0x240);
  iVar3 = *(int *)(param_1 + 4);
  func_0x0c07813e(auStack_30,auStack_5c);
  func_0x0c07813e(auStack_24,auStack_68);
  puStack_40 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)func_0x0c4916d8(0x20);
  *puVar2 = 0x2c745f40;
  func_0x0c468dc4(puVar2 + 1,&uStack_34);
  puStack_40 = puVar2;
  func_0x0c3a09c8(iVar3 + 4,auStack_50);
  func_0x0c37de68(auStack_50);
  miwear_dfx_file_manager_set_can_remove_file(&uStack_34);
  func_0x0c0761d8(auStack_68);
  func_0x0c0761d8(auStack_5c);
  return 0;
}


