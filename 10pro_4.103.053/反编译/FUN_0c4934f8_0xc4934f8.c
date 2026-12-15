// FUN_0c4934f8 @ 0xc4934f8  (thumb)

undefined4 FUN_0c4934f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  FUN_0c436554();
  puVar2 = *(undefined4 **)(param_1 + 0xac);
  puVar4 = *(undefined4 **)(param_1 + 0xb0);
  if (puVar4 != puVar2) {
    do {
      puVar3 = puVar2 + 1;
      pcVar1 = *(code **)(*(int *)*puVar2 + 0x20);
      (*pcVar1)((int *)*puVar2,1,param_3,pcVar1,param_4);
      puVar2 = puVar3;
    } while (puVar4 != puVar3);
    puVar2 = *(undefined4 **)(param_1 + 0xac);
  }
  *(undefined4 **)(param_1 + 0xb0) = puVar2;
  if (*(int *)(param_1 + 8) != 0) {
    func_0x0c597748();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}


