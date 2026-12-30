// FUN_0c498138 @ 0xc498138  (thumb)

undefined4 *
FUN_0c498138(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined2 auStack_28 [2];
  undefined4 *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 *puVar5;
  
  uStack_18 = param_3;
  uStack_14 = param_2;
  puVar3 = (undefined4 *)FUN_0c07112c(0x20);
  uVar1 = uStack_18;
  *puVar3 = param_1;
  puVar4 = param_4;
  puVar6 = puVar3;
  do {
    puVar6 = puVar6 + 1;
    puVar5 = puVar4 + 1;
    *puVar6 = *puVar4;
    puVar4 = puVar5;
  } while (puVar5 != param_4 + 4);
  uVar2 = FUN_0c07112c(4);
  func_0x0c4349c0(auStack_28,0,0x10);
  auStack_28[0] = 0xe03;
  puStack_20 = &UNK_0c517f2d;
  puStack_24 = puVar3;
  FUN_0c03afc4(0,auStack_28,uVar2);
  puVar3[6] = uVar2;
  puVar3[7] = uVar1;
  *(char *)(puVar3 + 5) = (char)uStack_14;
  return puVar3;
}


