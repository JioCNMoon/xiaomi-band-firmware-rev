// FUN_0c05f348 @ 0xc05f348  (thumb)

uint FUN_0c05f348(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 uStack_39;
  undefined4 uStack_38;
  ushort uStack_34;
  undefined2 uStack_32;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  pbVar3 = *(byte **)(param_1 + 0x28);
  uStack_38 = *(undefined4 *)(pbVar3 + 4);
  iVar4 = 5;
  uStack_34 = (ushort)*pbVar3;
  uStack_32 = 0x40;
  puStack_30 = &uStack_39;
  uStack_2c = 1;
  uStack_28 = *(undefined4 *)(pbVar3 + 4);
  uStack_24 = (ushort)*pbVar3;
  uStack_22 = 0x80;
  uStack_39 = param_2;
  uStack_20 = param_3;
  uStack_1c = param_4;
  do {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 8);
    uVar2 = (**(code **)*puVar1)(puVar1,&uStack_38,2);
    if (-1 < (int)uVar2) break;
    FUN_0c06b0e8(1,0x2c5e1a07,uVar2);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return uVar2 & (int)uVar2 >> 0x1f;
}


