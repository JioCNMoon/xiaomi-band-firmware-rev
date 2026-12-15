// FUN_0c1eca44 @ 0xc1eca44  (thumb)

void FUN_0c1eca44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *extraout_r1;
  undefined4 uVar4;
  undefined4 uStack_8c;
  undefined2 *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [32];
  undefined2 *puStack_60;
  undefined2 *puStack_5c;
  undefined1 *puStack_58;
  undefined4 uStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined2 *puStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  
  puVar2 = (undefined2 *)FUN_0ca57fd4(8);
  if (puVar2 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar2 + 1) = param_3;
    *puVar2 = 4;
    uStack_4c = 0x20;
    uStack_3c = 0;
    uStack_44 = 5;
    puStack_50 = auStack_38;
    puStack_40 = puVar2;
    iVar3 = FUN_0c913260(7,9,&uStack_44,0xc);
    FUN_0ca57f88(puVar2);
    if (iVar3 == 0) {
      return;
    }
    FUN_0c1dcc38(0xb,auStack_38,iVar3);
    return;
  }
  uVar4 = 0xc1ecac1;
  FUN_0ca3dfe4(0x2cbd1650,0xed,0);
  puStack_60 = (undefined2 *)param_4;
  puStack_5c = puVar2;
  puStack_58 = auStack_48;
  uStack_54 = uVar4;
  iVar3 = FUN_0c54c764(0x2cbd1750,0);
  if (iVar3 == 0) {
    uRam200fe560 = *extraout_r1;
    uRam200fe564 = *(undefined2 *)(extraout_r1 + 1);
    return;
  }
  uRam200fe558 = *extraout_r1;
  uRam200fe55c = *(undefined2 *)(extraout_r1 + 1);
  uRam200fe554 = 1;
  puStack_60 = puStack_5c;
  puStack_88 = (undefined2 *)0x0;
  uStack_84 = 0;
  uStack_8c = 3;
  puStack_5c = (undefined2 *)param_3;
  puStack_88 = (undefined2 *)FUN_0ca57fd4(10);
  uVar1 = uRam200fe55c;
  uVar4 = uRam200fe558;
  if (puStack_88 != (undefined2 *)0x0) {
    *puStack_88 = 6;
    *(undefined4 *)(puStack_88 + 1) = uVar4;
    puStack_88[3] = uVar1;
    FUN_0ca4ef40(6,0,0x2cbd1690,0x2cbcb8a4,0x2cc4ce94,0x2cd7add0);
    iVar3 = FUN_0c913260(7,9,&uStack_8c,0xc,auStack_80,0x20);
    if (iVar3 == 0) {
      FUN_0ca57f88(puStack_88);
      return;
    }
    FUN_0c1dcc38(0xb,auStack_80,iVar3);
    FUN_0ca57f88(puStack_88);
    return;
  }
  FUN_0ca3dfe4(0x2cbd1650,0x79,0);
  FUN_0cab84d8();
  return;
}


