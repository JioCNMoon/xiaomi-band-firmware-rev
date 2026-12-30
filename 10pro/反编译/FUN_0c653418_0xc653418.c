// FUN_0c653418 @ 0xc653418  (thumb)

undefined4 FUN_0c653418(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uStack_28;
  ushort uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x18);
  callback(puVar2 + 4);
  uStack_28 = puVar2[3];
  uStack_22 = 1;
  uStack_24 = (ushort)*(byte *)(puVar2 + 2);
  uStack_20 = param_2;
  uStack_1c = param_3;
  uVar1 = (*(code *)**(undefined4 **)*puVar2)((undefined4 *)*puVar2,&uStack_28);
  evt_sendconfirm(puVar2 + 4);
  return uVar1;
}


