// FUN_0c3eff40 @ 0xc3eff40  (thumb)

void FUN_0c3eff40(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x208) != 0) {
    iRam200d5edc = iRam200d5edc + -1;
    func_0x0c4908d0();
  }
  puVar1 = *(undefined4 **)(param_1 + 0x200);
  for (puVar2 = *(undefined4 **)(param_1 + 0x1fc); puVar1 != puVar2; puVar2 = puVar2 + 1) {
    FUN_0c3eff40(*puVar2);
  }
  return;
}


