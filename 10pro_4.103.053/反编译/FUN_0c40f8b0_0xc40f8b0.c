// FUN_0c40f8b0 @ 0xc40f8b0  (thumb)

undefined4 FUN_0c40f8b0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0x14);
  uVar4 = (*(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x10)) - 1;
  uVar6 = *(undefined4 *)(iVar3 + 0x18);
  puVar5 = (undefined4 *)
           (*(int *)(*(int *)(iVar3 + 4) + (uVar4 / 0x38) * 4) + (uVar4 % 0x38) * 0x48);
  uVar4 = puVar5[0xe];
  auStack_40[2] = (char)(uVar4 >> 0x10);
  auStack_40._0_2_ = *(undefined2 *)(puVar5 + 0xe);
  uVar1 = func_0x0c5977c8(*(undefined4 *)(iVar3 + 0x24));
  func_0x0c596c50();
  func_0x0c596130(uVar1,auStack_40._0_3_);
  uVar2 = FUN_0ca9d9fc(puVar5[0x10],puVar5[0x11]);
  func_0x0c597428(uVar2,uVar1);
  func_0x0c597768(uVar1,uVar4 >> 0x18);
  func_0x0c595e98(uVar1,0);
  uStack_3c = FUN_0ca9d9fc(*puVar5,puVar5[1]);
  uStack_38 = FUN_0ca9d9fc(puVar5[2],puVar5[3]);
  uStack_34 = FUN_0ca9d9fc(puVar5[8],puVar5[9]);
  uStack_30 = FUN_0ca9d9fc(puVar5[4],puVar5[5]);
  uStack_2c = FUN_0ca9d9fc(puVar5[6],puVar5[7]);
  uStack_28 = FUN_0ca9d9fc(puVar5[10],puVar5[0xb]);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  func_0x0c596c90(uVar1,&uStack_3c);
  func_0x0c596398(uVar1,uVar6);
  func_0x0c597280(uVar1);
  func_0x0c5967b8(uVar1);
  return 0;
}


