// FUN_0c4bf622 @ 0xc4bf622  (thumb)

void FUN_0c4bf622(ushort *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint3 uStack_1c;
  undefined1 uStack_19;
  undefined4 uStack_18;
  
  puVar2 = (undefined1 *)(param_2 + -1);
  puVar3 = param_1 + 9;
  puVar4 = param_1;
  _uStack_1c = param_2;
  uStack_18 = param_3;
  do {
    uStack_1c = (uint3)*param_1;
    uVar1 = FUN_0c0657ec(&uStack_1c,0,0x10,*(undefined1 *)((int)param_1 + 1),puVar4);
    param_1 = (ushort *)((int)param_1 + 3);
    puVar2 = puVar2 + 1;
    *puVar2 = uVar1;
  } while (param_1 != puVar3);
  return;
}


