//  @ 0xc39d020  (thumb)

undefined4 FUN_0c39d020(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uStack_54;
  undefined1 auStack_50 [12];
  int iStack_44;
  undefined1 auStack_40 [12];
  undefined4 *puStack_34;
  undefined1 auStack_30 [16];
  undefined4 *puStack_20;
  
  uStack_54 = param_3;
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(auStack_50,param_2,uVar1);
  iVar3 = *(int *)(param_1 + 4);
  iStack_44 = param_1;
  func_0x0c07813e(auStack_40,auStack_50);
  puStack_34 = &uStack_54;
  puStack_20 = (undefined4 *)0x0;
  puVar2 = (undefined4 *)func_0x0c4916d8(0x18);
  *puVar2 = 0x2c745ef8;
  func_0x0c468d9c(puVar2 + 1,&iStack_44);
  puStack_20 = puVar2;
  func_0x0c3a09c8(iVar3 + 4,auStack_30);
  func_0x0c37de68(auStack_30);
  func_0x0c0761d8(auStack_40);
  uVar1 = func_0x0c3a1ea6(*(undefined4 *)(param_1 + 4));
  func_0x0c0761d8(auStack_50);
  return uVar1;
}


