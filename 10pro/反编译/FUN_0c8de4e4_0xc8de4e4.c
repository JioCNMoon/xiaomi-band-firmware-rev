// FUN_0c8de4e4 @ 0xc8de4e4  (thumb)

void FUN_0c8de4e4(int param_1,undefined4 param_2)

{
  code *pcVar1;
  
  FUN_0c15d974(param_1 + 0x280);
  pcVar1 = *(code **)(**(int **)(param_1 + 0x2c8) + 0x1c);
  if (pcVar1 == (code *)&UNK_0c99da6d) {
    return;
  }
  (*pcVar1)(*(int **)(param_1 + 0x2c8),param_2);
  return;
}


