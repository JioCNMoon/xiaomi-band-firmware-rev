// FUN_0c94febc @ 0xc94febc  (thumb)

undefined4 FUN_0c94febc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0c8c903c();
  puVar2 = *(undefined4 **)(param_1 + 0x25c);
  puVar4 = *(undefined4 **)(param_1 + 0x260);
  if (puVar4 != puVar2) {
    do {
      puVar3 = puVar2 + 1;
      pcVar1 = *(code **)(*(int *)*puVar2 + 0x20);
      (*pcVar1)((int *)*puVar2,1,param_3,pcVar1,param_4);
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 0x25c);
  }
  *(undefined4 **)(param_1 + 0x260) = puVar2;
  if (*(int *)(param_1 + 0x14) != 0) {
    func_0x0ca008e8();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return 0;
}


