// FUN_0c257f38 @ 0xc257f38  (thumb)

void FUN_0c257f38(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 auStack_28 [2];
  undefined4 uStack_24;
  undefined2 *puStack_20;
  undefined4 uStack_1c;
  
  func_0x0c4349c0(auStack_28,0,0x10);
  auStack_28[0] = *param_2;
  uStack_24 = param_1;
  iVar1 = FUN_0c1d7fe2(param_2 + 2);
  if (iVar1 == 0) {
    puVar2 = *(undefined4 **)(param_2 + 4);
    puStack_20 = param_2;
    do {
      if (puVar2 == (undefined4 *)0x0) break;
      puVar3 = *(undefined4 **)((int)puVar2 + *(int *)(param_2 + 2) + 4);
      if (puVar2[1] != 0) {
        uStack_1c = puVar2[2];
        (*(code *)puVar2[1])(*puVar2,auStack_28);
      }
      iVar1 = FUN_0c1d7fe2(param_2 + 2);
      puVar2 = puVar3;
    } while (iVar1 == 0);
  }
  *(undefined1 *)(param_2 + 0x18) = 0;
  return;
}


