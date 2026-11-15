// register_test1 @ 0xc2f4c48  (FUN_0c3a2658)

void register_test1(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)func_0x0c13903c(0x58);
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar2 = *param_1;
    *(undefined2 *)(puVar2 + 1) = uVar1;
    *(undefined1 *)((int)puVar2 + 6) = 3;
    func_0x0c2f2a00(&UNK_0c3b373d);
    return;
  }
  func_0x0c2f30d0();
  return;
}


