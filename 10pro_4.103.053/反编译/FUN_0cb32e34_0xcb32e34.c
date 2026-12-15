// FUN_0cb32e34 @ 0xcb32e34  (thumb)

void FUN_0cb32e34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  uVar2 = param_4;
  if (*(int *)(param_1 + 0x4c) != -1) {
    (*(code *)puVar1[0xe])(*puVar1);
    param_4 = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  }
  FUN_0cb326f2(puVar1,param_1 + 0x68,param_3,param_4,uVar2);
  FUN_0cb326f2(puVar1,param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined1 *)(param_1 + 0x56) = 0;
  (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0xc));
  return;
}


