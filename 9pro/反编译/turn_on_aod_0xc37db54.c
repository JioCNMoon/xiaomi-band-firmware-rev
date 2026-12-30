// turn_on_aod @ 0xc37db54  (thumb)

undefined4 turn_on_aod(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_1[5] == 0) {
    iVar1 = FUN_0c4916d8(0x18);
    FUN_0c468d28();
    param_1[0x99] = iVar1;
    iVar1 = FUN_0c4916d8(0x18);
    FUN_0c468d28();
    param_1[0x9a] = iVar1;
    if (param_1[0xd] == 0) {
      uVar2 = update_temperature_unit(param_1);
    }
    else {
      uVar2 = *(undefined4 *)(param_1[0xd] + 0x14);
    }
    iVar1 = FUN_0c1bf09c(uVar2);
    param_1[5] = iVar1;
    FUN_0c37db40();
    FUN_0c1baf58(param_1[5],100);
    compass_test(param_1[5],0);
    FUN_0c434ec0(param_1[5],0);
    FUN_0c434ea8(param_1[5],0);
    ru_RU(param_1[5],uRam200bf292,2,0);
    puVar3 = (undefined1 *)0x0;
    FUN_0c1c2f2a(param_1[5],0);
    uVar4 = *(byte *)(param_1 + 0x94) & 1;
    bVar5 = (*(byte *)(param_1 + 0x94) & 1) == 0;
    if (!bVar5) {
      uVar4 = 0;
      puVar3 = (undefined1 *)param_1[0x96];
    }
    if (bVar5) {
      *(short *)(param_1 + 0x94) = (short)uVar4;
    }
    else {
      *puVar3 = (char)uVar4;
    }
    if (!bVar5) {
      param_1[0x95] = uVar4;
    }
    uVar4 = *(byte *)(param_1 + 0x91) & 1;
    bVar5 = (*(byte *)(param_1 + 0x91) & 1) == 0;
    if (!bVar5) {
      uVar4 = 0;
      puVar3 = (undefined1 *)param_1[0x93];
    }
    if (bVar5) {
      *(short *)(param_1 + 0x91) = (short)uVar4;
    }
    else {
      *puVar3 = (char)uVar4;
    }
    if (!bVar5) {
      param_1[0x92] = uVar4;
    }
    param_1[0x97] = 0;
    param_1[0x98] = 0;
    *(undefined1 *)(param_1 + 0x90) = 0;
    (**(code **)(*param_1 + 0x4c))(param_1,0x8d,0x2c742850);
    uVar2 = FUN_0c382d38(param_1);
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}


