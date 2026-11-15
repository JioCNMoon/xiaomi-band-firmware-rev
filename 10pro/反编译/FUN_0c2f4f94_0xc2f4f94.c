// FUN_0c2f4f94 @ 0xc2f4f94  (FUN_0c3a2658)

void FUN_0c2f4f94(undefined4 *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = func_0x0c3042a4(7);
  if (iVar2 != 0) {
    func_0x0c130d20(7,0x2cb53f90,0x2ccfeba0);
  }
  puVar3 = (undefined4 *)func_0x0c13903c(0x58);
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = *(undefined2 *)(param_1 + 1);
    *puVar3 = *param_1;
    *(undefined2 *)(puVar3 + 1) = uVar1;
    *(undefined1 *)(puVar3 + 2) = param_2;
    *(undefined1 *)((int)puVar3 + 6) = 0xe;
    func_0x0c2f2a00(&UNK_0c3b3ca5);
    return;
  }
  func_0x0c2f30d0();
  return;
}


