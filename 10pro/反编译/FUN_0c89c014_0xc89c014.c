// FUN_0c89c014 @ 0xc89c014  (thumb)

undefined4 FUN_0c89c014(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)) - 1;
  puVar3 = (undefined4 *)
           (*(int *)(*(int *)(iVar1 + 4) + (uVar2 / 0x38) * 4) + (uVar2 % 0x38) * 0x48);
  FUN_0c894360(&uStack_40);
  *puVar3 = uStack_40;
  puVar3[1] = uStack_3c;
  puVar3[2] = uStack_38;
  puVar3[3] = uStack_34;
  puVar3[4] = uStack_30;
  puVar3[5] = uStack_2c;
  puVar3[6] = uStack_28;
  puVar3[7] = uStack_24;
  puVar3[8] = uStack_20;
  puVar3[9] = uStack_1c;
  puVar3[10] = uStack_18;
  puVar3[0xb] = uStack_14;
  return 0;
}


