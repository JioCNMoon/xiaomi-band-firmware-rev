// render_other_data @ 0xc89ca88  (FUN_0c3a2658)

undefined4 render_other_data(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [48];
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)) - 1;
  puVar3 = (undefined4 *)
           (*(int *)(*(int *)(iVar1 + 4) + (uVar2 / 0x38) * 4) + (uVar2 % 0x38) * 0x48);
  func_0x0c894388(&uStack_70,puVar3,auStack_40);
  *puVar3 = uStack_70;
  puVar3[1] = uStack_6c;
  puVar3[2] = uStack_68;
  puVar3[3] = uStack_64;
  puVar3[4] = uStack_60;
  puVar3[5] = uStack_5c;
  puVar3[6] = uStack_58;
  puVar3[7] = uStack_54;
  puVar3[8] = uStack_50;
  puVar3[9] = uStack_4c;
  puVar3[10] = uStack_48;
  puVar3[0xb] = uStack_44;
  return 0;
}


