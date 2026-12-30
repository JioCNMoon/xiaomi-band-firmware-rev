// FUN_0c8de4b8 @ 0xc8de4b8  (thumb)

void FUN_0c8de4b8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  
  uVar1 = FUN_0c96fbec(param_2);
  *(undefined4 *)(param_1 + 0x28c) = uVar1;
  pcVar2 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x28);
  if (pcVar2 == (code *)&UNK_0c99da91) {
    return;
  }
  (*pcVar2)(*(int **)(param_1 + 0x2c8),uVar1);
  return;
}


