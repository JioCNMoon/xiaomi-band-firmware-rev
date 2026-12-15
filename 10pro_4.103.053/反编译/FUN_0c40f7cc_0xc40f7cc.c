// FUN_0c40f7cc @ 0xc40f7cc  (thumb)

undefined4 FUN_0c40f7cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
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
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = (*(int *)(iVar2 + 0x14) + *(int *)(iVar2 + 0x10)) - 1;
  uVar5 = *(undefined4 *)(iVar2 + 0x18);
  puVar4 = (undefined4 *)
           (*(int *)(*(int *)(iVar2 + 4) + (uVar3 / 0x38) * 4) + (uVar3 % 0x38) * 0x48);
  uVar3 = puVar4[0xc];
  auStack_40[2] = (char)(uVar3 >> 0x10);
  auStack_40._0_2_ = *(undefined2 *)(puVar4 + 0xc);
  uVar1 = func_0x0c5977c8(*(undefined4 *)(iVar2 + 0x24));
  func_0x0c596c50();
  func_0x0c595c10(uVar1,auStack_40._0_3_);
  func_0x0c597768(uVar1,0);
  func_0x0c595e98(uVar1,uVar3 >> 0x18);
  uStack_3c = FUN_0ca9d9fc(*puVar4,puVar4[1]);
  uStack_38 = FUN_0ca9d9fc(puVar4[2],puVar4[3]);
  uStack_34 = FUN_0ca9d9fc(puVar4[8],puVar4[9]);
  uStack_30 = FUN_0ca9d9fc(puVar4[4],puVar4[5]);
  uStack_2c = FUN_0ca9d9fc(puVar4[6],puVar4[7]);
  uStack_28 = FUN_0ca9d9fc(puVar4[10],puVar4[0xb]);
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  func_0x0c596c90(uVar1,&uStack_3c);
  func_0x0c596398(uVar1,uVar5);
  func_0x0c597280(uVar1);
  func_0x0c5967b8(uVar1);
  return 0;
}


